// encoding/asn1.appendGeneralizedTime
retval_1908C8 __gostk encoding_asn1_appendGeneralizedTime(_slice_uint8 dst, time_Time t)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r3
  int v5; // r9
  int v6; // r4
  int v7; // r5
  int v8; // r6
  int v9; // r0
  signed __int32 cap; // r7
  uint8 *array; // r1
  uint8 *v12; // r9
  _BYTE oldPtr[40]; // [sp+4h] [bp-44h]
  string oldPtra; // [sp+4h] [bp-44h]
  int v15; // [sp+30h] [bp-18h]
  retval_1908C8 ret; // [sp+6Ch] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D8DDC *)&oldPtr[24] = time_Time_date(*(time_Time *)oldPtr, 0);
  if ( *(_DWORD *)&oldPtr[24] > 9999u )
  {
    oldPtra.str = (uint8 *)"cannot represent time as GeneralizedTime";
    oldPtra.len = 40;
    ret.ret.array = nullptr;
    ret.ret.len = 0;
    ret.ret.cap = 0;
    ret.err.tab = (internal_abi_ITab *)"`]-";
    ret.err.data = runtime_convTstring(oldPtra);
  }
  else
  {
    v4 = dst.len + 4;
    v5 = (unsigned __int64)(3435973837LL * *(int *)&oldPtr[24]) >> 32;
    v6 = ((int)((unsigned __int64)(1099511628LL * *(int *)&oldPtr[24]) >> 32) >> 8)
       - 10
       * (((int)((unsigned __int64)(3435973837LL
                                  * ((int)((unsigned __int64)(1099511628LL * *(int *)&oldPtr[24]) >> 32) >> 8)) >> 32) >> 3)
        - ((int)((unsigned __int64)(1099511628LL * *(int *)&oldPtr[24]) >> 32) >> 31));
    v7 = ((int)((unsigned __int64)(1374389535LL * *(int *)&oldPtr[24]) >> 32) >> 5)
       - 10
       * (((int)((unsigned __int64)(3435973837LL
                                  * ((int)((unsigned __int64)(1374389535LL * *(int *)&oldPtr[24]) >> 32) >> 5)) >> 32) >> 3)
        - ((int)((unsigned __int64)(1374389535LL * *(int *)&oldPtr[24]) >> 32) >> 31));
    v8 = (v5 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v5 >> 3)) >> 32) >> 3) - (v5 >> 31));
    v9 = *(_DWORD *)&oldPtr[24] - 10 * (v5 >> 3);
    cap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 4) )
    {
      v15 = *(_DWORD *)&oldPtr[24] - 10 * (v5 >> 3);
      *(runtime_slice *)&oldPtr[20] = runtime_growslice(
                                        dst.array,
                                        dst.len + 4,
                                        dst.cap,
                                        4,
                                        (internal_abi_Type *)&RTYPE_uint8);
      v4 = *(_DWORD *)&oldPtr[24];
      LOBYTE(v8) = (v5 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v5 >> 3)) >> 32) >> 3) - (v5 >> 31));
      cap = *(_DWORD *)&oldPtr[28];
      array = *(uint8 **)&oldPtr[20];
      LOBYTE(v9) = v15;
    }
    else
    {
      array = dst.array;
    }

    v12 = &array[v4 - 4];
    *v12 = v6 + 48;
    v12[1] = v7 + 48;
    v12[2] = v8 + 48;
    v12[3] = v9 + 48;
    *(_DWORD *)oldPtr = array;
    *(_QWORD *)&oldPtr[4] = __PAIR64__(cap, v4);
    ((void (*)(void))loc_8F0AC)();
    ret.ret = encoding_asn1_appendTimeCommon(*(_slice_uint8 *)oldPtr, *(time_Time *)&oldPtr[12]);
    ret.err.tab = nullptr;
    ret.err.data = nullptr;
  }

  return ret;
}
