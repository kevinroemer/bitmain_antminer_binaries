// crypto/x509.(*CertPool).AddCert
void __gostk crypto_x509__ptr_CertPool_AddCert(crypto_x509_CertPool_0 *s, crypto_x509_Certificate_0 *cert)
{
  crypto_x509_Certificate_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r2
  retval_1A7508 *p_num; // r1
  uint8 v7; // t1
  _BYTE *v8; // r2
  char *v9; // r1
  char v10; // t1
  _DWORD *v11; // r0
  crypto_x509_Certificate_0 *v12; // r1
  int v13; // r4
  int v14; // r3
  int v15; // r2
  crypto_x509_CertPool_0 *v16; // r0
  unsigned int cap; // r1
  unsigned int v18; // r2
  crypto_x509_lazyCert_0 *array; // r3
  crypto_x509_lazyCert_0 *v20; // r1
  crypto_x509_CertPool_0 *v21; // r3
  crypto_x509_lazyCert_0 *v22; // r2
  runtime_hmap *byName; // r3
  _DWORD *v24; // r0
  unsigned int v25; // r3
  unsigned int v26; // r4
  crypto_x509_Certificate_0 *v27; // r5
  crypto_x509_Certificate_0 *v28; // r1
  unsigned int v29; // r2
  _DWORD *v30; // r3
  interface__0 data; // [sp+4h] [bp-8Ch]
  interface__0 dataa; // [sp+4h] [bp-8Ch]
  retval_1A7508 num; // [sp+10h] [bp-80h] BYREF
  _BYTE key[28]; // [sp+2Ch] [bp-64h] BYREF
  _BYTE v35[27]; // [sp+48h] [bp-48h] BYREF
  char v36; // [sp+63h] [bp-2Dh] BYREF
  unsigned int v37; // [sp+64h] [bp-2Ch]
  int len; // [sp+68h] [bp-28h]
  string v39; // [sp+6Ch] [bp-24h]
  crypto_x509_lazyCert_0 *v40; // [sp+74h] [bp-1Ch]
  _DWORD *v41; // [sp+78h] [bp-18h]
  _DWORD src[5]; // [sp+7Ch] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( !cert )
  {
LABEL_xC44:
    dataa._type = (internal_abi_Type *)&RTYPE_string;
    dataa.data = &stru_376150.m0inv;
    runtime_gopanic(dataa);
  }

  num = crypto_sha256_Sum224(cert->Raw);
  v5 = v35;
  p_num = &num;
  do
  {
    v7 = p_num->arr[0];
    p_num = (retval_1A7508 *)((char *)p_num + 1);
    *v5++ = v7;
  }
  while ( (int)p_num <= (int)&num.arr[27] );

  v8 = key;
  v9 = v35;
  do
  {
    v10 = *v9++;
    *v8++ = v10;
  }
  while ( (int)v9 <= (int)&v36 );

  *(string *)num.arr = runtime_slicebytetostring(nullptr, cert->RawSubject.array, cert->RawSubject.len);
  v37 = *(_DWORD *)&num.arr[4];
  v39.str = *(uint8 **)num.arr;
  v11 = runtime_newobject((internal_abi_Type *)&stru_2D6930);
  *v11 = crypto_x509__ptr_CertPool_AddCert_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v12 = cert;
    *v2 = cert;
  }
  else
  {
    v12 = cert;
  }

  v11[1] = v12;
  if ( !v11 )
  {
    data._type = (internal_abi_Type *)&RTYPE_string;
    data.data = &sGetcertCanTBeN;
    runtime_gopanic(data);
    goto LABEL_xC44;
  }

  v41 = v11;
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
    *(_slice_uint8 *)num.arr = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(v37, (unsigned int)v39.str));
    v13 = *(_DWORD *)num.arr;
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECBC)(
      0,
      src,
      *(_DWORD *)&num.arr[8],
      *(_DWORD *)&num.arr[4]);
    src[0] = v13;
    src[1] = v14;
    src[2] = v15;
    src[4] = v41;
    v16 = s;
    cap = s->lazyCerts.cap;
    v18 = s->lazyCerts.len + 1;
    array = s->lazyCerts.array;
    if ( cap < v18 )
    {
      *(runtime_slice *)&num.arr[8] = runtime_growslice(
                                        s->lazyCerts.array,
                                        v18,
                                        cap,
                                        1,
                                        (internal_abi_Type *)&RTYPE_crypto_x509_lazyCert);
      v20 = *(crypto_x509_lazyCert_0 **)&num.arr[8];
      v18 = *(_DWORD *)&num.arr[12];
      v21 = s;
      s->lazyCerts.cap = *(_DWORD *)&num.arr[16];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = (crypto_x509_Certificate_0 *)v20;
        v2[1] = (crypto_x509_Certificate_0 *)v21->lazyCerts.array;
      }

      v21->lazyCerts.array = v20;
      v16 = v21;
      array = v20;
    }

    v16->lazyCerts.len = v18;
    v22 = &array[v18 - 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v40 = v22;
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_lazyCert, v22, src);
    }

    ((void (*)(void))loc_8F0AC)();
    byName = (runtime_hmap *)s->byName;
    len = s->lazyCerts.len;
    *(_DWORD *)&num.arr[4] = runtime_mapassign_faststr(
                               (internal_abi_MapType *)&RTYPE_map_string__slice_int,
                               byName,
                               (string)__PAIR64__(v37, (unsigned int)v39.str));
    v24 = *(_DWORD **)&num.arr[4];
    v25 = *(_DWORD *)(*(_DWORD *)&num.arr[4] + 8);
    v26 = *(_DWORD *)(*(_DWORD *)&num.arr[4] + 4) + 1;
    v27 = **(crypto_x509_Certificate_0 ***)&num.arr[4];
    if ( v25 < v26 )
    {
      v39.len = *(_DWORD *)&num.arr[4];
      *(runtime_slice *)&num.arr[8] = runtime_growslice(v27, v26, v25, 1, (internal_abi_Type *)&RTYPE_int);
      v28 = *(crypto_x509_Certificate_0 **)&num.arr[8];
      v29 = *(_DWORD *)&num.arr[12];
      v30 = (_DWORD *)v39.len;
      *(_DWORD *)(v39.len + 8) = *(_DWORD *)&num.arr[16];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v28;
        v2[1] = (crypto_x509_Certificate_0 *)*v30;
      }

      *v30 = v28;
      v24 = v30;
      v26 = v29;
      v27 = v28;
    }

    v24[1] = v26;
    *((_DWORD *)v27 + v26 - 1) = len - 1;
  }
}
