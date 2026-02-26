// runtime.(*gcControllerState).addIdleMarkWorker
bool __gostk runtime__ptr_gcControllerState_addIdleMarkWorker(runtime_gcControllerState *c)
{
  int value_low; // r11
  string s; // [sp+4h] [bp-28h]
  string sa; // [sp+4h] [bp-28h]
  __int64 s_4; // [sp+8h] [bp-24h]
  char v5; // [sp+18h] [bp-14h]
  __int64 v; // [sp+1Ch] [bp-10h]

  while ( 1 )
  {
    value_low = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Load64();
    if ( SHIDWORD(s_4) <= (int)s_4 )
    {
      break;
    }

    if ( (int)s_4 < 0 )
    {
      v = s_4;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"G\x89" | 0x200000000LL));
      runtime_printint((int)v);
      s.str = (uint8 *)" max=";
      s.len = 5;
      runtime_printstring(s);
      runtime_printint(SHIDWORD(v));
      runtime_printnl();
      runtime_printunlock();
      sa.str = (uint8 *)"negative idle mark workers";
      sa.len = 26;
      runtime_throw(sa);
      while ( 1 )
      {
        ;
      }
    }

    internal_runtime_atomic_Cas64();
    if ( v5 )
    {
      return 1;
    }
  }

  return 0;
}
