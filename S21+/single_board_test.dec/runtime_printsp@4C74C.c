// runtime.printsp
void __gostk runtime_printsp()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_printstring((string)(*(unsigned int *)"\x18" | 0x100000000LL));
}
