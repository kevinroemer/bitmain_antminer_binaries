int __fastcall dh_priv_decode(int a1, int a2)
{
  int result; // r0
  int v4; // r4
  int v5; // r5
  void *v6; // r1
  int v7; // r2
  int v8; // r0
  void *v9; // [sp+8h] [bp-18h] BYREF
  int v10; // [sp+Ch] [bp-14h] BYREF
  int v11; // [sp+10h] [bp-10h] BYREF
  int v12; // [sp+14h] [bp-Ch] BYREF
  int *v13; // [sp+18h] [bp-8h] BYREF
  _DWORD *v14; // [sp+1Ch] [bp-4h] BYREF

  result = PKCS8_pkey_get0(nullptr, (int *)&v9, &v11, &v14, a2);
  if ( result )
  {
    X509_ALGOR_get0(nullptr, &v12, &v13, v14);
    if ( v12 == 16 && (v4 = d2i_ASN1_INTEGER(nullptr, &v9, v11)) != 0 )
    {
      v6 = *(void **)(a1 + 12);
      v7 = *v13;
      v10 = v13[2];
      if ( v6 == &dhx_asn1_meth )
      {
        v5 = d2i_DHxparams(0, &v10, v7);
      }
      else
      {
        v5 = d2i_DHparams(0, &v10, v7);
      }

      if ( v5 )
      {
        v8 = BN_secure_new();
        *(_DWORD *)(v5 + 24) = v8;
        if ( v8 && ASN1_INTEGER_to_BN(v4, v8) )
        {
          if ( DH_generate_key(v5) )
          {
            EVP_PKEY_assign(a1, **(_DWORD **)(a1 + 12), v5, *(_DWORD *)(a1 + 12));
            ASN1_STRING_clear_free(v4);
            return 1;
          }
        }
        else
        {
          ERR_put_error(5, 110, 106, "crypto/dh/dh_ameth.c", 181);
        }

LABEL_xDB4:
        DH_free(v5);
        ASN1_STRING_clear_free(v4);
        return 0;
      }
    }
    else
    {
      v4 = 0;
    }

    v5 = 0;
    ERR_put_error(5, 110, 114, "crypto/dh/dh_ameth.c", 195);
    goto LABEL_xDB4;
  }

  return result;
}
