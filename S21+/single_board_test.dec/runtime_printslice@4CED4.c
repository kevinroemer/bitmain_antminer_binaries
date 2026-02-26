// runtime.printslice
void __gostk runtime_printslice(_slice_uint8 s)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)asc_4CF90 | 0x100000000LL));
  runtime_printint(s.len);
  runtime_printstring((string)(*(unsigned int *)asc_4CF94 | 0x100000000LL));
  runtime_printint(s.cap);
  runtime_printstring((string)(*(unsigned int *)"8" | 0x100000000LL));
  runtime_printunlock();
  runtime_printhex((unsigned int)s.array);
}
