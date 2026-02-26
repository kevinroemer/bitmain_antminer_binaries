// runtime.printbool
void __gostk runtime_printbool(bool v)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( v )
  {
    runtime_printstring((string)(*(unsigned int *)"Ǌ0" | 0x400000000LL));
  }
  else
  {
    s.str = (uint8 *)"false";
    s.len = 5;
    runtime_printstring(s);
  }
}
