// time.when
int64 __gostk time_when(__int64 d)
{
  int v1; // r10
  int v2; // r1
  int64 v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( d < 0 || HIDWORD(d) == 0 && (_DWORD)d == 0 )
  {
    return runtime_nanotime();
  }

  v3 = runtime_nanotime() + d;
  if ( v3 < 0 )
  {
    return 9223372036854775807LL;
  }

  return v3;
}
