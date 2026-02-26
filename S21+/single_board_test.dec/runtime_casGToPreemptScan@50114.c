// runtime.casGToPreemptScan
void __gostk runtime_casGToPreemptScan(runtime_g_0 *gp, uint32 old, uint32 a3)
{
  char *v3; // r10
  int v4; // r1
  int v5; // r11
  int lo_low; // r11
  string s; // [sp+4h] [bp-10h]
  char v8; // [sp+10h] [bp-4h]

  v4 = *((_DWORD *)v3 + 2);
  if ( old != 2 || a3 != 4105 )
  {
    s.str = (uint8 *)"bad g transition";
    s.len = 16;
    runtime_throw(s);
  }

  ++*(_DWORD *)(*((_DWORD *)v3 + 6) + 152);
  v5 = *v3;
  do
  {
    lo_low = SLOBYTE(gp->stack.lo);
    internal_runtime_atomic_Cas();
  }
  while ( !v8 );
}
