// runtime.(*sysMemStat).add
void __gostk runtime__ptr_sysMemStat_add(unsigned __int64 *s, int64 n)
{
  bool v2; // nf
  string v3; // [sp+4h] [bp-1Ch]
  string v4; // [sp+4h] [bp-1Ch]
  uint64 v5; // [sp+10h] [bp-10h]

  internal_runtime_atomic_Xadd64();
  if ( SHIDWORD(n) > 0 || (_DWORD)n != 0 && HIDWORD(n) == 0 )
  {
    if ( (unsigned int)n > (unsigned int)v5 && HIDWORD(n) == HIDWORD(v5) || SHIDWORD(n) > SHIDWORD(v5) )
    {
      goto LABEL_xB90;
    }

    v2 = n < 0;
  }
  else
  {
    v2 = n < 0;
  }

  if ( v2 && ((int)v5 + (int)n < (unsigned int)n && HIDWORD(n) == (v5 + n) >> 32 || SHIDWORD(n) > (int)((v5 + n) >> 32)) )
  {
LABEL_xB90:
    runtime_printlock();
    v3.str = (uint8 *)"runtime: val=";
    v3.len = 13;
    runtime_printstring(v3);
    runtime_printuint(v5);
    runtime_printstring((string)(*(unsigned int *)"J\x8A0" | 0x300000000LL));
    runtime_printint(n);
    runtime_printnl();
    runtime_printunlock();
    v4.str = (uint8 *)"sysMemStat overflow";
    v4.len = 19;
    runtime_throw(v4);
    while ( 1 )
    {
      ;
    }
  }
}
