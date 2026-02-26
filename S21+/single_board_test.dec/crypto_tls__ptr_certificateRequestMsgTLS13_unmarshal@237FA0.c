// crypto/tls.(*certificateRequestMsgTLS13).unmarshal
bool __gostk crypto_tls__ptr_certificateRequestMsgTLS13_unmarshal(
        crypto_tls_certificateRequestMsgTLS13 *m,
        _slice_uint8 data)
{
  uint8 *v2; // r8
  int v3; // r10
  int v4; // r1
  bool ocspStapling; // t1
  uint8 *array; // r4
  uint8 *v7; // r5
  _BOOL4 v8; // r0
  _BOOL4 v9; // r0
  uint8 *v10; // r5
  int v11; // r0
  uint8 *v12; // r7
  bool v13; // zf
  int v14; // r4
  crypto_tls_certificateRequestMsgTLS13 *v15; // r2
  crypto_tls_certificateRequestMsgTLS13 *v16; // r2
  crypto_tls_certificateRequestMsgTLS13 *v17; // r2
  unsigned __int32 cap; // r3
  unsigned int v19; // r4
  _slice_uint8 *v20; // r5
  _slice_uint8 *v21; // r1
  int len; // r2
  crypto_tls_certificateRequestMsgTLS13 *v23; // r3
  signed __int32 v24; // r6
  int v25; // r3
  char *v26; // r7
  uint8 *v27; // r0
  unsigned __int16 *v28; // r4
  int v29; // r0
  uint8 *v30; // r6
  unsigned int v31; // r3
  unsigned int v32; // r5
  crypto_tls_SignatureScheme *v33; // r7
  unsigned __int16 v34; // r4
  crypto_tls_SignatureScheme *v35; // r1
  int v36; // r2
  crypto_tls_certificateRequestMsgTLS13 *v37; // r3
  unsigned __int16 *v38; // r4
  int v39; // r0
  uint8 *v40; // r6
  unsigned int v41; // r3
  unsigned int v42; // r5
  crypto_tls_SignatureScheme *v43; // r7
  unsigned __int16 v44; // r4
  crypto_tls_SignatureScheme *v45; // r1
  int v46; // r2
  crypto_tls_certificateRequestMsgTLS13 *v47; // r3
  runtime_slice v48; // [sp+18h] [bp-74h]
  runtime_slice v49; // [sp+18h] [bp-74h]
  runtime_slice v50; // [sp+18h] [bp-74h]
  unsigned __int16 v51; // [sp+28h] [bp-64h]
  vendor_golang_org_x_crypto_cryptobyte_String sigAndAlgs_0; // [sp+2Ch] [bp-60h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String sigAndAlgs; // [sp+38h] [bp-54h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+44h] [bp-48h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+50h] [bp-3Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+5Ch] [bp-30h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String context; // [sp+68h] [bp-24h] BYREF
  _slice_uint8 ca; // [sp+74h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String auths; // [sp+80h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ocspStapling = m->ocspStapling;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_certificateRequestMsgTLS13, m);
  }

  ((void (__fastcall *)(_DWORD))loc_8ECA8)(0);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  memset(&context, 0, sizeof(context));
  memset(&extensions, 0, sizeof(extensions));
  if ( data.len >= 4 )
  {
    array = s.array;
    v7 = &s.array[((4 - s.cap) >> 31) & 4];
    s.len = data.len - 4;
    s.cap -= 4;
    s.array = v7;
  }
  else
  {
    array = nullptr;
  }

  if ( array )
  {
    v8 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 1, &context);
  }
  else
  {
    v8 = 1;
  }

  if ( v8 )
  {
    v9 = 1;
  }

  else if ( context.len )
  {
    v9 = 1;
  }
  else
  {
    v9 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &extensions);
  }

  if ( v9 || s.len )
  {
    return 0;
  }

  while ( extensions.len )
  {
    v51 = 0;
    memset(&extData, 0, sizeof(extData));
    if ( extensions.len >= 2 )
    {
      v10 = extensions.array;
      v12 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
      extensions.len -= 2;
      extensions.cap -= 2;
      extensions.array = v12;
      v11 = 2;
    }
    else
    {
      v10 = nullptr;
      v11 = 0;
    }

    v13 = v10 == nullptr;
    if ( v10 )
    {
      if ( !v11 )
      {
        runtime_panicIndex();
      }

      v14 = v10[1];
      v51 = _byteswap_ushort(*(_WORD *)v10);
      v13 = v10 == nullptr;
    }

    if ( v13 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
    {
      return 0;
    }

    if ( v51 > 13u )
    {
      switch ( v51 )
      {
        case 18u:
          m->scts = 1;
          goto LABEL_x38328;

        case 47u:
          memset(&auths, 0, sizeof(auths));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &auths) || !auths.len )
          {
            return 0;
          }

          while ( auths.len )
          {
            memset(&ca, 0, sizeof(ca));
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &auths,
                    2,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&ca)
              || !ca.len )
            {
              return 0;
            }

            v17 = m;
            cap = m->certificateAuthorities.cap;
            v19 = m->certificateAuthorities.len + 1;
            v20 = m->certificateAuthorities.array;
            if ( cap < v19 )
            {
              v48 = runtime_growslice(
                      m->certificateAuthorities.array,
                      v19,
                      cap,
                      1,
                      (internal_abi_Type *)&RTYPE__slice_uint8);
              v21 = (_slice_uint8 *)v48.array;
              len = v48.len;
              v23 = m;
              m->certificateAuthorities.cap = v48.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v2 = v21;
                *((_DWORD *)v2 + 1) = v23->certificateAuthorities.array;
              }

              v23->certificateAuthorities.array = v21;
              v19 = len;
              v20 = v21;
              v17 = v23;
            }

            v17->certificateAuthorities.len = v19;
            v24 = ca.cap;
            v25 = 12 * v19 - 12;
            v26 = (char *)v20 + v25;
            v2 = ca.array;
            *((_DWORD *)v26 + 1) = ca.len;
            *((_DWORD *)v26 + 2) = v24;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v27;
              *((_DWORD *)v2 + 1) = *(uint8 **)((char *)&v20->array + v25);
              v2 = v27;
            }

            *(uint8 **)((char *)&v20->array + v25) = v2;
          }

