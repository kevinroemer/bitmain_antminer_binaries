// crypto/tls.unmarshalCertificate
bool __gostk crypto_tls_unmarshalCertificate(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        crypto_tls_Certificate_0 *certificate)
{
  uint8 *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_Certificate_0 *v5; // r2
  unsigned __int32 cap; // r3
  unsigned int v7; // r4
  _slice_uint8 *array; // r5
  _slice_uint8 *v9; // r1
  int len; // r2
  crypto_tls_Certificate_0 *v11; // r3
  signed __int32 v12; // r6
  int v13; // r3
  char *v14; // r7
  uint8 *v15; // r0
  uint8 *v16; // r6
  int v17; // r0
  uint8 *v18; // r7
  bool v19; // zf
  int v20; // r5
  crypto_tls_Certificate_0 *v21; // r2
  uint8 *v22; // r5
  int v23; // r0
  uint8 *v24; // r7
  bool v25; // zf
  _BOOL4 v26; // r0
  crypto_tls_Certificate_0 *v27; // r2
  unsigned __int32 v28; // r3
  unsigned int v29; // r4
  _slice_uint8 *v30; // r5
  _slice_uint8 *v31; // r1
  int v32; // r2
  crypto_tls_Certificate_0 *v33; // r3
  signed __int32 v34; // r6
  int v35; // r3
  char *v36; // r7
  uint8 *v37; // r0
  runtime_slice v38; // [sp+18h] [bp-5Ch]
  runtime_slice v39; // [sp+18h] [bp-5Ch]
  uint8 v40; // [sp+29h] [bp-4Bh]
  unsigned __int16 v41; // [sp+2Ah] [bp-4Ah]
  vendor_golang_org_x_crypto_cryptobyte_String sctList; // [sp+2Ch] [bp-48h] BYREF
  _slice_uint8 sct; // [sp+38h] [bp-3Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+44h] [bp-30h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+50h] [bp-24h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String certList; // [sp+5Ch] [bp-18h] BYREF
  _slice_uint8 cert; // [sp+68h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  memset(&certList, 0, sizeof(certList));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(s, 3, &certList) )
  {
    return 0;
  }

LABEL_x975C:
  if ( !certList.len )
  {
    return 1;
  }

  memset(&cert, 0, sizeof(cert));
  memset(&extensions, 0, sizeof(extensions));
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
         &certList,
         3,
         (vendor_golang_org_x_crypto_cryptobyte_String *)&cert)
    && vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&certList, 2, &extensions) )
  {
    v5 = certificate;
    cap = certificate->Certificate.cap;
    v7 = certificate->Certificate.len + 1;
    array = certificate->Certificate.array;
    if ( cap < v7 )
    {
      v38 = runtime_growslice(certificate->Certificate.array, v7, cap, 1, (internal_abi_Type *)&RTYPE__slice_uint8);
      v9 = (_slice_uint8 *)v38.array;
      len = v38.len;
      v11 = certificate;
      certificate->Certificate.cap = v38.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v2 = v9;
        *((_DWORD *)v2 + 1) = v11->Certificate.array;
      }

      v11->Certificate.array = v9;
      v7 = len;
      array = v9;
      v5 = v11;
    }

    v5->Certificate.len = v7;
    v12 = cert.cap;
    v13 = 12 * v7 - 12;
    v14 = (char *)array + v13;
    v2 = cert.array;
    *((_DWORD *)v14 + 1) = cert.len;
    *((_DWORD *)v14 + 2) = v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v2 = v15;
      *((_DWORD *)v2 + 1) = *(uint8 **)((char *)&array->array + v13);
      v2 = v15;
    }

    *(uint8 **)((char *)&array->array + v13) = v2;
    while ( 1 )
    {
      do
      {
        if ( !extensions.len )
        {
          goto LABEL_x975C;
        }

        v41 = 0;
        memset(&extData, 0, sizeof(extData));
        if ( extensions.len >= 2 )
        {
          v16 = extensions.array;
          v2 = (uint8 *)(extensions.cap - 2);
          v18 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
          extensions.len -= 2;
          extensions.cap -= 2;
          extensions.array = v18;
          v17 = 2;
        }
        else
        {
          v16 = nullptr;
          v17 = 0;
        }

        v19 = v16 == nullptr;
        if ( v16 )
        {
          if ( !v17 )
          {
            runtime_panicIndex();
          }

          v20 = v16[1];
          v41 = _byteswap_ushort(*(_WORD *)v16);
          v19 = v16 == nullptr;
        }

        if ( v19 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
        {
          return 0;
        }

        v21 = certificate;
      }
      while ( certificate->Certificate.len > 1 );

      if ( v41 == 5 )
      {
        break;
      }

      if ( v41 == 18 )
      {
        memset(&sctList, 0, sizeof(sctList));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sctList)
          || !sctList.len )
        {
          return 0;
        }

        while ( sctList.len )
        {
          memset(&sct, 0, sizeof(sct));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                  &sctList,
                  2,
                  (vendor_golang_org_x_crypto_cryptobyte_String *)&sct)
            || !sct.len )
          {
            return 0;
          }

          v27 = certificate;
          v28 = certificate->SignedCertificateTimestamps.cap;
          v29 = certificate->SignedCertificateTimestamps.len + 1;
          v30 = certificate->SignedCertificateTimestamps.array;
          if ( v28 < v29 )
          {
            v39 = runtime_growslice(
                    certificate->SignedCertificateTimestamps.array,
                    v29,
                    v28,
                    1,
                    (internal_abi_Type *)&RTYPE__slice_uint8);
            v31 = (_slice_uint8 *)v39.array;
            v32 = v39.len;
            v33 = certificate;
            certificate->SignedCertificateTimestamps.cap = v39.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v31;
              *((_DWORD *)v2 + 1) = v33->SignedCertificateTimestamps.array;
            }

            v33->SignedCertificateTimestamps.array = v31;
            v29 = v32;
            v30 = v31;
            v27 = v33;
          }

          v27->SignedCertificateTimestamps.len = v29;
          v34 = sct.cap;
          v35 = 12 * v29 - 12;
          v36 = (char *)v30 + v35;
          v2 = sct.array;
          *((_DWORD *)v36 + 1) = sct.len;
          *((_DWORD *)v36 + 2) = v34;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v2 = v37;
            *((_DWORD *)v2 + 1) = *(uint8 **)((char *)&v30->array + v35);
            v2 = v37;
          }

          *(uint8 **)((char *)&v30->array + v35) = v2;
        }

LABEL_x9AE0:
        if ( extData.len )
        {
          return 0;
        }
      }
    }

    v40 = 0;
    if ( extData.len )
    {
      v22 = extData.array;
      v24 = &extData.array[((1 - extData.cap) >> 31) & 1];
      --extData.len;
      --extData.cap;
      extData.array = v24;
      v23 = 1;
    }
    else
    {
      v22 = nullptr;
      v23 = 0;
    }

    v25 = v22 == nullptr;
    if ( v22 )
    {
      if ( !v23 )
      {
        runtime_panicIndex();
      }

      v40 = *v22;
      v25 = v22 == nullptr;
    }

    if ( v25 )
    {
      v26 = 1;
    }

    else if ( v40 == 1 )
    {
      v26 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
               &extData,
               3,
               (vendor_golang_org_x_crypto_cryptobyte_String *)&certificate->OCSPStaple);
      v21 = certificate;
    }
    else
    {
      v26 = 1;
    }

    if ( v26 || !v21->OCSPStaple.len )
    {
      return 0;
    }

    goto LABEL_x9AE0;
  }

  return 0;
}
