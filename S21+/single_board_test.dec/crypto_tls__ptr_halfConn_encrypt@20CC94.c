// crypto/tls.(*halfConn).encrypt
retval_20CC94 __gostk crypto_tls__ptr_halfConn_encrypt(
        crypto_tls_halfConn_1 *hc,
        _slice_uint8 record,
        _slice_uint8 payload,
        io_Reader_0 rand)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  unsigned __int32 v7; // r3
  unsigned int len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r4
  crypto_tls_halfConn_1 *v11; // r5
  internal_abi_Type *type; // r6
  int v13; // r7
  uint8 *v14; // r3
  internal_abi_Type *v15; // r6
  unsigned __int32 v16; // r1
  unsigned __int32 v17; // r3
  unsigned __int32 v18; // r4
  signed __int32 v19; // r7
  uint8 *v20; // r8
  unsigned __int32 v21; // r9
  uint8 *v22; // r3
  uint8 *v23; // r1
  uint8 *v24; // r0
  signed __int32 v25; // r2
  int v26; // r0
  uint8 *seq; // r3
  int v28; // r4
  int v29; // r7
  unsigned __int32 v30; // r8
  uint8 *v31; // r9
  signed __int32 v32; // r2
  uint8 *v33; // r3
  uint8 v34; // r4
  int v35; // r5
  signed __int32 v36; // r0
  unsigned __int32 v37; // r6
  signed __int32 v38; // r2
  int v39; // r1
  int v40; // r3
  unsigned int v41; // r1
  unsigned __int32 v42; // r0
  unsigned int v43; // r4
  signed __int32 v44; // r5
  uint8 *v45; // r7
  unsigned __int32 v46; // r8
  uint8 *v47; // r9
  signed __int32 v48; // r0
  bool v49; // cc
  signed __int32 v50; // r2
  signed __int32 v51; // r3
  uint8 *v52; // r4
  int j; // r4
  uint8 v54; // r6
  io_Reader_0 r; // [sp+4h] [bp-E4h]
  io_Reader_0 ra; // [sp+4h] [bp-E4h]
  int r_4; // [sp+8h] [bp-E0h]
  int r_4a; // [sp+8h] [bp-E0h]
  _slice_uint8 fromlena; // [sp+Ch] [bp-DCh]
  retval_1A1AC fromlen; // [sp+Ch] [bp-DCh]
  _slice_uint8 fromlenb; // [sp+Ch] [bp-DCh]
  _slice_uint8 fromlenc; // [sp+Ch] [bp-DCh]
  internal_abi_Type *et; // [sp+14h] [bp-D4h]
  internal_abi_Type *eta; // [sp+14h] [bp-D4h]
  internal_abi_Type *etb; // [sp+14h] [bp-D4h]
  _slice_uint8 min; // [sp+18h] [bp-D0h]
  runtime_slice mina; // [sp+18h] [bp-D0h]
  runtime_slice minb; // [sp+18h] [bp-D0h]
  _slice_uint8 minc; // [sp+18h] [bp-D0h]
  runtime_slice mind; // [sp+18h] [bp-D0h]
  error_0 err; // [sp+20h] [bp-C8h]
  int v72; // [sp+20h] [bp-C8h]
  _slice_uint8 header; // [sp+24h] [bp-C4h]
  _slice_uint8 headera; // [sp+24h] [bp-C4h]
  _slice_uint8 extra; // [sp+3Ch] [bp-ACh] BYREF
  _slice_uint8 v76; // [sp+48h] [bp-A0h]
  signed __int32 v77; // [sp+60h] [bp-88h]
  int paddingLen; // [sp+64h] [bp-84h]
  int v79; // [sp+68h] [bp-80h]
  int v80; // [sp+6Ch] [bp-7Ch]
  unsigned __int32 v81; // [sp+70h] [bp-78h]
  signed __int32 record_len_0; // [sp+84h] [bp-64h]
  signed __int32 record_cap_1; // [sp+88h] [bp-60h]
  int i; // [sp+8Ch] [bp-5Ch]
  signed __int32 record_cap_0; // [sp+98h] [bp-50h]
  int explicitNonceLen; // [sp+9Ch] [bp-4Ch]
  int v87; // [sp+A0h] [bp-48h]
  unsigned __int32 v88; // [sp+A4h] [bp-44h]
  signed __int32 record_len_1; // [sp+ACh] [bp-3Ch]
  signed __int32 record_cap_3; // [sp+B0h] [bp-38h]
  uint8 *v91; // [sp+B4h] [bp-34h]
  uint8 *record_array_1; // [sp+C0h] [bp-28h]
  uint8 *v93; // [sp+D0h] [bp-18h]
  uint8 *v94; // [sp+D4h] [bp-14h]
  void *data; // [sp+D8h] [bp-10h]
  uint8 *scratchBuf; // [sp+DCh] [bp-Ch]
  uint8 *record_array_3; // [sp+E0h] [bp-8h]
  internal_abi_ITab *r1; // [sp+E4h] [bp-4h]
  retval_20CC94 result; // [sp+110h] [bp+28h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( hc->cipher._type )
  {
    r_4 = crypto_tls__ptr_halfConn_explicitNonceLen(hc);
    v6 = r_4;
    if ( r_4 <= 0 )
    {
      v11 = hc;
      cap = record.cap;
      len = record.len;
      array = record.array;
      v6 = 0;
      v13 = 0;
      v14 = nullptr;
    }
    else
    {
      explicitNonceLen = r_4;
      v7 = record.len;
      len = record.len + r_4;
      v77 = record.len + r_4;
      cap = record.cap;
      if ( record.cap < record.len + r_4 )
      {
        et = (internal_abi_Type *)runtime_makeslicecopy(
                                    (internal_abi_Type *)&RTYPE_uint8,
                                    len,
                                    record.len,
                                    record.array);
        len = v77;
        v7 = record.len;
        cap = v77;
        array = (uint8 *)et;
        v6 = explicitNonceLen;
      }
      else
      {
        if ( record.cap < len )
        {
          runtime_panicSliceAcap();
        }

        array = record.array;
      }

      if ( v7 > len )
      {
        runtime_panicSliceB();
      }

      record_cap_0 = cap;
      v11 = hc;
      type = hc->cipher._type;
      v13 = cap - v7;
      v88 = cap - v7;
      v14 = &array[v7 & ((int)(v7 - cap) >> 31)];
      v93 = v14;
      if ( type )
      {
        type = (internal_abi_Type *)runtime_typeAssert(&crypto_tls__typeAssert_9, type);
        v6 = explicitNonceLen;
        len = v77;
        cap = record_cap_0;
        v14 = v93;
        v11 = hc;
        v13 = v88;
      }

      if ( type || v6 >= 16 )
      {
        fromlena.array = v14;
        *(_QWORD *)&fromlena.len = __PAIR64__(v13, v6);
        err = io_ReadAtLeast(rand, fromlena, v6).err;
        if ( err.tab )
        {
          result._r0.array = nullptr;
          result._r0.len = 0;
          result._r0.cap = 0;
          result._r1 = err;
          return result;
        }

        v6 = explicitNonceLen;
        len = v77;
        cap = record_cap_0;
        v14 = v93;
        v11 = hc;
        v13 = v88;
      }

      else if ( v11->seq != v14 )
      {
        runtime_memmove();
        v6 = explicitNonceLen;
        len = v77;
        cap = record_cap_0;
        v14 = v93;
        v11 = hc;
        v13 = v88;
      }
    }

    v15 = v11->cipher._type;
    if ( v15 )
    {
      v88 = v13;
      v87 = v6;
      v93 = v14;
      record_cap_1 = cap;
      record_len_0 = len;
      record_array_1 = array;
      data = v11->cipher.data;
      fromlen = runtime_interfaceSwitch(&crypto_tls__interfaceSwitch_2, v15);
      r1 = fromlen._r1;
      switch ( fromlen._r0 )
      {
        case 0:
          if ( (unsigned int)record_cap_1 < 5 )
          {
            runtime_panicSliceAcap();
          }

          fromlenb.array = hc->scratchBuf;
          *(_QWORD *)&fromlenb.len = 55834574848LL;
          min.array = hc->seq;
          *(_QWORD *)&min.len = 34359738376LL;
          *(_QWORD *)&header.array = (unsigned int)array | 0x500000000LL;
          header.cap = record_cap_1;
          memset(&extra, 0, sizeof(extra));
          v76 = crypto_tls_tls10MAC(hc->mac, fromlenb, min, header, payload, extra);
          v16 = payload.len;
          v17 = record_len_0;
          v18 = record_len_0 + payload.len + v76.len;
          v19 = record_cap_1;
          if ( record_cap_1 < (int)v18 )
          {
            eta = (internal_abi_Type *)runtime_makeslicecopy(
                                         (internal_abi_Type *)&RTYPE_uint8,
                                         record_len_0 + payload.len + v76.len,
                                         record_len_0,
                                         record_array_1);
            v16 = payload.len;
            v17 = record_len_0;
            v19 = record_len_0 + payload.len + v76.len;
            v20 = (uint8 *)eta;
          }
          else
          {
            if ( record_cap_1 < v18 )
            {
              runtime_panicSliceAcap();
            }

            v20 = record_array_1;
          }

          if ( v17 > v18 )
          {
            runtime_panicSliceB();
          }

          v21 = v19 - v17;
          v22 = &v20[v17 & ((int)(v17 - v19) >> 31)];
          if ( v16 > v21 )
          {
            runtime_panicSliceAcap();
          }

          v94 = v22;
          v72 = ((int (__gostk *)(void *, uint8 *, unsigned __int32, unsigned __int32, uint8 *, unsigned __int32, signed __int32))r1->Fun[0])(
                  data,
                  v22,
                  v16,
                  v21,
                  payload.array,
                  v16,
                  payload.cap);
          if ( payload.len > (unsigned int)(payload.len + v76.len) )
          {
            runtime_panicSliceB();
          }

          ((void (__gostk *)(void *, uint8 *, signed __int32, unsigned __int32, uint8 *, signed __int32, signed __int32, int))r1->Fun[0])(
            data,
            &v94[payload.len & ((int)(payload.len - v21) >> 31)],
            v76.len,
            v21 - payload.len,
            v76.array,
            v76.len,
            v76.cap,
            v72);
          v23 = (uint8 *)(record_len_0 + payload.len + v76.len);
          v24 = v20;
          v25 = v19;
          goto LABEL_xD75C;

        case 1:
          v26 = v87;
          if ( v87 )
          {
            v28 = v13;
            seq = v93;
          }
          else
          {
            seq = hc->seq;
            v26 = 8;
            v28 = 8;
          }

          v79 = v26;
          v80 = v28;
          v91 = seq;
          if ( hc->version == 772 )
          {
            v29 = payload.len + record_len_0;
            v30 = record_cap_1;
            if ( record_cap_1 < (unsigned int)(payload.len + record_len_0) )
            {
              mina = runtime_growslice(
                       record_array_1,
                       payload.len + record_len_0,
                       record_cap_1,
                       payload.len,
                       (internal_abi_Type *)&RTYPE_uint8);
              v29 = mina.len;
              v31 = (uint8 *)mina.array;
              v30 = mina.cap;
            }
            else
            {
              v31 = record_array_1;
            }

            runtime_memmove();
            if ( !v29 )
            {
              runtime_panicIndex();
            }

            v32 = v29 + 1;
            v33 = v31;
            v34 = *v31;
            v35 = v30;
            if ( v30 < v29 + 1 )
            {
              minb = runtime_growslice(v31, v29 + 1, v30, 1, (internal_abi_Type *)&RTYPE_uint8);
              v32 = minb.len;
              v33 = (uint8 *)minb.array;
              v35 = minb.cap;
            }

            v33[v32 - 1] = v34;
            if ( !v32 )
            {
              runtime_panicIndex();
            }

            record_array_3 = v33;
            record_cap_3 = v32;
            *v33 = 23;
            v36 = payload.len + ((int (__gostk *)(void *))r1[1].Type)(data);
            if ( (unsigned int)record_cap_3 <= 3 )
            {
              runtime_panicIndex();
            }

            record_array_3[3] = (unsigned __int16)(v36 + 1) >> 8;
            if ( (unsigned int)record_cap_3 <= 4 )
            {
              runtime_panicIndex();
            }

            record_array_3[4] = v36 + 1;
            v24 = (uint8 *)((int (__gostk *)(void *, uint8 *, int, int, uint8 *, int, int, uint8 *, signed __int32, int, uint8 *, int, int))r1[1].Hash)(
                             data,
                             record_array_3,
                             5,
                             v35,
                             v91,
                             v79,
                             v80,
                             &record_array_3[((5 - v35) >> 31) & 5],
                             record_cap_3 - 5,
                             v35 - 5,
                             record_array_3,
                             5,
                             v35);
            v23 = extra.array;
            v25 = extra.len;
            goto LABEL_xD75C;
          }

          scratchBuf = hc->scratchBuf;
          runtime_memmove();
          if ( (unsigned int)record_cap_1 >= 5 )
          {
            runtime_memmove();
            v24 = (uint8 *)((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32, uint8 *, int, int, uint8 *, signed __int32, signed __int32, uint8 *, int, int))fromlen._r1[1].Hash)(
                             data,
                             record_array_1,
                             record_len_0,
                             record_cap_1,
                             v91,
                             v79,
                             v28,
                             payload.array,
                             payload.len,
                             payload.cap,
                             scratchBuf,
                             13,
                             13);
            v23 = extra.array;
            v25 = extra.len;
            goto LABEL_xD75C;
          }

LABEL_xD850:
          runtime_panicSliceAcap();

        case 2:
          if ( (unsigned int)record_cap_1 < 5 )
          {
            runtime_panicSliceAcap();
          }

          fromlenc.array = hc->scratchBuf;
          *(_QWORD *)&fromlenc.len = 55834574848LL;
          minc.array = hc->seq;
          *(_QWORD *)&minc.len = 34359738376LL;
          *(_QWORD *)&headera.array = (unsigned int)array | 0x500000000LL;
          headera.cap = record_cap_1;
          memset(&extra, 0, sizeof(extra));
          v76 = crypto_tls_tls10MAC(hc->mac, fromlenc, minc, headera, payload, extra);
          r_4a = ((int (__gostk *)(void *))r1->Fun[0])(data);
          if ( !r_4a )
          {
            runtime_panicdivide();
          }

          i = payload.len + v76.len;
          v37 = payload.len;
          runtime_udiv();
          v38 = payload.len + v76.len;
          v40 = r_4a - ((v39 ^ (i >> 31)) - (i >> 31));
          LOBYTE(paddingLen) = r_4a - ((v39 ^ (i >> 31)) - (i >> 31));
          v41 = payload.len + v76.len + v40;
          v81 = v41;
          v42 = record_len_0;
          v43 = v41 + record_len_0;
          v44 = record_cap_1;
          if ( record_cap_1 < (int)(v41 + record_len_0) )
          {
            etb = (internal_abi_Type *)runtime_makeslicecopy(
                                         (internal_abi_Type *)&RTYPE_uint8,
                                         i + v40 + record_len_0,
                                         record_len_0,
                                         record_array_1);
            v42 = record_len_0;
            v41 = v81;
            v38 = payload.len + v76.len;
            LOBYTE(v40) = paddingLen;
            v37 = payload.len;
            v44 = v43;
            v45 = (uint8 *)etb;
          }
          else
          {
            if ( record_cap_1 < v43 )
            {
              runtime_panicSliceAcap();
            }

            v45 = record_array_1;
          }

          if ( v42 > v43 )
          {
            runtime_panicSliceB();
          }

          v46 = v44 - v42;
          v47 = &v45[v42 & ((int)(v42 - v44) >> 31)];
          v48 = v37;
          if ( payload.array == v47 )
          {
            v49 = v37 > v41;
          }
          else
          {
            runtime_memmove();
            v48 = payload.len;
            v41 = v81;
            v49 = payload.len > v81;
            v38 = payload.len + v76.len;
            LOBYTE(v40) = paddingLen;
          }

          if ( v49 )
          {
            runtime_panicSliceB();
          }

          if ( v76.array != &v47[v48 & ((int)(v48 - v46) >> 31)] )
          {
            runtime_memmove();
            v41 = v81;
            v38 = payload.len + v76.len;
            LOBYTE(v40) = paddingLen;
          }

          while ( v38 < (int)v41 )
          {
            if ( v38 >= v41 )
            {
              runtime_panicIndex();
            }

            v47[v38++] = v40 - 1;
          }

          if ( v87 )
          {
            ((void (__gostk *)(void *, uint8 *, int, unsigned __int32))r1[1].Type)(data, v93, v87, v88);
            v41 = v81;
          }

          ((void (__gostk *)(void *, uint8 *, unsigned int, unsigned __int32, uint8 *, unsigned int, unsigned __int32))r1[1].Inter)(
            data,
            v47,
            v41,
            v46,
            v47,
            v41,
            v46);
          v23 = (uint8 *)v43;
          v24 = v45;
          v25 = v44;

LABEL_xD75C:
          if ( (unsigned int)v23 <= 3 )
          {
            runtime_panicIndex();
          }

          v24[3] = (unsigned __int16)((_WORD)v23 - 5) >> 8;
          if ( (unsigned int)v23 > 4 )
          {
            v24[4] = (_BYTE)v23 - 5;
            for ( j = 7; j >= 0; --j )
            {
              if ( (unsigned int)j >= 8 )
              {
                runtime_panicIndex();
              }

              v54 = hc->seq[j];
              hc->seq[j] = v54 + 1;
              if ( v54 != 255 )
              {
                result._r0.array = v24;
                result._r0.len = (signed __int32)v23;
                result._r0.cap = v25;
                result._r1.tab = nullptr;
                result._r1.data = nullptr;
                return result;
              }
            }

            r.tab = (internal_abi_ITab *)&RTYPE_string;
            r.data = &msg.nonce.cap;
            runtime_gopanic((interface__0)r);
          }

          runtime_panicIndex();
      }
    }

    ra.tab = (internal_abi_ITab *)&RTYPE_string;
    ra.data = &msg.label.len;
    runtime_gopanic((interface__0)ra);
    goto LABEL_xD850;
  }

  v50 = record.len + payload.len;
  v51 = record.cap;
  if ( record.cap < (unsigned int)(record.len + payload.len) )
  {
    mind = runtime_growslice(
             record.array,
             record.len + payload.len,
             record.cap,
             payload.len,
             (internal_abi_Type *)&RTYPE_uint8);
    v50 = mind.len;
    v52 = (uint8 *)mind.array;
    v51 = mind.cap;
  }
  else
  {
    v52 = record.array;
  }

  record_cap_3 = v51;
  record_len_1 = v50;
  runtime_memmove();
  result._r0.array = v52;
  result._r0.len = record_len_1;
  result._r0.cap = record_cap_3;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
