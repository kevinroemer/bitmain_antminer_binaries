// crypto/x509.(*CertPool).AppendCertsFromPEM
bool __gostk crypto_x509__ptr_CertPool_AppendCertsFromPEM(crypto_x509_CertPool_0 *s, _slice_uint8 pemCerts)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  __int64 v5; // r0
  uint8 *array; // r2
  bool v7; // r3
  encoding_pem_Block_0 *v8; // r0
  signed __int32 v9; // r3
  int v10; // r4
  _DWORD *p_count; // r4
  int v12; // r4
  char v13; // r0
  _slice_uint8 *p__slice_uint8; // r0
  __int64 v15; // r2
  uint8 *v16; // r1
  uint8 *v17; // r1
  __int64 v18; // r2
  uint8 *v19; // r2
  retval_1A7508 *p_num; // r1
  uint8 v21; // t1
  _BYTE *v22; // r2
  char *v23; // r1
  char v24; // t1
  _DWORD *v25; // r0
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *v26; // r2
  _slice_uint8 *v27; // r3
  int v28; // r4
  int v29; // r3
  int v30; // r2
  crypto_x509_CertPool_0 *v31; // r0
  unsigned int cap; // r1
  unsigned int v33; // r2
  crypto_x509_lazyCert_0 *v34; // r3
  crypto_x509_lazyCert_0 *v35; // r1
  crypto_x509_CertPool_0 *v36; // r3
  crypto_x509_lazyCert_0 *v37; // r2
  runtime_hmap *byName; // r3
  _DWORD *v39; // r0
  unsigned int v40; // r3
  unsigned int v41; // r4
  void *v42; // r5
  void *v43; // r1
  unsigned int v44; // r2
  _DWORD *v45; // r3
  _slice_uint8 data; // [sp+4h] [bp-ACh]
  int dataa; // [sp+4h] [bp-ACh]
  _slice_uint8 datab; // [sp+4h] [bp-ACh]
  _slice_uint8 datac; // [sp+4h] [bp-ACh]
  interface__0 datad; // [sp+4h] [bp-ACh]
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *data_4; // [sp+8h] [bp-A8h]
  retval_1A7508 num; // [sp+10h] [bp-A0h] BYREF
  _BYTE key[28]; // [sp+2Fh] [bp-81h] BYREF
  bool v54; // [sp+4Bh] [bp-65h]
  _BYTE v55[27]; // [sp+4Ch] [bp-64h] BYREF
  char v56; // [sp+67h] [bp-49h] BYREF
  unsigned int v57; // [sp+68h] [bp-48h]
  int len; // [sp+6Ch] [bp-44h]
  signed __int32 pemCerts_cap_0; // [sp+70h] [bp-40h]
  signed __int32 pemCerts_len_0; // [sp+74h] [bp-3Ch]
  string v61; // [sp+78h] [bp-38h]
  encoding_pem_Block_0 *block; // [sp+80h] [bp-30h]
  _DWORD *v63; // [sp+84h] [bp-2Ch]
  crypto_x509_lazyCert_0 *v64; // [sp+88h] [bp-28h]
  _DWORD *v65; // [sp+8Ch] [bp-24h]
  uint8 *pemCerts_array_0; // [sp+90h] [bp-20h]
  _DWORD src[5]; // [sp+94h] [bp-1Ch] BYREF
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *v68; // [sp+A8h] [bp-8h]
  _slice_uint8 *v69; // [sp+ACh] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_QWORD *)&pemCerts.len;
  array = pemCerts.array;
  v7 = 0;
  while ( (_DWORD)v5 )
  {
    v54 = v7;
    data.array = array;
    *(_QWORD *)&data.len = v5;
    *(retval_1A8934 *)num.arr = encoding_pem_Decode(data);
    v8 = *(encoding_pem_Block_0 **)num.arr;
    v9 = *(_DWORD *)&num.arr[12];
    if ( !*(_DWORD *)num.arr )
    {
      return v54;
    }

    block = *(encoding_pem_Block_0 **)num.arr;
    pemCerts_len_0 = *(_DWORD *)&num.arr[8];
    pemCerts_cap_0 = *(_DWORD *)&num.arr[12];
    pemCerts_array_0 = *(uint8 **)&num.arr[4];
    if ( *(_DWORD *)(*(_DWORD *)num.arr + 4) == 11 )
    {
      dataa = **(_DWORD **)num.arr;
      runtime_memequal();
      v9 = pemCerts_cap_0;
      v10 = num.arr[0] ^ 1;
      v8 = block;
    }
    else
    {
      v10 = 1;
    }

    if ( v10 || ((p_count = &v8->Headers->count) == nullptr ? (v12 = 0) : (v12 = *p_count), v12) )
    {
      v13 = v54;
    }
    else
    {
      p__slice_uint8 = (_slice_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__slice_uint8);
      v15 = *(_QWORD *)&block->Bytes.len;
      v16 = block->Bytes.array;
      *(_QWORD *)&p__slice_uint8->len = v15;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = v16;
      }

      v69 = p__slice_uint8;
      p__slice_uint8->array = v16;
      datab.array = v16;
      *(_QWORD *)&datab.len = v15;
      *(retval_1F0798 *)num.arr = crypto_x509_ParseCertificate(datab);
      if ( *(_DWORD *)&num.arr[4] )
      {
        v9 = pemCerts_cap_0;
        v13 = v54;
      }
      else
      {
        v61.len = *(_DWORD *)num.arr;
        data_4 = (_sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__sync_Once_v__ptr_x509_Certificate_);
        v17 = *(uint8 **)v61.len;
        v18 = *(_QWORD *)(v61.len + 4);
        v68 = data_4;
        datac.array = v17;
        *(_QWORD *)&datac.len = v18;
        num = crypto_sha256_Sum224(datac);
        v19 = v55;
        p_num = &num;
        do
        {
          v21 = p_num->arr[0];
          p_num = (retval_1A7508 *)((char *)p_num + 1);
          *v19++ = v21;
        }
        while ( (int)p_num <= (int)&num.arr[27] );

        v22 = key;
        v23 = v55;
        do
        {
          v24 = *v23++;
          *v22++ = v24;
        }
        while ( (int)v23 <= (int)&v56 );

        *(string *)num.arr = runtime_slicebytetostring(
                               nullptr,
                               (uint8 *)*(_DWORD *)(v61.len + 36),
                               *(_DWORD *)(v61.len + 40));
        v57 = *(_DWORD *)&num.arr[4];
        v61.str = *(uint8 **)num.arr;
        v25 = runtime_newobject((internal_abi_Type *)&stru_2DD048);
        *v25 = crypto_x509__ptr_CertPool_AppendCertsFromPEM_func1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v26 = v68;
          *v2 = v68;
          v27 = v69;
          v2[1] = v69;
        }
        else
        {
          v26 = v68;
          v27 = v69;
        }

        v25[1] = v26;
        v25[2] = v27;
        if ( !v25 )
        {
          datad._type = (internal_abi_Type *)&RTYPE_string;
          datad.data = &sGetcertCanTBeN;
          runtime_gopanic(datad);
        }

        v65 = v25;
        *(_DWORD *)num.arr = runtime_mapaccess1(
                               (internal_abi_MapType *)&RTYPE_map_crypto_x509_sum224_bool,
                               (runtime_hmap *)s->haveSum,
                               key);
        if ( !**(_BYTE **)num.arr )
        {
          *(_DWORD *)num.arr = runtime_mapassign(
                                 (internal_abi_MapType *)&RTYPE_map_crypto_x509_sum224_bool,
                                 (runtime_hmap *)s->haveSum,
                                 key);
          **(_BYTE **)num.arr = 1;
          *(_slice_uint8 *)num.arr = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(v57, (unsigned int)v61.str));
          v28 = *(_DWORD *)num.arr;
          ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECBC)(
            0,
            src,
            *(_DWORD *)&num.arr[8],
            *(_DWORD *)&num.arr[4]);
          src[0] = v28;
          src[1] = v29;
          src[2] = v30;
          src[4] = v65;
          v31 = s;
          cap = s->lazyCerts.cap;
          v33 = s->lazyCerts.len + 1;
          v34 = s->lazyCerts.array;
          if ( cap < v33 )
          {
            *(runtime_slice *)&num.arr[8] = runtime_growslice(
                                              s->lazyCerts.array,
                                              v33,
                                              cap,
                                              1,
                                              (internal_abi_Type *)&RTYPE_crypto_x509_lazyCert);
            v35 = *(crypto_x509_lazyCert_0 **)&num.arr[8];
            v33 = *(_DWORD *)&num.arr[12];
            v36 = s;
            s->lazyCerts.cap = *(_DWORD *)&num.arr[16];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v35;
              v2[1] = v36->lazyCerts.array;
            }

            v36->lazyCerts.array = v35;
            v31 = v36;
            v34 = v35;
          }

          v31->lazyCerts.len = v33;
          v37 = &v34[v33 - 1];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v64 = v37;
            runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_lazyCert, v37, src);
          }

          ((void (*)(void))loc_8F0AC)();
          byName = (runtime_hmap *)s->byName;
          len = s->lazyCerts.len;
          *(_DWORD *)&num.arr[4] = runtime_mapassign_faststr(
                                     (internal_abi_MapType *)&RTYPE_map_string__slice_int,
                                     byName,
                                     (string)__PAIR64__(v57, (unsigned int)v61.str));
          v39 = *(_DWORD **)&num.arr[4];
          v40 = *(_DWORD *)(*(_DWORD *)&num.arr[4] + 8);
          v41 = *(_DWORD *)(*(_DWORD *)&num.arr[4] + 4) + 1;
          v42 = **(void ***)&num.arr[4];
          if ( v40 < v41 )
          {
            v63 = *(_DWORD **)&num.arr[4];
            *(runtime_slice *)&num.arr[8] = runtime_growslice(v42, v41, v40, 1, (internal_abi_Type *)&RTYPE_int);
            v43 = *(void **)&num.arr[8];
            v44 = *(_DWORD *)&num.arr[12];
            v45 = v63;
            v63[2] = *(_DWORD *)&num.arr[16];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v43;
              v2[1] = *v45;
            }

            *v45 = v43;
            v39 = v45;
            v41 = v44;
            v42 = v43;
          }

          v39[1] = v41;
          *((_DWORD *)v42 + v41 - 1) = len - 1;
        }

        v9 = pemCerts_cap_0;
        v13 = 1;
      }
    }

    HIDWORD(v5) = v9;
    array = pemCerts_array_0;
    v7 = v13;
    LODWORD(v5) = pemCerts_len_0;
  }

  return v7;
}
