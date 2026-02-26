// encoding/asn1.appendUTCTime
retval_190654 __gostk encoding_asn1_appendUTCTime(_slice_uint8 dst, time_Time t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  int v5; // r6
  int v6; // r3
  char v7; // r0
  __int64 v8; // r4
  uint8 *array; // r1
  uint8 *v10; // r7
  int v11; // r3
  int v12; // r3
  char v13; // r0
  uint8 *v14; // r7
  _BYTE oldPtr[40]; // [sp+4h] [bp-3Ch]
  string oldPtra; // [sp+4h] [bp-3Ch]
  char v17; // [sp+30h] [bp-10h]
  char v18; // [sp+30h] [bp-10h]
  char v19; // [sp+34h] [bp-Ch]
  char v20; // [sp+34h] [bp-Ch]
  retval_190654 ret; // [sp+64h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D8DDC *)&oldPtr[24] = time_Time_date(*(time_Time *)oldPtr, 0);
  if ( (unsigned int)(*(_DWORD *)&oldPtr[24] - 1950) < 50 )
  {
    LODWORD(v8) = dst.len + 2;
    v4 = ((unsigned __int64)(-858993459LL * (*(_DWORD *)&oldPtr[24] - 1900)) >> 32) + *(_DWORD *)&oldPtr[24] - 1900;
    v5 = v4 >> 3;
    v6 = (v4 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v4 >> 3)) >> 32) >> 3) - (v4 >> 31));
    v7 = oldPtr[24] - 10 * v5;
    HIDWORD(v8) = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 2) )
    {
      v19 = v6;
      v17 = oldPtr[24] - 10 * v5;
      *(runtime_slice *)&oldPtr[20] = runtime_growslice(
                                        dst.array,
                                        dst.len + 2,
                                        dst.cap,
                                        2,
                                        (internal_abi_Type *)&RTYPE_uint8);
      v8 = *(_QWORD *)&oldPtr[24];
      LOBYTE(v6) = v19;
      array = *(uint8 **)&oldPtr[20];
      v7 = v17;
    }
    else
    {
      array = dst.array;
    }

    v10 = &array[v8 - 2];
    *v10 = v6 + 48;
    v10[1] = v7 - 60;

LABEL_x818:
    *(_DWORD *)oldPtr = array;
    *(_QWORD *)&oldPtr[4] = v8;
    ((void (*)(void))loc_8F0AC)();
    ret.ret = encoding_asn1_appendTimeCommon(*(_slice_uint8 *)oldPtr, *(time_Time *)&oldPtr[12]);
    ret.err.tab = nullptr;
    ret.err.data = nullptr;
    return ret;
  }

  if ( (unsigned int)(*(_DWORD *)&oldPtr[24] - 2000) < 50 )
  {
    LODWORD(v8) = dst.len + 2;
    v11 = ((unsigned __int64)(-858993459LL * (*(_DWORD *)&oldPtr[24] - 2000)) >> 32) + *(_DWORD *)&oldPtr[24] - 2000;
    HIDWORD(v8) = 5 * (v11 >> 3);
    v12 = (v11 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v11 >> 3)) >> 32) >> 3) - (v11 >> 31));
    v13 = oldPtr[24] - 2 * BYTE4(v8);
    HIDWORD(v8) = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 2) )
    {
      v20 = v12;
      v18 = v13;
      *(runtime_slice *)&oldPtr[20] = runtime_growslice(
                                        dst.array,
                                        dst.len + 2,
                                        dst.cap,
                                        2,
                                        (internal_abi_Type *)&RTYPE_uint8);
      v8 = *(_QWORD *)&oldPtr[24];
      LOBYTE(v12) = v20;
      array = *(uint8 **)&oldPtr[20];
      v13 = v18;
    }
    else
    {
      array = dst.array;
    }

    v14 = &array[v8 - 2];
    *v14 = v12 + 48;
    v14[1] = v13 + 96;
    goto LABEL_x818;
  }

  oldPtra.str = (uint8 *)"cannot represent time as UTCTime";
  oldPtra.len = 32;
  ret.ret.array = nullptr;
  ret.ret.len = 0;
  ret.ret.cap = 0;
  ret.err.tab = (internal_abi_ITab *)"`]-";
  ret.err.data = runtime_convTstring(oldPtra);
  return ret;
}
