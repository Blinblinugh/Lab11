void qsort_asc(int* mass, int n) {
	if (n > 1) {
		int* stk = new int[2 * n];
		int top = 0;
		stk[top++] = 0;
		stk[top++] = n - 1;
		while (top > 0) {
			int r = stk[--top], l = stk[--top];
			if (l < r) {
				int pivot = mass[l + (r - l) / 2];
				int i = l, j = r;
				while (i <= j) {
					while (mass[i] < pivot) i++;
					while (mass[j] > pivot) j--;
					if (i <= j) {
						int t = mass[i]; mass[i] = mass[j]; mass[j] = t;
						i++; j--;
					}
				}
				stk[top++] = l; stk[top++] = j;
				stk[top++] = i; stk[top++] = r;
			}
		}
		delete[] stk;
	}
}

void qsort_desc(int* mass, int n) {
	if (n > 1) {
		int* stk = new int[2 * n];
		int top = 0;
		stk[top++] = 0;
		stk[top++] = n - 1;
		while (top > 0) {
			int r = stk[--top], l = stk[--top];
			if (l < r) {
				int pivot = mass[l + (r - l) / 2];
				int i = l, j = r;
				while (i <= j) {
					while (mass[i] > pivot) i++;
					while (mass[j] < pivot) j--;
					if (i <= j) {
						int t = mass[i]; mass[i] = mass[j]; mass[j] = t;
						i++; j--;
					}
				}
				stk[top++] = l; stk[top++] = j;
				stk[top++] = i; stk[top++] = r;
			}
		}
		delete[] stk;
	}
}