// crypto/tls.(*certificateRequestMsg).unmarshal
bool __gostk crypto_tls__ptr_certificateRequestMsg_unmarshal(crypto_tls_certificateRequestMsg *m, _slice_uint8 data)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int len; // r2
  uint8 *v6; // r0
  signed __int32 v7; // r1
  crypto_tls_certificateRequestMsg *v8; // r2
  signed __int32 v9; // r3
  uint8 *v10; // r4
  signed __int32 v11; // r0
  signed __int32 v12; // r3
  signed __int32 v13; // r1
  unsigned __int16 *v14; // r6
  signed __int32 v15; // r7
  int v16; // r8
  unsigned __int16 v17; // r1
  int v18; // r3
  crypto_tls_SignatureScheme *v19; // r0
  int v20; // r1
  crypto_tls_certificateRequestMsg *v21; // r2
  signed __int32 v22; // r5
  unsigned __int16 *v23; // r4
  unsigned int v24; // r3
  signed __int32 v25; // r0
  unsigned __int16 v26; // r0
  unsigned __int16 *v27; // r0
  crypto_tls_certificateRequestMsg *v28; // r2
  int v29; // r4
  signed __int32 v30; // r3
  _slice_uint8 *array; // r1
  int v32; // r1
  int v33; // r6
  int v34; // r1
  uint8 *v35; // r0
  unsigned int v36; // r5
  unsigned int v37; // r7
  _slice_uint8 *v38; // r8
  uint8 *v39; // r1
  int v40; // r2
  crypto_tls_certificateRequestMsg *v41; // r3
  int v42; // r5
  char *v43; // r7
  int v44; // r4
  unsigned __int16 *v45; // r1
  unsigned __int16 v46; // r7
  signed __int32 v47; // r1
  runtime_slice v48; // [sp+18h] [bp-30h]
  signed __int32 numCertTypes; // [sp+28h] [bp-20h]
  signed __int32 cas_len; // [sp+2Ch] [bp-1Ch]
  int cap; // [sp+34h] [bp-14h]
  signed __int32 v52; // [sp+38h] [bp-10h]
  int v53; // [sp+38h] [bp-10h]
  signed __int32 data_len_0b; // [sp+3Ch] [bp-Ch]
  signed __int32 data_len_0; // [sp+3Ch] [bp-Ch]
  signed __int32 data_len_0a; // [sp+3Ch] [bp-Ch]
  uint8 *v57; // [sp+40h] [bp-8h]
  uint8 *data_array_0; // [sp+44h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len < 5 )
  {
    return 0;
  }

  if ( ((data.array[1] << 16) | (data.array[2] << 8) | data.array[3]) != data.len - 4 )
  {
    return 0;
  }

  len = data.array[4];
  if ( !data.array[4] || len >= data.len - 5 )
  {
    return 0;
  }

  numCertTypes = data.array[4];
  v6 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
  v7 = numCertTypes;
  v8 = m;
  m->certificateTypes.len = numCertTypes;
  m->certificateTypes.cap = numCertTypes;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = v8->certificateTypes.array;
  }

  v9 = data.len - 5;
  v8->certificateTypes.array = v6;
  if ( v7 <= data.len - 5 )
  {
    v9 = v7;
  }

  v10 = &data.array[((5 - data.cap) >> 31) & 5];
  if ( v8->certificateTypes.array != v10 )
  {
    data_len_0b = v9;
    runtime_memmove();
    v7 = numCertTypes;
    v8 = m;
    v9 = data_len_0b;
    v10 = &data.array[((5 - data.cap) >> 31) & 5];
  }

  if ( v9 != v7 )
  {
    return 0;
  }

  v11 = data.cap - v7;
  v12 = data.len - v7;
  v13 = v7 & ((5 - (data.cap - v7)) >> 31);
  v14 = (unsigned __int16 *)&v10[v13];
  v15 = v11 - 5;
  v16 = v12 - 5;
  if ( v8->hasSignatureAlgorithm )
  {
    if ( v16 < 2 )
    {
      return 0;
    }

    v17 = _byteswap_ushort(*(_WORD *)&v10[v13]);
    if ( (v17 & 1) != 0 )
    {
      return 0;
    }

    v18 = v12 - 7;
    if ( v17 > v18 )
    {
      return 0;
    }

    data_len_0 = v18;
    data_array_0 = (uint8 *)v14 + (((7 - v11) >> 31) & 2);
    v52 = v11;
    cap = v17 >> 1;
    v19 = (crypto_tls_SignatureScheme *)runtime_makeslice(
                                          (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme,
                                          cap,
                                          cap);
    v20 = cap;
    v21 = m;
    m->supportedSignatureAlgorithms.len = cap;
    m->supportedSignatureAlgorithms.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v16 = v19;
      *(_DWORD *)(v16 + 4) = v21->supportedSignatureAlgorithms.array;
    }

    v21->supportedSignatureAlgorithms.array = v19;
    v22 = v52 - 7;
    v23 = (unsigned __int16 *)data_array_0;
    v24 = data_len_0;
    v25 = 0;
    while ( v25 < v20 )
    {
      if ( !v24 )
      {
        runtime_panicIndex();
      }

      if ( v24 <= 1 )
      {
        runtime_panicIndex();
      }

      v46 = _byteswap_ushort(*v23);
      if ( (unsigned int)v25 >= v21->supportedSignatureAlgorithms.len )
      {
        v47 = v21->supportedSignatureAlgorithms.len;
        runtime_panicIndex();
      }

      v21->supportedSignatureAlgorithms.array[v25++] = v46;
      v23 = (unsigned __int16 *)((char *)v23 + (((2 - v22) >> 31) & 2));
      v22 -= 2;
      v24 -= 2;
    }

    v16 = v24;
    v14 = v23;
    v15 = v22;
  }

  if ( v16 < 2 )
  {
    return 0;
  }

  v26 = _byteswap_ushort(*v14);
  if ( v26 > v16 - 2 )
  {
    return 0;
  }

  cas_len = v26;
  v27 = (unsigned __int16 *)runtime_makeslicecopy(
                              (internal_abi_Type *)&RTYPE_uint8,
                              v26,
                              v16 - 2,
                              (char *)v14 + (((2 - v15) >> 31) & 2));
  v28 = m;
  m->certificateAuthorities.len = 0;
  m->certificateAuthorities.cap = 0;
  v29 = cas_len;
  v30 = v16 - cas_len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    array = m->certificateAuthorities.array;
    runtime_gcWriteBarrier1();
    *(_DWORD *)v16 = v32;
  }

  data_len_0a = v30;
  v28->certificateAuthorities.array = nullptr;
  while ( v29 )
  {
    if ( v29 < 2 )
    {
      return 0;
    }

    v33 = v29 - 2;
    v34 = _byteswap_ushort(*v27);
    v35 = (uint8 *)v27 + (((2 - v29) >> 31) & 2);
    if ( (unsigned __int16)v34 > v29 - 2 )
    {
      return 0;
    }

    v36 = v28->certificateAuthorities.cap;
    v37 = v28->certificateAuthorities.len + 1;
    v38 = v28->certificateAuthorities.array;
    if ( v36 < v37 )
    {
      v57 = v35;
      v53 = (unsigned __int16)v34;
      v48 = runtime_growslice(v38, v37, v36, 1, (internal_abi_Type *)&RTYPE__slice_uint8);
      v39 = (uint8 *)v48.array;
      v40 = v48.len;
      v41 = m;
      m->certificateAuthorities.cap = v48.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v38->array = v39;
        v38->len = (signed __int32)v41->certificateAuthorities.array;
      }

      v41->certificateAuthorities.array = (_slice_uint8 *)v39;
      v35 = v57;
      v30 = data_len_0a;
      v33 = v29 - 2;
      v37 = v40;
      v38 = (_slice_uint8 *)v39;
      v34 = v53;
      v28 = m;
    }

    v28->certificateAuthorities.len = v37;
    v42 = 12 * v37 - 12;
    v43 = (char *)v38 + v42;
    *((_DWORD *)v43 + 1) = v34;
    *((_DWORD *)v43 + 2) = v33;
    v44 = v29 - v34;
    v45 = (unsigned __int16 *)&v35[v34 & ((2 - v44) >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v38->array = v35;
      v38->len = *(signed __int32 *)((char *)&v38->array + v42);
    }

    *(uint8 **)((char *)&v38->array + v42) = v35;
    v29 = v44 - 2;
    v27 = v45;
  }

  return v30 == 2;
}
