// net/netip.Addr.appendTo6
_slice_uint8 __gostk net_netip_Addr_appendTo6(net_netip_Addr ip, _slice_uint8 ret)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r4
  int v8; // r3
  unsigned int v9; // r6
  int v10; // r1
  unsigned __int32 newLen; // r0
  void *oldPtr; // r3
  unsigned __int32 oldCap; // r4
  int i; // r5
  int v15; // r7
  int v16; // r8
  int v17; // r0
  unsigned int v18; // r5
  unsigned int v19; // r9
  int len; // r12
  char v21; // r9
  unsigned int v22; // r9
  char v23; // r12
  unsigned int v24; // r5
  char v25; // r9
  unsigned int v26; // r5
  char v27; // r0
  unsigned int v28; // r0
  void *array; // r3
  int num; // r1
  uint8 *str; // r0
  int v32; // r5
  int v33; // r4
  int v34; // r5
  _DWORD *v35; // r6
  _BOOL4 v36; // r6
  runtime_slice v37; // [sp+18h] [bp-84h]
  runtime_slice v38; // [sp+18h] [bp-84h]
  runtime_slice v39; // [sp+18h] [bp-84h]
  runtime_slice v40; // [sp+18h] [bp-84h]
  runtime_slice v41; // [sp+18h] [bp-84h]
  runtime_slice v42; // [sp+18h] [bp-84h]
  runtime_slice v43; // [sp+18h] [bp-84h]
  runtime_slice v44; // [sp+18h] [bp-84h]
  uint8 zeroStart; // [sp+2Bh] [bp-71h]
  uint8 zeroEnd; // [sp+2Ch] [bp-70h]
  char v47; // [sp+2Eh] [bp-6Eh]
  char v48; // [sp+2Eh] [bp-6Eh]
  char v49; // [sp+2Eh] [bp-6Eh]
  uint8 j; // [sp+2Fh] [bp-6Dh]
  uint8 ja; // [sp+2Fh] [bp-6Dh]
  signed __int32 ret_len_0; // [sp+34h] [bp-68h]
  signed __int32 ret_len_1; // [sp+3Ch] [bp-60h]
  unsigned int v54; // [sp+40h] [bp-5Ch]
  __int16 v55; // [sp+44h] [bp-58h]
  _DWORD v56[2]; // [sp+4Ch] [bp-50h]
  _DWORD v57[2]; // [sp+54h] [bp-48h]
  net_netip_addrDetail *v58; // [sp+6Ch] [bp-30h]
  char v59; // [sp+70h] [bp-2Ch] BYREF
  char v60; // [sp+78h] [bp-24h] BYREF
  char v61; // [sp+84h] [bp-18h] BYREF
  char v62; // [sp+8Ch] [bp-10h] BYREF
  uint8 *ret_array_0; // [sp+98h] [bp-4h]
  _slice_uint8 result; // [sp+C0h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = -1;
  v6 = -1;
  while ( (unsigned __int8)v4 < 8u )
  {
    v8 = v4;
    while ( 1 )
    {
      if ( (unsigned __int8)v4 >= 8u )
      {
        v33 = v6;
        v34 = v5;
        v36 = 0;
      }
      else
      {
        ja = v4;
        v33 = v6;
        v34 = v5;
        ((void (*)(void))loc_8F0AC)();
        v4 = ja;
        v57[0] = &v61;
        v57[1] = &v62;
        v35 = (_DWORD *)v57[(ja & 4) != 0];
        v36 = (unsigned __int16)((*v35 >> (16 * (3 - (ja & 3))))
                               | ((unsigned __int16)v35[1] << (32 - 16 * (3 - (ja & 3))))
                               | (v35[1] >> (16 * (3 - (ja & 3)) - 32))) == 0;
      }

      if ( !v36 )
      {
        break;
      }

      ++v4;
      v5 = v34;
      v6 = v33;
    }

    v9 = (unsigned __int8)(v4 - v8);
    if ( v9 < 2 )
    {
      v10 = v8;
      v8 = v34;
      v4 = v33;
    }
    else
    {
      v10 = v8;
      if ( v9 <= (unsigned __int8)(v33 - v34) )
      {
        v8 = v34;
        v4 = v33;
      }
    }

    v7 = v10 + 1;
    v5 = v8;
    v6 = v4;
    v4 = v7;
  }

  zeroEnd = v6;
  zeroStart = v5;
  newLen = ret.len;
  oldPtr = ret.array;
  oldCap = ret.cap;
  for ( i = 0; (unsigned __int8)i < 8u; i = v15 + 1 )
  {
    if ( (unsigned __int8)i == (unsigned __int8)v5 )
    {
      newLen += 2;
      if ( oldCap < newLen )
      {
        v37 = runtime_growslice(oldPtr, newLen, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v37.array;
        newLen = v37.len;
        oldCap = v37.cap;
        v5 = zeroStart;
        v6 = zeroEnd;
      }

      *((_BYTE *)oldPtr + newLen - 2) = 58;
      *((_BYTE *)oldPtr + newLen - 1) = 58;
      if ( (unsigned __int8)v6 >= 8u )
      {
        break;
      }
    }
    else
    {
      if ( (_BYTE)i )
      {
        if ( oldCap < ++newLen )
        {
          v38 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = v38.array;
          newLen = v38.len;
          oldCap = v38.cap;
          v5 = zeroStart;
          i = (unsigned __int8)i;
        }

        *((_BYTE *)oldPtr + newLen - 1) = 58;
      }

      v6 = i;
    }

    j = v6;
    ret_len_0 = newLen;
    v15 = v6;
    v16 = v5;
    ((void (*)(void))loc_8F0AC)();
    v56[0] = &v59;
    v56[1] = &v60;
    v17 = *(_QWORD *)v56[(v15 & 4) != 0] >> (16 * (3 - (v15 & 3u)));
    v55 = v17;
    v18 = (unsigned __int16)v17;
    v54 = (unsigned __int16)v17;
    if ( (unsigned __int16)v17 < 4096u )
    {
      len = ret_len_0;
    }
    else
    {
      v19 = (unsigned __int16)v17 >> 12;
      if ( v19 >= 16 )
      {
        runtime_panicIndex();
      }

      len = ret_len_0 + 1;
      v21 = a0123456789abcd[v19];
      if ( oldCap < ret_len_0 + 1 )
      {
        v39 = runtime_growslice(oldPtr, ret_len_0 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v39.array;
        len = v39.len;
        oldCap = v39.cap;
        LOWORD(v17) = v55;
        v18 = v54;
        v15 = j;
        v16 = zeroStart;
      }

      *((_BYTE *)oldPtr + len - 1) = v21;
    }

    if ( v18 < 256 )
    {
      v22 = len;
    }
    else
    {
      v22 = len + 1;
      v23 = a0123456789abcd[BYTE1(v17) & 0xF];
      if ( oldCap < v22 )
      {
        v47 = a0123456789abcd[BYTE1(v17) & 0xF];
        v40 = runtime_growslice(oldPtr, v22, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v40.array;
        v22 = v40.len;
        oldCap = v40.cap;
        LOWORD(v17) = v55;
        v18 = v54;
        v15 = j;
        v16 = zeroStart;
        v23 = v47;
      }

      *((_BYTE *)oldPtr + v22 - 1) = v23;
    }

    if ( v18 < 16 )
    {
      v24 = v22;
    }
    else
    {
      v24 = v22 + 1;
      v25 = a0123456789abcd[((unsigned __int16)v17 >> 4) & 0xF];
      if ( oldCap < v24 )
      {
        v48 = a0123456789abcd[((unsigned __int16)v17 >> 4) & 0xF];
        v41 = runtime_growslice(oldPtr, v24, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v41.array;
        v24 = v41.len;
        oldCap = v41.cap;
        LOBYTE(v17) = v55;
        v15 = j;
        v16 = zeroStart;
      }

      *((_BYTE *)oldPtr + v24 - 1) = v25;
    }

    v26 = v24 + 1;
    v27 = a0123456789abcd[v17 & 0xF];
    if ( oldCap < v26 )
    {
      v49 = v27;
      v42 = runtime_growslice(oldPtr, v26, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v42.array;
      v26 = v42.len;
      oldCap = v42.cap;
      v27 = v49;
      v15 = j;
      v16 = zeroStart;
    }

    *((_BYTE *)oldPtr + v26 - 1) = v27;
    v5 = v16;
    v6 = zeroEnd;
    newLen = v26;
  }

  if ( net_netip_z6noz.value != ip.z.value )
  {
    v28 = newLen + 1;
    if ( oldCap < v28 )
    {
      v43 = runtime_growslice(oldPtr, v28, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v43.array;
      v28 = v43.len;
      oldCap = v43.cap;
    }

    ret_len_1 = v28;
    *((_BYTE *)oldPtr + v28 - 1) = 37;
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == v58 )
    {
      num = 0;
    }
    else
    {
      str = v58->zoneV6.str;
      num = v58->zoneV6.len;
    }

    v32 = ret_len_1 + num;
    if ( oldCap < ret_len_1 + num )
    {
      v44 = runtime_growslice(array, ret_len_1 + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      array = v44.array;
      v32 = v44.len;
      oldCap = v44.cap;
    }

    ret_array_0 = (uint8 *)array;
    runtime_memmove();
    newLen = v32;
    oldPtr = ret_array_0;
  }

  result.array = (uint8 *)oldPtr;
  result.len = newLen;
  result.cap = oldCap;
  return result;
}
