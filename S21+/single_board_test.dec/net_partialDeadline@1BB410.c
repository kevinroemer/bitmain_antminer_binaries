// net.partialDeadline
retval_1BB410 __gostk net_partialDeadline(time_Time now, time_Time deadline, int addrsRemaining)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  unsigned __int64 v6; // kr00_8
  int v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r3
  int v10; // r0
  _BYTE n[48]; // [sp+4h] [bp-68h] BYREF
  bool v12; // [sp+36h] [bp-36h]
  bool v13; // [sp+37h] [bp-35h]
  unsigned int v14; // [sp+38h] [bp-34h]
  __int64 v15; // [sp+3Ch] [bp-30h]
  _QWORD v16[2]; // [sp+44h] [bp-28h] BYREF
  _BYTE v17[20]; // [sp+58h] [bp-14h] BYREF
  retval_1BB410 result; // [sp+9Ch] [bp+30h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, retval_1BB410 *))loc_8ECBC)(0, &result);
  ((void (__fastcall *)(int, time_Time *, _QWORD *))loc_8F0AC)(v5, &deadline, v16);
  if ( v16[0] >= 0LL )
  {
    v6 = v16[1];
  }
  else
  {
    v6 = __PAIR64__((unsigned int)(v16[0] >> 31) >> 31, (LODWORD(v16[0]) >> 30) & 1 | (2 * (v16[0] >> 31)))
       + 59453308800LL;
  }

  if ( HIDWORD(v6) != 0 || (_DWORD)v6 != 0 || (v16[0] & 0x3FFFFFFF) != 0 )
  {
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v7, &now, &n[20]);
    *(_QWORD *)&n[40] = time_Time_Sub(*(time_Time *)n, *(time_Time *)&n[20]);
    if ( *(_DWORD *)&n[44] == 0 && *(_DWORD *)&n[40] == 0 || *(int *)&n[44] < 0 )
    {
      ((void (__fastcall *)(_DWORD, retval_1BB410 *))loc_8ECBC)(0, &result);
      result._r1 = net_errTimeout;
    }
    else
    {
      v15 = *(_QWORD *)&n[40];
      v13 = *(int *)&n[44] < 0;
      v12 = *(_DWORD *)&n[44] == 0;
      *(_QWORD *)&n[16] = runtime_int64div(*(int64 *)&n[40], addrsRemaining);
      if ( *(_DWORD *)&n[20] == 0 && *(_DWORD *)&n[16] < 2000000000u || *(int *)&n[20] < 0 )
      {
        if ( (unsigned int)v15 < 2000000000 && v12 || v13 )
        {
          v8 = HIDWORD(v15);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        v8 = *(_DWORD *)&n[20];
      }

      v14 = v8;
      ((void (*)(void))loc_8F0AC)();
      *(time_Time *)&n[28] = time_Time_Add(*(time_Time *)n, __SPAIR64__(v14, v9));
      v10 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, retval_1BB410 *))loc_8F0AC)(v10, v17, &result);
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
