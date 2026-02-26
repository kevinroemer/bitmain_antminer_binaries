// runtime.panicshift
void __gostk __noreturn runtime_panicshift()
{
  int v0; // r10
  uintptr pc; // lr
  int v2; // r1
  void *tab; // r0
  string msg; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v0 + 8);
  msg.str = (uint8 *)"negative shift amount";
  msg.len = 21;
  runtime_panicCheck1(pc, msg);
  tab = runtime_shiftError.tab;
  if ( runtime_shiftError.tab )
  {
    tab = runtime_shiftError.tab->Type;
  }

  runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_shiftError.data, (unsigned int)tab));
}
