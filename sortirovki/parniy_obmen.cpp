void par_obmen_asc(int* mass, int n) {
	bool sorted = false;
	while (!sorted) {
		sorted = true;
		for (int i = 0; i < n - 1; i += 2) {
			if (mass[i] > mass[i + 1]) {
				int t = mass[i]; mass[i] = mass[i + 1]; mass[i + 1] = t;
				sorted = false;
			}
		}
		for (int i = 1; i < n - 1; i += 2) {
			if (mass[i] > mass[i + 1]) {
				int t = mass[i]; mass[i] = mass[i + 1]; mass[i + 1] = t;
				sorted = false;
			}
		}
	}
}

void par_obmen_desc(int* mass, int n) {
	bool sorted = false;
	while (!sorted) {
		sorted = true;
		for (int i = 0; i < n - 1; i += 2) {
			if (mass[i] < mass[i + 1]) {
				int t = mass[i]; mass[i] = mass[i + 1]; mass[i + 1] = t;
				sorted = false;
			}
		}
		for (int i = 1; i < n - 1; i += 2) {
			if (mass[i] < mass[i + 1]) {
				int t = mass[i]; mass[i] = mass[i + 1]; mass[i + 1] = t;
				sorted = false;
			}
		}
	}
}