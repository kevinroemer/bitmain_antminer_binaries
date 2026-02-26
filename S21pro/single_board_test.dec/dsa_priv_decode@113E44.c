int __fastcall dsa_priv_decode(int a1, int a2)
{
  int result; // r0
  int v4; // r0
  int v5; // r5
  _DWORD *v6; // r6
  int v7; // r8
  int v8; // r4
  int v9; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r3
  void *v13; // [sp+8h] [bp-18h] BYREF
  int v14; // [sp+Ch] [bp-14h] BYREF
  int v15; // [sp+10h] [bp-10h] BYREF
  int v16; // [sp+14h] [bp-Ch] BYREF
  int *v17; // [sp+18h] [bp-8h] BYREF
  _DWORD *v18; // [sp+1Ch] [bp-4h] BYREF

  result = PKCS8_pkey_get0(nullptr, (int *)&v13, &v15, &v18, a2);
  if ( result )
  {
    X509_ALGOR_get0(nullptr, &v16, &v17, v18);
    v4 = d2i_ASN1_INTEGER(nullptr, &v13, v15);
    v5 = v4;
    if ( v4
      && *(_DWORD *)(v4 + 4) != 258
      && v16 == 16
      && (v9 = *v17, v14 = v17[2], (v6 = (_DWORD *)d2i_DSAparams(0, &v14, v9)) != nullptr) )
    {
      v10 = BN_secure_new();
      v6[6] = v10;
      if ( v10 && ASN1_INTEGER_to_BN(v5, v10) )
      {
        v11 = BN_new();
        v6[5] = v11;
        if ( v11 )
        {
          v7 = BN_CTX_new();
          if ( v7 )
          {
            BN_set_flags(v6[6], 4);
            if ( BN_mod_exp(v6[5], v6[4], v6[6], v6[2], v7) )
            {
              v8 = 1;
              EVP_PKEY_assign(a1, 116, v6, v12);
              goto LABEL_xEAA;
            }

            ERR_put_error(10, 115, 109, "crypto/dsa/dsa_ameth.c", 184);
          }
          else
          {
            ERR_put_error(10, 115, 65, "crypto/dsa/dsa_ameth.c", 178);
          }
        }
        else
        {
          v7 = 0;
          ERR_put_error(10, 115, 65, "crypto/dsa/dsa_ameth.c", 174);
        }
      }
      else
      {
        v7 = 0;
        ERR_put_error(10, 115, 109, "crypto/dsa/dsa_ameth.c", 169);
      }
    }
    else
    {
      v6 = nullptr;
      v7 = 0;
      ERR_put_error(10, 115, 104, "crypto/dsa/dsa_ameth.c", 194);
    }

    v8 = 0;
    DSA_free(v6);

LABEL_xEAA:
    BN_CTX_free(v7);
    ASN1_STRING_clear_free(v5);
    return v8;
  }

  return result;
}
