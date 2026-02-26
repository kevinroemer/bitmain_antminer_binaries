// net.minNonzeroTime
time_Time __gostk net_minNonzeroTime(time_Time a, time_Time b)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  unsigned __int64 v5; // kr00_8
  unsigned __int64 v6; // kr08_8
  int v7; // r0
  time_Time v8; // [sp+4h] [bp-54h]
  time_Time v9; // [sp+18h] [bp-40h] BYREF
  bool v10; // [sp+2Ch] [bp-2Ch]
  __int64 v11; // [sp+30h] [bp-28h]
  unsigned __int64 v12; // [sp+38h] [bp-20h]
  _QWORD v13[2]; // [sp+44h] [bp-14h] BYREF
  time_Time result; // [sp+84h] [bp+2Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  ((void (__fastcall *)(int, time_Time *, _QWORD *))loc_8F0AC)(v4, &a, v13);
  if ( v13[0] >= 0 )
  {
    v5 = v13[1];
  }
  else
  {
    v5 = __PAIR64__((unsigned int)(v13[0] >> 31) >> 31, (LODWORD(v13[0]) >> 30) & 1 | (2 * (v13[0] >> 31)))
       + 59453308800LL;
  }

  if ( (_DWORD)v5 != 0 || HIDWORD(v5) != 0 || (v13[0] & 0x3FFFFFFF) != 0 )
  {
    ((void (*)(void))loc_8F0AC)();
    if ( v11 >= 0 )
    {
      v6 = v12;
    }
    else
    {
      v6 = __PAIR64__((unsigned int)(v11 >> 31) >> 31, ((unsigned int)v11 >> 30) & 1 | (2 * (v11 >> 31)))
         + 59453308800LL;
    }

    if ( (_DWORD)v6 != 0 || HIDWORD(v6) != 0 || (v11 & 0x3FFFFFFF) != 0 )
    {
      v7 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v7, &b, &v9);
      v10 = time_Time_Before(v8, v9);
    }

    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
  }

  return result;
}
