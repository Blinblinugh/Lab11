void kv_vybor_asc(int* mass, int n) {
	for (int i = 0; i < n - 1; i++) {
		int idx = i;
		for (int j = i + 1; j < n; j++) {
			if (mass[j] < mass[idx]) idx = j;
		}
		if (idx != i) {
			int t = mass[i]; mass[i] = mass[idx]; mass[idx] = t;
		}
	}
}

void kv_vybor_desc(int* mass, int n) {
	for (int i = 0; i < n - 1; i++) {
		int idx = i;
		for (int j = i + 1; j < n; j++) {
			if (mass[j] > mass[idx]) idx = j;
		}
		if (idx != i) {
			int t = mass[i]; mass[i] = mass[idx]; mass[idx] = t;
		}
	}
}