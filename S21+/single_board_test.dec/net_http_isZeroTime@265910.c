// net/http.isZeroTime
bool __gostk net_http_isZeroTime(time_Time t)
{
  int v1; // r10
  int v2; // r1
  unsigned __int64 v3; // kr00_8
  int v5; // r0
  time_Time v6; // [sp+4h] [bp-40h]
  time_Time v7; // [sp+18h] [bp-2Ch] BYREF
  __int64 v9; // [sp+30h] [bp-14h]
  unsigned __int64 v10; // [sp+38h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  if ( v9 >= 0 )
  {
    v3 = v10;
  }
  else
  {
    v3 = __PAIR64__((unsigned int)(v9 >> 31) >> 31, ((unsigned int)v9 >> 30) & 1 | (2 * (v9 >> 31))) + 59453308800LL;
  }

  if ( HIDWORD(v3) == 0 && (_DWORD)v3 == 0 && (v9 & 0x3FFFFFFF) == 0 )
  {
    return 1;
  }

  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v5, &net_http_unixEpochTime, &v7);
  return time_Time_Equal(v6, v7);
}
