// crypto/x509.getSignatureAlgorithmFromAI
int __gostk crypto_x509_getSignatureAlgorithmFromAI(crypto_x509_pkix_AlgorithmIdentifier ai)
{
  int v1; // r10
  int v2; // r1
  signed __int32 i; // r1
  signed __int32 j; // r1
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ *v5; // r0
  int kk; // r3
  signed __int32 cap; // r4
  crypto_x509_pssParameters *v8; // r0
  signed __int32 len; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r1
  signed __int32 v13; // r1
  signed __int32 k; // r4
  signed __int32 v15; // r2
  signed __int32 m; // r5
  signed __int32 v17; // r2
  int v18; // r1
  signed __int32 v19; // r1
  signed __int32 *array; // r3
  signed __int32 n; // r4
  signed __int32 ii; // r4
  signed __int32 jj; // r4
  int v24; // r3
  signed __int32 mm; // r1
  uint8 *typ; // [sp+4h] [bp-84h]
  uint8 *typa; // [sp+4h] [bp-84h]
  interface__0 vala; // [sp+10h] [bp-78h]
  interface__0 valb; // [sp+10h] [bp-78h]
  unsigned __int8 val; // [sp+10h] [bp-78h]
  int details; // [sp+34h] [bp-54h]
  int details_12; // [sp+40h] [bp-48h]
  int details_16; // [sp+44h] [bp-44h]
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ *v34; // [sp+7Ch] [bp-Ch]
  crypto_x509_pssParameters *p_crypto_x509_pssParameters; // [sp+80h] [bp-8h]
  crypto_x509_pkix_AlgorithmIdentifier *p_crypto_x509_pkix_AlgorithmIdentifier; // [sp+84h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( ai.Algorithm.len != crypto_x509_oidSignatureEd25519.len )
  {
    goto LABEL_x8D8;
  }

  for ( i = 0; i < ai.Algorithm.len; ++i )
  {
    if ( crypto_x509_oidSignatureEd25519.array[i] != ai.Algorithm.array[i] )
    {
      goto LABEL_x8D8;
    }
  }

  if ( ai.Parameters.FullBytes.len )
  {
    return 0;
  }

LABEL_x8D8:
  if ( crypto_x509_oidSignatureRSAPSS.len == ai.Algorithm.len )
  {
    for ( j = 0; j < ai.Algorithm.len; ++j )
    {
      if ( crypto_x509_oidSignatureRSAPSS.array[j] != ai.Algorithm.array[j] )
      {
        goto LABEL_x920;
      }
    }

    p_crypto_x509_pssParameters = (crypto_x509_pssParameters *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_pssParameters);
    vala._type = &RTYPE__ptr_crypto_x509_pssParameters;
    vala.data = p_crypto_x509_pssParameters;
    if ( encoding_asn1_UnmarshalWithParams(ai.Parameters.FullBytes, vala, 0).err.tab )
    {
      return 0;
    }
    else
    {
      p_crypto_x509_pkix_AlgorithmIdentifier = (crypto_x509_pkix_AlgorithmIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_pkix_AlgorithmIdentifier);
      cap = p_crypto_x509_pssParameters->MGF.Parameters.FullBytes.cap;
      valb._type = &RTYPE__ptr_crypto_x509_pkix_AlgorithmIdentifier;
      valb.data = p_crypto_x509_pkix_AlgorithmIdentifier;
      if ( encoding_asn1_UnmarshalWithParams(p_crypto_x509_pssParameters->MGF.Parameters.FullBytes, valb, 0).err.tab )
      {
        return 0;
      }
      else
      {
        v8 = p_crypto_x509_pssParameters;
        len = p_crypto_x509_pssParameters->Hash.Parameters.FullBytes.len;
        if ( len )
        {
          if ( len == encoding_asn1_NullBytes.len )
          {
            typ = p_crypto_x509_pssParameters->Hash.Parameters.FullBytes.array;
            runtime_memequal();
            v10 = val;
            v8 = p_crypto_x509_pssParameters;
          }
          else
          {
            v10 = 0;
          }

          v11 = v10 ^ 1;
        }
        else
        {
          v11 = 0;
        }

        if ( v11 )
        {
          v12 = 1;
        }
        else
        {
          v13 = v8->MGF.Algorithm.len;
          if ( crypto_x509_oidMGF1.len == v13 )
          {
            for ( k = 0; k < v13; ++k )
            {
              if ( crypto_x509_oidMGF1.array[k] != v8->MGF.Algorithm.array[k] )
              {
                v12 = 1;
                goto LABEL_xB68;
              }
            }

            v15 = p_crypto_x509_pkix_AlgorithmIdentifier->Algorithm.len;
            if ( v15 == v8->Hash.Algorithm.len )
            {
              for ( m = 0; m < v15; ++m )
              {
                if ( v8->Hash.Algorithm.array[m] != p_crypto_x509_pkix_AlgorithmIdentifier->Algorithm.array[m] )
                {
                  v12 = 1;
                  goto LABEL_xB68;
                }
              }

              v17 = p_crypto_x509_pkix_AlgorithmIdentifier->Parameters.FullBytes.len;
              if ( v17 )
              {
                if ( v17 == encoding_asn1_NullBytes.len )
                {
                  typa = p_crypto_x509_pkix_AlgorithmIdentifier->Parameters.FullBytes.array;
                  runtime_memequal();
                  v18 = val;
                  v8 = p_crypto_x509_pssParameters;
                }
                else
                {
                  v18 = 0;
                }

                v12 = v18 ^ 1;
              }
              else
              {
                v12 = 0;
              }
            }
            else
            {
              v12 = 1;
            }
          }
          else
          {
            v12 = 1;
          }
        }

LABEL_xB68:
        if ( v12 || v8->TrailerField != 1 )
        {
          return 0;
        }
        else
        {
          v19 = v8->Hash.Algorithm.len;
          array = v8->Hash.Algorithm.array;
          if ( v19 != crypto_x509_oidSHA256.len )
          {
            goto LABEL_xBDC;
          }

          for ( n = 0; n < v19; ++n )
          {
            if ( crypto_x509_oidSHA256.array[n] != array[n] )
            {
              goto LABEL_xBDC;
            }
          }

          if ( v8->SaltLength == 32 )
          {
            return 13;
          }
          else
          {
LABEL_xBDC:
            if ( crypto_x509_oidSHA384.len != v19 )
            {
              goto LABEL_xC34;
            }

            for ( ii = 0; ii < v19; ++ii )
            {
              if ( crypto_x509_oidSHA384.array[ii] != array[ii] )
              {
                goto LABEL_xC34;
              }
            }

            if ( v8->SaltLength == 48 )
            {
              return 14;
            }
            else
            {
LABEL_xC34:
              if ( crypto_x509_oidSHA512.len != v19 )
              {
                return 0;
              }

              for ( jj = 0; jj < v19; ++jj )
              {
                if ( crypto_x509_oidSHA512.array[jj] != array[jj] )
                {
                  return 0;
                }
              }

              if ( v8->SaltLength == 64 )
              {
                return 15;
              }
              else
              {
                return 0;
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_x920:
    v5 = crypto_x509_signatureAlgorithmDetails.array;
    for ( kk = crypto_x509_signatureAlgorithmDetails.len; ; kk = v24 - 1 )
    {
      if ( kk <= 0 )
      {
        return 0;
      }

      v34 = v5;
      ((void (*)(void))loc_8F044)();
      if ( details_16 == ai.Algorithm.len )
      {
        break;
      }

LABEL_xCA4:
      v5 = v34 + 1;
    }

    for ( mm = 0; mm < ai.Algorithm.len; ++mm )
    {
      if ( *(_DWORD *)(details_12 + 4 * mm) != ai.Algorithm.array[mm] )
      {
        goto LABEL_xCA4;
      }
    }

    return details;
  }
}
