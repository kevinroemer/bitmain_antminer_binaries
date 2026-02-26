// runtime.(*gcControllerState).setMaxIdleMarkWorkers
void __gostk runtime__ptr_gcControllerState_setMaxIdleMarkWorkers(runtime_gcControllerState *c, int32 max)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  string s; // [sp+4h] [bp-24h]
  string sa; // [sp+4h] [bp-24h]
  int s_4; // [sp+8h] [bp-20h]
  char v8; // [sp+18h] [bp-10h]
  int old; // [sp+1Ch] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    value_low = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Load64();
    if ( s_4 < 0 )
    {
      old = s_4;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"G\x89" | 0x200000000LL));
      runtime_printint(old);
      s.str = (uint8 *)" max=";
      s.len = 5;
      runtime_printstring(s);
      runtime_printint(max);
      runtime_printnl();
      runtime_printunlock();
      sa.str = (uint8 *)"negative idle mark workers";
      sa.len = 26;
      runtime_throw(sa);
    }

    internal_runtime_atomic_Cas64();
  }
  while ( !v8 );
}
