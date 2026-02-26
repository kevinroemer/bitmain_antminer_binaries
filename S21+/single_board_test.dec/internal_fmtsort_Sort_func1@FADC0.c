// internal/fmtsort.Sort.func1
int __gostk internal_fmtsort_Sort_func1(internal_fmtsort_KeyValue a, internal_fmtsort_KeyValue b)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return internal_fmtsort_compare(a.Key, b.Key);
}