LABEL_x38328:
          if ( extData.len )
          {
            return 0;
          }

          break;

        case 50u:
          memset(&sigAndAlgs_0, 0, sizeof(sigAndAlgs_0));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sigAndAlgs_0)
            || !sigAndAlgs_0.len )
          {
            return 0;
          }

          v16 = m;
          while ( sigAndAlgs_0.len )
          {
            if ( sigAndAlgs_0.len >= 2 )
            {
              v28 = (unsigned __int16 *)sigAndAlgs_0.array;
              v30 = &sigAndAlgs_0.array[((2 - sigAndAlgs_0.cap) >> 31) & 2];
              sigAndAlgs_0.len -= 2;
              sigAndAlgs_0.cap -= 2;
              sigAndAlgs_0.array = v30;
              v29 = 2;
            }
            else
            {
              v28 = nullptr;
              v29 = 0;
            }

            if ( !v28 )
            {
              return 0;
            }

            if ( !v29 )
            {
              runtime_panicIndex();
            }

            v31 = v16->supportedSignatureAlgorithmsCert.cap;
            v32 = v16->supportedSignatureAlgorithmsCert.len + 1;
            v33 = v16->supportedSignatureAlgorithmsCert.array;
            v34 = _byteswap_ushort(*v28);
            if ( v31 < v32 )
            {
              v49 = runtime_growslice(v33, v32, v31, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
              v35 = (crypto_tls_SignatureScheme *)v49.array;
              v36 = v49.len;
              v37 = m;
              m->supportedSignatureAlgorithmsCert.cap = v49.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v2 = v35;
                *((_DWORD *)v2 + 1) = v37->supportedSignatureAlgorithmsCert.array;
              }

              v37->supportedSignatureAlgorithmsCert.array = v35;
              v32 = v36;
              v33 = v35;
              v16 = v37;
            }

            v16->supportedSignatureAlgorithmsCert.len = v32;
            v33[v32 - 1] = v34;
          }

          goto LABEL_x38328;
      }
    }
    else
    {
      if ( v51 == 5 )
      {
        m->ocspStapling = 1;
        goto LABEL_x38328;
      }

      if ( v51 == 13 )
      {
        memset(&sigAndAlgs, 0, sizeof(sigAndAlgs));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sigAndAlgs)
          || !sigAndAlgs.len )
        {
          return 0;
        }

        v15 = m;
        while ( sigAndAlgs.len )
        {
          if ( sigAndAlgs.len >= 2 )
          {
            v38 = (unsigned __int16 *)sigAndAlgs.array;
            v40 = &sigAndAlgs.array[((2 - sigAndAlgs.cap) >> 31) & 2];
            sigAndAlgs.len -= 2;
            sigAndAlgs.cap -= 2;
            sigAndAlgs.array = v40;
            v39 = 2;
          }
          else
          {
            v38 = nullptr;
            v39 = 0;
          }

          if ( !v38 )
          {
            return 0;
          }

          if ( !v39 )
          {
            runtime_panicIndex();
          }

          v41 = v15->supportedSignatureAlgorithms.cap;
          v42 = v15->supportedSignatureAlgorithms.len + 1;
          v43 = v15->supportedSignatureAlgorithms.array;
          v44 = _byteswap_ushort(*v38);
          if ( v41 < v42 )
          {
            v50 = runtime_growslice(v43, v42, v41, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
            v45 = (crypto_tls_SignatureScheme *)v50.array;
            v46 = v50.len;
            v47 = m;
            m->supportedSignatureAlgorithms.cap = v50.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v45;
              *((_DWORD *)v2 + 1) = v47->supportedSignatureAlgorithms.array;
            }

            v47->supportedSignatureAlgorithms.array = v45;
            v42 = v46;
            v43 = v45;
            v15 = v47;
          }

          v15->supportedSignatureAlgorithms.len = v42;
          v43[v42 - 1] = v44;
        }

        goto LABEL_x38328;
      }
    }
  }

  return 1;
}
