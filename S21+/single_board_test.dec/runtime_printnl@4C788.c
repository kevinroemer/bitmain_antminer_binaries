// runtime.printnl
void __gostk runtime_printnl()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_printstring((string)(*(unsigned int *)"," | 0x100000000LL));
}
