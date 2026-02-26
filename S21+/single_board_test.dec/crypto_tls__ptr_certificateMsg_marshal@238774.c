// crypto/tls.(*certificateMsg).marshal
retval_238774 __gostk crypto_tls__ptr_certificateMsg_marshal(crypto_tls_certificateMsg *m)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 *array; // r1
  signed __int32 len; // r2
  int v5; // r4
  signed __int32 v6; // r6
  unsigned __int32 v7; // r0
  uint8 *v8; // r2
  unsigned int v9; // r3
  __int16 v10; // r4
  _slice_uint8 *v11; // r6
  uint8 *v12; // r4
  signed __int32 i; // r5
  uint8 *v14; // r7
  signed __int32 v15; // r8
  signed __int32 v16; // r1
  uint8 *v17; // [sp+10h] [bp-20h]
  unsigned int v18; // [sp+14h] [bp-1Ch]
  unsigned int v19; // [sp+20h] [bp-10h]
  retval_238774 result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = m->certificates.array;
  len = m->certificates.len;
  v5 = 0;
  while ( len > 0 )
  {
    v6 = array->len;
    ++array;
    --len;
    v5 += v6;
  }

  v19 = 3 * m->certificates.len + v5;
  v17 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v19 + 7, v19 + 7);
  v7 = v19 + 7;
  if ( v19 == -7 )
  {
    runtime_panicIndex();
  }

  v8 = v17;
  *v17 = 11;
  if ( v7 <= 1 )
  {
    runtime_panicIndex();
  }

  v9 = v19;
  v10 = v19 + 3;
  v17[1] = (v19 + 3) >> 16;
  if ( v7 <= 2 )
  {
    runtime_panicIndex();
  }

  v17[2] = HIBYTE(v10);
  if ( v7 <= 3 )
  {
    runtime_panicIndex();
  }

  v17[3] = v10;
  if ( v7 <= 4 )
  {
    runtime_panicIndex();
  }

  v17[4] = BYTE2(v19);
  if ( v7 <= 5 )
  {
    runtime_panicIndex();
  }

  v17[5] = BYTE1(v19);
  if ( v7 <= 6 )
  {
    runtime_panicIndex();
  }

  v17[6] = v19;
  v11 = m->certificates.array;
  v12 = &v17[((signed int)-v19 >> 31) & 7];
  for ( i = m->certificates.len; i > 0; --i )
  {
    v14 = v11->array;
    if ( !v9 )
    {
      runtime_panicIndex();
    }

    v15 = v11->len;
    *v12 = BYTE2(v15);
    if ( v9 <= 1 )
    {
      runtime_panicIndex();
    }

    v12[1] = BYTE1(v15);
    if ( v9 <= 2 )
    {
      runtime_panicIndex();
    }

    v12[2] = v15;
    v16 = v15;
    if ( v14 != &v12[((int)(3 - v9) >> 31) & 3] )
    {
      v18 = v9;
      runtime_memmove();
      v7 = v19 + 7;
      v16 = v15;
      v8 = v17;
      v9 = v18;
    }

    if ( v9 < v16 + 3 )
    {
      runtime_panicSliceB();
    }

    ++v11;
    v12 += (v16 + 3) & ((int)(3 - (v9 - v16)) >> 31);
    v9 = v9 - v16 - 3;
  }

  result._r0.array = v8;
  result._r0.len = v7;
  result._r0.cap = v7;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
