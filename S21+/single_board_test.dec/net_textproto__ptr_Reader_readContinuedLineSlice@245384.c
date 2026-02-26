// net/textproto.(*Reader).readContinuedLineSlice
retval_245384 __gostk net_textproto__ptr_Reader_readContinuedLineSlice(
        net_textproto_Reader_0 *r,
        int64 lim,
        func_slice_uint8_error validateFirstLine)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  net_textproto_Reader_0 *v6; // r3
  int v7; // r4
  int v8; // r5
  unsigned int v9; // r1
  signed int i; // r0
  unsigned int v11; // r1
  signed int j; // r0
  int v13; // r5
  int v14; // r6
  unsigned int cap; // r5
  unsigned int num; // r1
  uint8 *array; // r2
  signed __int32 v18; // r0
  net_textproto_Reader_0 *v19; // r1
  uint8 *v20; // r2
  int v21; // r2
  int v22; // r3
  net_textproto_Reader_0 *v23; // r0
  unsigned __int32 v24; // r1
  unsigned int v25; // r2
  uint8 *v26; // r3
  uint8 *v27; // r1
  net_textproto_Reader_0 *v28; // r3
  signed int len; // r1
  unsigned int v30; // r1
  int k; // r0
  unsigned __int32 v32; // r5
  signed __int32 v33; // r6
  int v34; // r1
  signed __int32 v35; // r7
  uint8 *v36; // r2
  uint8 *v37; // r0
  int v38; // r4
  int v39; // r5
  int v40; // r4
  int v41; // r5
  string format; // [sp+4h] [bp-54h]
  _BYTE v43[24]; // [sp+Ch] [bp-4Ch] BYREF
  unsigned int v44; // [sp+30h] [bp-28h]
  int lim_high4_0; // [sp+38h] [bp-20h]
  unsigned int lim_low4_0; // [sp+3Ch] [bp-1Ch]
  signed __int32 v47; // [sp+40h] [bp-18h]
  signed __int32 v48; // [sp+44h] [bp-14h]
  int v49; // [sp+50h] [bp-8h]
  uint8 *v50; // [sp+54h] [bp-4h]
  retval_245384 result; // [sp+6Ch] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !validateFirstLine )
  {
    format.str = (uint8 *)"missing validateFirstLine func";
    format.len = 30;
    memset(v43, 0, 12);
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = fmt_Errorf(format, *(_slice_interface__0 *)v43);
    return result;
  }

  *(retval_2450EC *)&v43[4] = net_textproto__ptr_Reader_readLineSlice(r, lim);
  if ( *(_DWORD *)&v43[16] )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = *(error_0 *)&v43[16];
    return result;
  }

  if ( !*(_DWORD *)&v43[8] )
  {
    result._r0.array = *(uint8 **)&v43[4];
    result._r0.len = 0;
    result._r0.cap = *(_DWORD *)&v43[12];
    result._r1 = 0;
    return result;
  }

  v49 = *(_DWORD *)&v43[4];
  v44 = *(_DWORD *)&v43[8];
  *(_DWORD *)&v43[4] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))*validateFirstLine)(
                         *(_DWORD *)&v43[4],
                         *(_DWORD *)&v43[8],
                         *(_DWORD *)&v43[12]);
  if ( *(_DWORD *)&v43[4] )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = *(error_0 *)&v43[4];
    return result;
  }

  v6 = r;
  if ( r->R->w - r->R->r > 1 )
  {
    *(_slice_uint8 *)v43 = bufio__ptr_Reader_Peek(r->R, 2)._r0;
    if ( *(_DWORD *)&v43[4] )
    {
      v7 = (unsigned __int8)**(_BYTE **)v43;
      if ( (unsigned __int8)((v7 | 0x20) - 97) <= 25u
        || (v8 = (unsigned __int8)**(_BYTE **)v43, v7 == 10)
        || *(_DWORD *)&v43[4] == 2 && v7 == 13 && *(_BYTE *)(*(_DWORD *)v43 + 1) == 10 )
      {
        v9 = v44;
        for ( i = 0; i < (int)v44; ++i )
        {
          v40 = *(unsigned __int8 *)(v49 + i);
          if ( v40 != 32 && v40 != 9 )
          {
            break;
          }
        }

        while ( (int)v9 > i )
        {
          if ( v44 <= v9 - 1 )
          {
            runtime_panicIndex();
          }

          v41 = *(unsigned __int8 *)(v49 + v9 - 1);
          if ( v41 != 32 && v41 != 9 )
          {
            break;
          }

          --v9;
        }

        if ( v9 > *(_DWORD *)&v43[12] )
        {
          runtime_panicSliceAcap();
        }

        if ( v9 < i )
        {
          runtime_panicSliceB();
        }

        result._r0.array = (uint8 *)(v49 + (i & ((i - *(_DWORD *)&v43[12]) >> 31)));
        result._r0.len = v9 - i;
        result._r0.cap = *(_DWORD *)&v43[12] - i;
        result._r1 = 0;
        return result;
      }
    }

    v6 = r;
  }

  v11 = v44;
  for ( j = 0; j < (int)v44; ++j )
  {
    v13 = *(unsigned __int8 *)(v49 + j);
    if ( v13 != 32 && v13 != 9 )
    {
      break;
    }
  }

  while ( (int)v11 > j )
  {
    if ( v44 <= v11 - 1 )
    {
      runtime_panicIndex();
    }

    v14 = *(unsigned __int8 *)(v49 + v11 - 1);
    if ( v14 != 32 && v14 != 9 )
    {
      break;
    }

    --v11;
  }

  if ( v11 > *(_DWORD *)&v43[12] )
  {
    runtime_panicSliceAcap();
  }

  if ( v11 < j )
  {
    runtime_panicSliceB();
  }

  cap = v6->buf.cap;
  num = v11 - j;
  array = v6->buf.array;
  if ( cap < num )
  {
    *(runtime_slice *)&v43[12] = runtime_growslice(array, num, cap, num, (internal_abi_Type *)&RTYPE_uint8);
    array = *(uint8 **)&v43[12];
    num = *(_DWORD *)&v43[16];
    cap = *(_DWORD *)&v43[20];
  }

  v47 = num;
  v50 = array;
  runtime_memmove();
  v18 = v47;
  v19 = r;
  r->buf.len = v47;
  r->buf.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v20 = v50;
    *v3 = v50;
    v3[1] = v19->buf.array;
  }
  else
  {
    v20 = v50;
  }

  v19->buf.array = v20;
  v21 = HIDWORD(lim);
  if ( lim >= 0 )
  {
    v22 = lim;
  }
  else
  {
    v21 = 2147483647;
    v22 = -1;
  }

  lim_high4_0 = (__PAIR64__(v21, v22) - v18) >> 32;
  lim_low4_0 = v22 - v18;
  while ( net_textproto__ptr_Reader_skipSpace(v19) > 0 )
  {
    v23 = r;
    v24 = r->buf.cap;
    v25 = r->buf.len + 1;
    v26 = r->buf.array;
    if ( v24 < v25 )
    {
      *(runtime_slice *)&v43[12] = runtime_growslice(r->buf.array, v25, v24, 1, (internal_abi_Type *)&RTYPE_uint8);
      v27 = *(uint8 **)&v43[12];
      v25 = *(_DWORD *)&v43[16];
      v28 = r;
      r->buf.cap = *(_DWORD *)&v43[20];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v27;
        v3[1] = v28->buf.array;
      }

      v28->buf.array = v27;
      v23 = v28;
      v26 = v27;
    }

    v23->buf.len = v25;
    v26[v25 - 1] = 32;
    len = v23->buf.len;
    if ( lim_high4_0 < len >> 31 || lim_high4_0 == len >> 31 && lim_low4_0 <= len )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = net_textproto_errMessageTooLarge;
      return result;
    }

    *(retval_2450EC *)&v43[4] = net_textproto__ptr_Reader_readLineSlice(v23, __PAIR64__(lim_high4_0, lim_low4_0) - len);
    if ( *(_DWORD *)&v43[16] )
    {
      break;
    }

    v30 = *(_DWORD *)&v43[8];
    for ( k = 0; k < *(int *)&v43[8]; ++k )
    {
      v38 = *(unsigned __int8 *)(*(_DWORD *)&v43[4] + k);
      if ( v38 != 32 && v38 != 9 )
      {
        break;
      }
    }

    while ( (int)v30 > k )
    {
      if ( *(_DWORD *)&v43[8] <= v30 - 1 )
      {
        runtime_panicIndex();
      }

      v39 = *(unsigned __int8 *)(*(_DWORD *)&v43[4] + v30 - 1);
      if ( v39 != 32 && v39 != 9 )
      {
        break;
      }

      --v30;
    }

    if ( v30 > *(_DWORD *)&v43[12] )
    {
      runtime_panicSliceAcap();
    }

    if ( v30 < k )
    {
      runtime_panicSliceB();
    }

    v32 = r->buf.cap;
    v33 = r->buf.len;
    v34 = v30 - k;
    v35 = v33 + v34;
    v36 = r->buf.array;
    if ( v32 < v33 + v34 )
    {
      v48 = r->buf.len;
      *(runtime_slice *)&v43[12] = runtime_growslice(v36, v33 + v34, v32, v34, (internal_abi_Type *)&RTYPE_uint8);
      v36 = *(uint8 **)&v43[12];
      v35 = *(_DWORD *)&v43[16];
      v32 = *(_DWORD *)&v43[20];
    }

    v50 = v36;
    runtime_memmove();
    v19 = r;
    r->buf.len = v35;
    r->buf.cap = v32;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v37 = v50;
      *v3 = v50;
      v3[1] = v19->buf.array;
    }
    else
    {
      v37 = v50;
    }

    v19->buf.array = v37;
  }

  result._r0 = r->buf;
  result._r1 = 0;
  return result;
}
