// runtime.(*gcControllerState).removeIdleMarkWorker
void __gostk runtime__ptr_gcControllerState_removeIdleMarkWorker(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  string s; // [sp+4h] [bp-28h]
  string sa; // [sp+4h] [bp-28h]
  string s_4; // [sp+8h] [bp-24h]
  char v7; // [sp+18h] [bp-14h]
  string v; // [sp+1Ch] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    value_low = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Load64();
    if ( (int)(s_4.str - 1) < 0 )
    {
      v = s_4;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"G\x89" | 0x200000000LL));
      runtime_printint((int)v.str);
      s.str = (uint8 *)" max=";
      s.len = 5;
      runtime_printstring(s);
      runtime_printint(v.len);
      runtime_printnl();
      runtime_printunlock();
      sa.str = (uint8 *)"negative idle mark workers";
      sa.len = 26;
      runtime_throw(sa);
    }

    internal_runtime_atomic_Cas64();
  }
  while ( !v7 );
}
