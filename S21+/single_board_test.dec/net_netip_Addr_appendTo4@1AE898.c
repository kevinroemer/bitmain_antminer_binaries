// net/netip.Addr.appendTo4
_slice_uint8 __gostk net_netip_Addr_appendTo4(net_netip_Addr ip, _slice_uint8 ret)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r5
  unsigned __int32 newLen; // r6
  char v8; // r5
  unsigned __int32 oldCap; // r8
  _BYTE *oldPtr; // r1
  unsigned int v11; // r9
  char v12; // r9
  unsigned int v13; // r0
  int len; // r3
  char v15; // r0
  unsigned int v16; // r6
  char v17; // r3
  int v18; // r0
  unsigned int v19; // r9
  unsigned int v20; // r12
  char v21; // r12
  _BYTE *array; // r1
  unsigned int v23; // r12
  char v24; // r12
  unsigned int v25; // r0
  unsigned int v26; // r6
  char v27; // r0
  unsigned int v28; // r9
  char v29; // r3
  int v30; // r0
  unsigned int v31; // r6
  unsigned int v32; // r12
  char v33; // r12
  _BYTE *v34; // r1
  unsigned int v35; // r12
  char v36; // r12
  unsigned int v37; // r0
  int v38; // r6
  char v39; // r0
  int v40; // r9
  char v41; // r0
  unsigned int v42; // r3
  unsigned int v43; // r2
  unsigned int v44; // r4
  char v45; // r2
  _BYTE *v46; // r1
  unsigned int v47; // r2
  char v48; // r2
  unsigned int v49; // r0
  signed __int32 v50; // r2
  char v51; // r0
  runtime_slice v52; // [sp+18h] [bp-3Ch]
  runtime_slice v53; // [sp+18h] [bp-3Ch]
  runtime_slice v54; // [sp+18h] [bp-3Ch]
  runtime_slice v55; // [sp+18h] [bp-3Ch]
  runtime_slice v56; // [sp+18h] [bp-3Ch]
  runtime_slice v57; // [sp+18h] [bp-3Ch]
  runtime_slice v58; // [sp+18h] [bp-3Ch]
  runtime_slice v59; // [sp+18h] [bp-3Ch]
  runtime_slice v60; // [sp+18h] [bp-3Ch]
  runtime_slice v61; // [sp+18h] [bp-3Ch]
  runtime_slice v62; // [sp+18h] [bp-3Ch]
  runtime_slice v63; // [sp+18h] [bp-3Ch]
  runtime_slice v64; // [sp+18h] [bp-3Ch]
  runtime_slice v65; // [sp+18h] [bp-3Ch]
  runtime_slice v66; // [sp+18h] [bp-3Ch]
  char v67; // [sp+2Bh] [bp-29h]
  char v68; // [sp+2Bh] [bp-29h]
  char v69; // [sp+2Bh] [bp-29h]
  char v70; // [sp+2Bh] [bp-29h]
  char v71; // [sp+2Bh] [bp-29h]
  char v72; // [sp+2Bh] [bp-29h]
  char v73; // [sp+2Bh] [bp-29h]
  char v74; // [sp+2Bh] [bp-29h]
  char v75; // [sp+2Bh] [bp-29h]
  char v76; // [sp+2Bh] [bp-29h]
  char v77; // [sp+30h] [bp-24h]
  char v78; // [sp+30h] [bp-24h]
  char v79; // [sp+30h] [bp-24h]
  __int64 v80; // [sp+3Ch] [bp-18h]
  uint8 *ret_array_2; // [sp+48h] [bp-Ch]
  uint8 *ret_array_1; // [sp+4Ch] [bp-8h]
  uint8 *ret_array_0; // [sp+50h] [bp-4h]
  _slice_uint8 result; // [sp+78h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  v4 = v80 >> 24;
  v77 = v4;
  v5 = BYTE3(v80);
  if ( BYTE3(v80) < 100u )
  {
    oldCap = ret.cap;
    oldPtr = ret.array;
    newLen = ret.len;
  }
  else
  {
    v6 = (unsigned __int8)((328 * (unsigned int)BYTE3(v80)) >> 15);
    if ( v6 >= 16 )
    {
      runtime_panicIndex();
    }

    newLen = ret.len + 1;
    v8 = a0123456789abcd[v6];
    oldCap = ret.cap;
    if ( ret.cap < (unsigned int)(ret.len + 1) )
    {
      v52 = runtime_growslice(ret.array, ret.len + 1, ret.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      newLen = v52.len;
      v5 = BYTE3(v80);
      oldCap = v52.cap;
      oldPtr = v52.array;
      LOBYTE(v4) = v77;
    }
    else
    {
      oldPtr = ret.array;
    }

    oldPtr[newLen - 1] = v8;
  }

  if ( v5 >= 10 )
  {
    v11 = (unsigned __int8)(((410 * v5) >> 12) - 10 * ((410 * (unsigned int)(unsigned __int8)((410 * v5) >> 12)) >> 12));
    if ( v11 >= 16 )
    {
      runtime_panicIndex();
    }

    ++newLen;
    v12 = a0123456789abcd[v11];
    if ( oldCap < newLen )
    {
      v53 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v53.array;
      newLen = v53.len;
      oldCap = v53.cap;
      LOBYTE(v4) = v77;
      v5 = BYTE3(v80);
    }

    oldPtr[newLen - 1] = v12;
  }

  v13 = (unsigned __int8)(v4 - 10 * ((410 * v5) >> 12));
  if ( v13 >= 16 )
  {
    runtime_panicIndex();
  }

  len = newLen + 1;
  v15 = a0123456789abcd[v13];
  if ( oldCap < newLen + 1 )
  {
    v67 = v15;
    v54 = runtime_growslice(oldPtr, newLen + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v54.array;
    len = v54.len;
    oldCap = v54.cap;
    v15 = v67;
  }

  v16 = len + 1;
  oldPtr[len - 1] = v15;
  if ( oldCap < len + 1 )
  {
    v55 = runtime_growslice(oldPtr, v16, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v55.array;
    v16 = v55.len;
    oldCap = v55.cap;
  }

  ret_array_0 = oldPtr;
  oldPtr[v16 - 1] = 46;
  ((void (*)(void))loc_8F0AC)();
  v18 = v80 >> 16;
  v78 = v18;
  v19 = BYTE2(v80);
  if ( BYTE2(v80) < 100u )
  {
    array = ret_array_0;
  }
  else
  {
    v20 = (unsigned __int8)((328 * (unsigned int)BYTE2(v80)) >> 15);
    if ( v20 >= 16 )
    {
      runtime_panicIndex();
    }

    ++v16;
    v21 = a0123456789abcd[v20];
    if ( oldCap < v16 )
    {
      v68 = v21;
      v56 = runtime_growslice(ret_array_0, v16, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v56.array;
      v16 = v56.len;
      oldCap = v56.cap;
      LOBYTE(v18) = v78;
      v17 = 46;
      v19 = BYTE2(v80);
      v21 = v68;
    }
    else
    {
      array = ret_array_0;
    }

    array[v16 - 1] = v21;
  }

  if ( v19 >= 10 )
  {
    v23 = (unsigned __int8)(((410 * v19) >> 12) - 10
                                                * ((410 * (unsigned int)(unsigned __int8)((410 * v19) >> 12)) >> 12));
    if ( v23 >= 16 )
    {
      runtime_panicIndex();
    }

    ++v16;
    v24 = a0123456789abcd[v23];
    if ( oldCap < v16 )
    {
      v69 = v24;
      v57 = runtime_growslice(array, v16, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v57.array;
      v16 = v57.len;
      oldCap = v57.cap;
      LOBYTE(v18) = v78;
      v17 = 46;
      v19 = BYTE2(v80);
      v24 = v69;
    }

    array[v16 - 1] = v24;
  }

  v25 = (unsigned __int8)(v18 - 10 * ((410 * v19) >> 12));
  if ( v25 >= 16 )
  {
    runtime_panicIndex();
  }

  v26 = v16 + 1;
  v27 = a0123456789abcd[v25];
  if ( oldCap < v26 )
  {
    v70 = v27;
    v58 = runtime_growslice(array, v26, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v58.array;
    v26 = v58.len;
    oldCap = v58.cap;
    v27 = v70;
    v17 = 46;
  }

  v28 = v26 + 1;
  array[v26 - 1] = v27;
  if ( oldCap < v26 + 1 )
  {
    v59 = runtime_growslice(array, v26 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v59.array;
    v28 = v59.len;
    oldCap = v59.cap;
    v17 = 46;
  }

  ret_array_1 = array;
  array[v28 - 1] = v17;
  ((void (*)(void))loc_8F0AC)();
  v30 = v80 >> 8;
  v79 = v30;
  v31 = BYTE1(v80);
  if ( BYTE1(v80) < 100u )
  {
    v34 = ret_array_1;
  }
  else
  {
    v32 = (unsigned __int8)((328 * (unsigned int)BYTE1(v80)) >> 15);
    if ( v32 >= 16 )
    {
      runtime_panicIndex();
    }

    ++v28;
    v33 = a0123456789abcd[v32];
    if ( oldCap < v28 )
    {
      v71 = v33;
      v60 = runtime_growslice(ret_array_1, v28, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v34 = v60.array;
      v28 = v60.len;
      oldCap = v60.cap;
      LOBYTE(v30) = v79;
      v29 = 46;
      v31 = BYTE1(v80);
      v33 = v71;
    }
    else
    {
      v34 = ret_array_1;
    }

    v34[v28 - 1] = v33;
  }

  if ( v31 >= 10 )
  {
    v35 = (unsigned __int8)(((410 * v31) >> 12) - 10
                                                * ((410 * (unsigned int)(unsigned __int8)((410 * v31) >> 12)) >> 12));
    if ( v35 >= 16 )
    {
      runtime_panicIndex();
    }

    ++v28;
    v36 = a0123456789abcd[v35];
    if ( oldCap < v28 )
    {
      v72 = v36;
      v61 = runtime_growslice(v34, v28, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v34 = v61.array;
      v28 = v61.len;
      oldCap = v61.cap;
      LOBYTE(v30) = v79;
      v29 = 46;
      v31 = BYTE1(v80);
      v36 = v72;
    }

    v34[v28 - 1] = v36;
  }

  v37 = (unsigned __int8)(v30 - 10 * ((410 * v31) >> 12));
  if ( v37 >= 16 )
  {
    runtime_panicIndex();
  }

  v38 = v28 + 1;
  v39 = a0123456789abcd[v37];
  if ( oldCap < v28 + 1 )
  {
    v73 = v39;
    v62 = runtime_growslice(v34, v28 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v34 = v62.array;
    v38 = v62.len;
    oldCap = v62.cap;
    v39 = v73;
    v29 = 46;
  }

  v40 = v38 + 1;
  v34[v38 - 1] = v39;
  if ( oldCap < v38 + 1 )
  {
    v63 = runtime_growslice(v34, v40, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v34 = v63.array;
    v40 = v63.len;
    oldCap = v63.cap;
    v29 = 46;
  }

  ret_array_2 = v34;
  v34[v40 - 1] = v29;
  ((void (*)(void))loc_8F0AC)();
  v41 = v80;
  v42 = (unsigned __int8)v80;
  if ( (unsigned __int8)v80 < 100u )
  {
    v46 = ret_array_2;
    v44 = v40;
  }
  else
  {
    v43 = (unsigned __int8)((328 * (unsigned int)(unsigned __int8)v80) >> 15);
    if ( v43 >= 16 )
    {
      runtime_panicIndex();
    }

    v44 = v40 + 1;
    v45 = a0123456789abcd[v43];
    if ( oldCap < v40 + 1 )
    {
      v74 = v45;
      v64 = runtime_growslice(ret_array_2, v40 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v46 = v64.array;
      v44 = v64.len;
      oldCap = v64.cap;
      v41 = v80;
      v45 = v74;
      v42 = (unsigned __int8)v80;
    }
    else
    {
      v46 = ret_array_2;
    }

    v46[v44 - 1] = v45;
  }

  if ( v42 >= 10 )
  {
    v47 = (unsigned __int8)(((410 * v42) >> 12) - 10
                                                * ((410 * (unsigned int)(unsigned __int8)((410 * v42) >> 12)) >> 12));
    if ( v47 >= 16 )
    {
      runtime_panicIndex();
    }

    ++v44;
    v48 = a0123456789abcd[v47];
    if ( oldCap < v44 )
    {
      v75 = v48;
      v65 = runtime_growslice(v46, v44, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v46 = v65.array;
      v44 = v65.len;
      oldCap = v65.cap;
      v41 = v80;
      v48 = v75;
      v42 = (unsigned __int8)v80;
    }

    v46[v44 - 1] = v48;
  }

  v49 = (unsigned __int8)(v41 - 10 * ((410 * v42) >> 12));
  if ( v49 >= 16 )
  {
    runtime_panicIndex();
  }

  v50 = v44 + 1;
  v51 = a0123456789abcd[v49];
  if ( oldCap < v44 + 1 )
  {
    v76 = v51;
    v66 = runtime_growslice(v46, v44 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v46 = v66.array;
    v50 = v66.len;
    oldCap = v66.cap;
    v51 = v76;
  }

  v46[v50 - 1] = v51;
  result.array = v46;
  result.len = v50;
  result.cap = oldCap;
  return result;
}
