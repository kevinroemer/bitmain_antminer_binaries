int __fastcall dh_priv_decode(int a1, int a2)
{
  int result; // r0
  void *v4; // r6
  _DWORD *v5; // r5
  int v6; // r2
  bool v7; // zf
  int v8; // r0
  _BYTE v9[4]; // [sp+8h] [bp-18h] BYREF
  int v10; // [sp+Ch] [bp-14h]
  int v11; // [sp+10h] [bp-10h] BYREF
  int v12; // [sp+14h] [bp-Ch] BYREF
  int *v13; // [sp+18h] [bp-8h] BYREF
  int v14; // [sp+1Ch] [bp-4h] BYREF

  result = PKCS8_pkey_get0(0, v9, &v11, &v14, a2);
  if ( result )
  {
    X509_ALGOR_get0(0, &v12, &v13, v14);
    if ( v12 == 16 && (v4 = (void *)d2i_ASN1_INTEGER(0, v9, v11)) != nullptr )
    {
      v6 = *v13;
      v7 = *(_DWORD *)(a1 + 12) == (_DWORD)&dhx_asn1_meth;
      v10 = v13[2];
      if ( v7 )
      {
        v5 = (_DWORD *)d2i_DHxparams(0);
      }
      else
      {
        v5 = (_DWORD *)d2i_DHparams(0);
      }

      if ( v5 )
      {
        v8 = ASN1_INTEGER_to_BN(v4, 0);
        v5[6] = v8;
        if ( v8 )
        {
          if ( DH_generate_key((int)v5) )
          {
            EVP_PKEY_assign(a1, **(_DWORD **)(a1 + 12), v5);
            ASN1_STRING_clear_free(v4);
            return 1;
          }
        }
        else
        {
          ERR_put_error(5, 110, 106, "dh_ameth.c", 236);
        }

LABEL_xAFD4:
        DH_free(v5);
        ASN1_STRING_clear_free(v4);
        return 0;
      }
    }
    else
    {
      v4 = nullptr;
    }

    v5 = nullptr;
    ERR_put_error(5, 110, 114, "dh_ameth.c", 250);
    goto LABEL_xAFD4;
  }

  return result;
}
