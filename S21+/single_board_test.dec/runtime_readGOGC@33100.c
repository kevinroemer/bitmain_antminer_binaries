// runtime.readGOGC
int32 __gostk runtime_readGOGC()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+Ch] [bp-Ch]
  retval_6B570 sa; // [sp+Ch] [bp-Ch]

  v1 = *(_DWORD *)(v0 + 8);
  s = runtime_gogetenv((string)(*(unsigned int *)"\x13\x8C0" | 0x400000000LL));
  if ( s.len == 3 && *s.str == 111 && s.str[1] == 102 && s.str[2] == 102 )
  {
    return -1;
  }

  sa = runtime_atoi64(s);
  if ( HIDWORD(sa._r0) == SLODWORD(sa._r0) >> 31 && sa._r1 )
  {
    return sa._r0;
  }
  else
  {
    return 100;
  }
}
