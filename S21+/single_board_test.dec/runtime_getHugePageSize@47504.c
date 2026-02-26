// runtime.getHugePageSize
uintptr __gostk runtime_getHugePageSize()
{
  int v0; // r10
  int v1; // r1
  bool *v2; // r1
  signed __int32 r0; // r0
  string s; // [sp+4h] [bp-30h]
  retval_6B570 v5; // [sp+Ch] [bp-28h] BYREF
  char v6; // [sp+2Bh] [bp-9h] BYREF
  int32 n; // [sp+2Ch] [bp-8h]
  int32 fd; // [sp+30h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = &v5._r1 + 4;
  do
  {
    *v2++ = 0;
  }
  while ( (int)v2 <= (int)&v6 );

  if ( !runtime_sysTHPSizePath.len )
  {
    runtime_panicIndex();
  }

  runtime_open();
  if ( v5._r0 < 0 )
  {
    return 0;
  }

  fd = HIDWORD(v5._r0);
  runtime_read();
  n = HIDWORD(v5._r0);
  runtime_closefd();
  if ( n <= 0 )
  {
    return 0;
  }

  s.str = (uint8 *)(&v5._r1 + 4);
  s.len = n - 1;
  v5 = runtime_atoi64(s);
  r0 = v5._r0;
  if ( HIDWORD(v5._r0) != SLODWORD(v5._r0) >> 31 )
  {
    r0 = 0;
  }

  if ( HIDWORD(v5._r0) != SLODWORD(v5._r0) >> 31 || !v5._r1 || r0 < 0 )
  {
    r0 = 0;
  }

  if ( ((r0 - 1) & r0) != 0 )
  {
    return 0;
  }
  else
  {
    return r0;
  }
}
