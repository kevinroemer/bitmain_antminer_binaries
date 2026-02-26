// crypto/tls.(*halfConn).decrypt
retval_20C2C4 __gostk crypto_tls__ptr_halfConn_decrypt(crypto_tls_halfConn_1 *hc, _slice_uint8 record)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r1
  crypto_tls_halfConn_1 *v5; // r8
  signed __int32 v6; // r2
  signed __int32 v7; // r3
  uint8 *v8; // r4
  int toRemove; // r0
  uint8 good; // r1
  unsigned __int8 v11; // r9
  signed __int32 v12; // r7
  signed __int32 v13; // r5
  uint8 *v14; // r6
  retval_1A1AC v15; // r0
  int v16; // r1
  int v17; // r1
  int v18; // r1
  uint8 *v19; // r2
  signed __int32 v20; // r7
  signed __int32 v21; // r8
  uint8 v22; // r2
  uint8 v23; // r3
  int j; // r9
  internal_abi_ITab *tab; // r12
  unsigned int v26; // r3
  unsigned int v27; // r5
  unsigned int v28; // r2
  signed __int32 v29; // r1
  unsigned __int8 v30; // r4
  char v31; // r5
  int i; // r0
  uint8 v33; // r3
  char v34; // r12
  _slice_uint8 payload; // [sp+4h] [bp-A8h]
  interface__0 payloada; // [sp+4h] [bp-A8h]
  interface__0 payloadb; // [sp+4h] [bp-A8h]
  int payload_4; // [sp+8h] [bp-A4h]
  int payload_4a; // [sp+8h] [bp-A4h]
  __int16 payload_4c; // [sp+8h] [bp-A4h]
  int payload_4b; // [sp+8h] [bp-A4h]
  retval_1A1AC payload_8; // [sp+Ch] [bp-A0h]
  _slice_uint8 payload_8a; // [sp+Ch] [bp-A0h]
  retval_20C1DC Padding; // [sp+10h] [bp-9Ch]
  _slice_uint8 seq; // [sp+18h] [bp-94h]
  _slice_uint8 header; // [sp+24h] [bp-88h]
  _slice_uint8 data; // [sp+30h] [bp-7Ch]
  uint8 *data_8; // [sp+38h] [bp-74h]
  signed __int32 extra; // [sp+3Ch] [bp-70h]
  _slice_uint8 extraa; // [sp+3Ch] [bp-70h]
  signed __int32 extra_4; // [sp+40h] [bp-6Ch]
  int extra_8; // [sp+44h] [bp-68h]
  _slice_uint8 v53; // [sp+48h] [bp-64h]
  uint8 paddingGood; // [sp+56h] [bp-56h]
  uint8 typ; // [sp+57h] [bp-55h]
  int v56; // [sp+58h] [bp-54h]
  unsigned __int32 v57; // [sp+5Ch] [bp-50h]
  signed __int32 v58; // [sp+60h] [bp-4Ch]
  signed __int32 v59; // [sp+60h] [bp-4Ch]
  unsigned int v60; // [sp+64h] [bp-48h]
  int paddingLen; // [sp+68h] [bp-44h]
  int macSize; // [sp+74h] [bp-38h]
  int explicitNonceLen; // [sp+78h] [bp-34h]
  int blockSize; // [sp+7Ch] [bp-30h]
  int v65; // [sp+84h] [bp-28h]
  int v66; // [sp+88h] [bp-24h]
  unsigned int v67; // [sp+8Ch] [bp-20h]
  uint8 *v68; // [sp+90h] [bp-1Ch]
  uint8 *nonce_array; // [sp+94h] [bp-18h]
  uint8 *payload_array_0a; // [sp+98h] [bp-14h]
  uint8 *payload_array_0; // [sp+98h] [bp-14h]
  void *v72; // [sp+A0h] [bp-Ch]
  internal_abi_ITab *r1; // [sp+A8h] [bp-4h]
  retval_20C2C4 result; // [sp+C0h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !record.len )
  {
    runtime_panicIndex();
  }

  if ( record.len < 5u )
  {
LABEL_xCC64:
    runtime_panicSliceB();
  }

  typ = *record.array;
  nonce_array = &record.array[((5 - record.cap) >> 31) & 5];
  v56 = record.len - 5;
  v57 = record.cap - 5;
  if ( hc->version == 772 && *record.array == 20 )
  {
    result._r0.array = &record.array[((5 - record.cap) >> 31) & 5];
    result._r0.len = record.len - 5;
    result._r0.cap = record.cap - 5;
    result._r1 = 20;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
    return result;
  }

  payload_4 = crypto_tls__ptr_halfConn_explicitNonceLen(hc);
  type = hc->cipher._type;
  if ( !type )
  {
    v5 = hc;
    v6 = record.cap - 5;
    v7 = record.len - 5;
    v8 = &record.array[((5 - record.cap) >> 31) & 5];
    toRemove = 0;
    good = -1;
    v11 = typ;
    v12 = record.cap - 5;
    v13 = record.len - 5;
    v14 = v8;

LABEL_xC904:
    tab = v5->mac.tab;
    if ( !tab )
    {
      goto LABEL_xCAE0;
    }

    payload_array_0 = v8;
    paddingGood = good;
    paddingLen = toRemove;
    v60 = v6;
    v59 = v7;
    payload_4b = ((int (__gostk *)(void *))tab[1].Type)(v5->mac.data);
    if ( v59 >= payload_4b )
    {
      v26 = (((unsigned int)(v59 - payload_4b - paddingLen) >> 31) - 1) & (v59 - payload_4b - paddingLen);
      v27 = v26 + payload_4b;
      record.array[3] = BYTE1(v26);
      record.array[4] = v26;
      if ( v60 < v26 + payload_4b )
      {
        runtime_panicSliceAcap();
      }

      if ( v26 > v27 )
      {
        runtime_panicSliceB();
      }

      if ( v59 < v27 )
      {
        goto LABEL_xCB88;
      }

      macSize = payload_4b;
      v67 = (((unsigned int)(v59 - payload_4b - paddingLen) >> 31) - 1) & (v59 - payload_4b - paddingLen);
      v68 = &v8[v26 & ((int)(v26 - v60) >> 31)];
      payload_8a.array = hc->scratchBuf;
      *(_QWORD *)&payload_8a.len = 55834574848LL;
      seq.array = hc->seq;
      *(_QWORD *)&seq.len = 34359738376LL;
      *(_QWORD *)&header.array = (unsigned int)record.array | 0x500000000LL;
      header.cap = record.cap;
      data.array = v8;
      *(_QWORD *)&data.len = __PAIR64__(v60, v26);
      extraa.array = &v8[v27 & ((int)(v27 - v60) >> 31)];
      *(_QWORD *)&extraa.len = __PAIR64__(v60 - v27, v59 - v27);
      v53 = crypto_tls_tls10MAC(hc->mac, payload_8a, seq, header, data, extraa);
      if ( v53.len == macSize )
      {
        v29 = 0;
        v30 = 0;
        while ( v29 < v53.len )
        {
          v31 = v53.array[v29] ^ v68[v29];
          ++v29;
          v30 |= v31;
        }

        v28 = ((unsigned int)v30 - 1) >> 31;
      }
      else
      {
        LOBYTE(v28) = 0;
      }

      if ( (paddingGood & v28) == 1 )
      {
        v5 = hc;
        v12 = v60;
        v13 = v67;
        v14 = payload_array_0;

LABEL_xCAE0:
        for ( i = 7; i >= 0; --i )
        {
          if ( (unsigned int)i >= 8 )
          {
            runtime_panicIndex();
          }

          v33 = v5->seq[i];
          v5->seq[i] = v33 + 1;
          if ( v33 != 255 )
          {
            result._r0.array = v14;
            result._r0.len = v13;
            result._r0.cap = v12;
            result._r1 = v11;
            result._r2.tab = nullptr;
            result._r2.data = nullptr;
            return result;
          }
        }

        payloada._type = (internal_abi_Type *)&RTYPE_string;
        payloada.data = &msg.nonce.cap;
        runtime_gopanic(payloada);

LABEL_xCB88:
        runtime_panicSliceB();
      }
    }

LABEL_xC7EC:
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = 0;
    result._r2.tab = (internal_abi_ITab *)"`]-";
    result._r2.data = &runtime_staticuint64s[20];
    return result;
  }

  explicitNonceLen = payload_4;
  v72 = hc->cipher.data;
  payload_8 = runtime_interfaceSwitch(&crypto_tls__interfaceSwitch_1, type);
  v15 = payload_8;
  if ( !payload_8._r0 )
  {
    ((void (__gostk *)(void *))payload_8._r1->Fun[0])(v72);
    v6 = record.cap - 5;
    v7 = record.len - 5;
    v8 = &record.array[((5 - record.cap) >> 31) & 5];
    toRemove = 0;
    good = -1;
    v13 = 0;
    v14 = nullptr;
    v12 = 0;
    goto LABEL_xC870;
  }

  r1 = payload_8._r1;
  if ( payload_8._r0 == 1 )
  {
    if ( explicitNonceLen > v56 )
    {
      goto LABEL_xC7EC;
    }

    if ( explicitNonceLen > v57 )
    {
      runtime_panicSliceAcap();
    }

    v15._r0 = record.len - explicitNonceLen;
    if ( hc->version != 772 )
    {
      runtime_memmove();
      v22 = record.array[1];
      v23 = record.array[2];
      hc->scratchBuf[8] = *record.array;
      hc->scratchBuf[9] = v22;
      hc->scratchBuf[10] = v23;
      payload_4c = ((int (__gostk *)(void *))payload_8._r1[1].Type)(v72);
      hc->scratchBuf[11] = (unsigned __int16)(LOWORD(record.len) - explicitNonceLen - payload_4c - 5) >> 8;
      hc->scratchBuf[12] = LOBYTE(record.len) - explicitNonceLen - payload_4c - 5;
      v15._r0 = record.len - explicitNonceLen;
      v15._r1 = payload_8._r1;
    }

    v58 = v15._r0 - 5;
    ((void (__gostk *)(void *))v15._r1[1].Inter)(v72);
    if ( extra_8 )
    {
      goto LABEL_xC7EC;
    }

    v6 = record.cap - explicitNonceLen - 5;
    toRemove = 0;
    good = -1;
    v14 = data_8;
    v12 = extra_4;
    v7 = v58;
    v13 = extra;
    v8 = &nonce_array[explicitNonceLen & ((5 - (record.cap - explicitNonceLen)) >> 31)];
    goto LABEL_xC870;
  }

  if ( payload_8._r0 != 2 )
  {
    payloadb._type = (internal_abi_Type *)&RTYPE_string;
    payloadb.data = &msg.label.len;
    runtime_gopanic(payloadb);
    goto LABEL_xCC64;
  }

  blockSize = ((int (__gostk *)(void *))payload_8._r1->Fun[0])(v72);
  payload_4a = ((int (__gostk *)(void *))hc->mac.tab[1].Type)(hc->mac.data);
  if ( !blockSize )
  {
    runtime_panicdivide();
  }

  runtime_udiv();
  v66 = v16 ^ (v56 >> 31);
  runtime_udiv();
  v65 = blockSize - ((v17 ^ ((payload_4a + 1) >> 31)) - ((payload_4a + 1) >> 31));
  runtime_udiv();
  if ( v66 != v56 >> 31 || v56 < (v18 ^ (v65 >> 31)) - (v65 >> 31) + payload_4a + explicitNonceLen + 1 )
  {
    goto LABEL_xC7EC;
  }

  if ( explicitNonceLen <= 0 )
  {
    v21 = record.cap - 5;
    v20 = record.len - 5;
    v19 = &record.array[((5 - record.cap) >> 31) & 5];
  }
  else
  {
    if ( explicitNonceLen > v57 )
    {
      runtime_panicSliceAcap();
    }

    ((void (__gostk *)(void *, uint8 *, int, unsigned __int32))payload_8._r1[1].Type)(
      v72,
      nonce_array,
      explicitNonceLen,
      v57);
    if ( explicitNonceLen > (unsigned int)v56 )
    {
      runtime_panicSliceB();
    }

    v19 = &nonce_array[explicitNonceLen & ((5 - (record.cap - explicitNonceLen)) >> 31)];
    v20 = record.len - explicitNonceLen - 5;
    v21 = record.cap - explicitNonceLen - 5;
  }

  payload_array_0a = v19;
  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))r1[1].Inter)(
    v72,
    v19,
    v20,
    v21,
    v19,
    v20,
    v21);
  payload.array = payload_array_0a;
  *(_QWORD *)&payload.len = __PAIR64__(v21, v20);
  Padding = crypto_tls_extractPadding(payload);
  toRemove = Padding.toRemove;
  good = Padding.good;
  v6 = v21;
  v7 = v20;
  v8 = payload_array_0a;
  v13 = 0;
  v14 = nullptr;
  v12 = 0;

LABEL_xC870:
  v5 = hc;
  if ( hc->version != 772 )
  {
    v11 = typ;
    goto LABEL_xC904;
  }

  if ( typ == 23 )
  {
    if ( v13 > 16385 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = 0;
      result._r2.tab = (internal_abi_ITab *)"`]-";
      result._r2.data = &runtime_staticuint64s[22];
      return result;
    }

    for ( j = v13 - 1; j >= 0; --j )
    {
      if ( v13 <= (unsigned int)j )
      {
        runtime_panicIndex();
      }

      v34 = v14[j];
      if ( v34 )
      {
        goto LABEL_xCC24;
      }

      if ( !j )
      {
        goto LABEL_xCBCC;
      }
    }

    v34 = 23;
    j = v13;

LABEL_xCC24:
    v13 = j;
    v11 = v34;
    goto LABEL_xC904;
  }

LABEL_xCBCC:
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1 = 0;
  result._r2.tab = (internal_abi_ITab *)"`]-";
  result._r2.data = &runtime_staticuint64s[10];
  return result;
}
