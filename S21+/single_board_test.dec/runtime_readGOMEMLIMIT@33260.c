// runtime.readGOMEMLIMIT
int64 __gostk runtime_readGOMEMLIMIT()
{
  int v0; // r10
  int v1; // r1
  string key; // [sp+4h] [bp-1Ch]
  string keya; // [sp+4h] [bp-1Ch]
  string keyb; // [sp+4h] [bp-1Ch]
  string s; // [sp+Ch] [bp-14h]
  retval_6B794 sa; // [sp+Ch] [bp-14h]
  uint8 *str; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  key.str = (uint8 *)"GOMEMLIMIT";
  key.len = 10;
  s = runtime_gogetenv(key);
  if ( !s.len || s.len == 3 && *s.str == 111 && s.str[1] == 102 && s.str[2] == 102 )
  {
    return 9223372036854775807LL;
  }

  str = s.str;
  sa = runtime_parseByteCount(s);
  if ( !sa._r1 )
  {
    runtime_printlock();
    keya.str = (uint8 *)"GOMEMLIMIT=";
    keya.len = 11;
    runtime_printstring(keya);
    runtime_printstring((string)__PAIR64__(*((unsigned int *)&sa._r1 + 1), (unsigned int)str));
    runtime_printnl();
    runtime_printunlock();
    keyb.str = (uint8 *)"malformed GOMEMLIMIT; see `go doc runtime/debug.SetMemoryLimit`";
    keyb.len = 63;
    runtime_throw(keyb);
  }

  return sa._r0;
}
