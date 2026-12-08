void pyramid_asc(int* mass, int n) {
	for (int i = n / 2 - 1; i >= 0; i--) {
		int root = i;
		while (2 * root + 1 < n) {
			int largest = root, l = 2 * root + 1, r = 2 * root + 2;
			if (mass[l] > mass[largest]) largest = l;
			if (r < n && mass[r] > mass[largest]) largest = r;
			if (largest != root) {
				int t = mass[root]; mass[root] = mass[largest]; mass[largest] = t;
				root = largest;
			}
			else {
				root = n;
			}
		}
	}
	for (int i = n - 1; i > 0; i--) {
		int t = mass[0]; mass[0] = mass[i]; mass[i] = t;
		int root = 0;
		while (2 * root + 1 < i) {
			int largest = root, l = 2 * root + 1, r = 2 * root + 2;
			if (mass[l] > mass[largest]) largest = l;
			if (r < i && mass[r] > mass[largest]) largest = r;
			if (largest != root) {
				int s = mass[root]; mass[root] = mass[largest]; mass[largest] = s;
				root = largest;
			}
			else {
				root = i;
			}
		}
	}
}

void pyramid_desc(int* mass, int n) {
	for (int i = n / 2 - 1; i >= 0; i--) {
		int root = i;
		while (2 * root + 1 < n) {
			int smallest = root, l = 2 * root + 1, r = 2 * root + 2;
			if (mass[l] < mass[smallest]) smallest = l;
			if (r < n && mass[r] < mass[smallest]) smallest = r;
			if (smallest != root) {
				int t = mass[root]; mass[root] = mass[smallest]; mass[smallest] = t;
				root = smallest;
			}
			else {
				root = n;
			}
		}
	}
	for (int i = n - 1; i > 0; i--) {
		int t = mass[0]; mass[0] = mass[i]; mass[i] = t;
		int root = 0;
		while (2 * root + 1 < i) {
			int smallest = root, l = 2 * root + 1, r = 2 * root + 2;
			if (mass[l] < mass[smallest]) smallest = l;
			if (r < i && mass[r] < mass[smallest]) smallest = r;
			if (smallest != root) {
				int s = mass[root]; mass[root] = mass[smallest]; mass[smallest] = s;
				root = smallest;
			}
			else {
				root = i;
			}
		}
	}
}