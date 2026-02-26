// runtime.panicdivide
void __gostk __noreturn runtime_panicdivide()
{
  int v0; // r10
  int v1; // r1
  void *tab; // r0
  string err; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  err.str = (uint8 *)"integer divide by zero";
  err.len = 22;
  runtime_panicCheck2(err);
  tab = runtime_divideError.tab;
  if ( runtime_divideError.tab )
  {
    tab = runtime_divideError.tab->Type;
  }

  runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_divideError.data, (unsigned int)tab));
}
