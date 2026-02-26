int __fastcall dsa_pub_decode(_DWORD *a1, int a2)
{
  bool v4; // zf
  _DWORD *v5; // r5
  int v6; // r0
  void *v7; // r6
  int v8; // r0
  int v9; // r2
  char *v10; // [sp+8h] [bp-18h] BYREF
  int v11; // [sp+Ch] [bp-14h] BYREF
  int v12; // [sp+10h] [bp-10h] BYREF
  int v13; // [sp+14h] [bp-Ch] BYREF
  int *v14; // [sp+18h] [bp-8h] BYREF
  _DWORD *v15; // [sp+1Ch] [bp-4h] BYREF

  if ( !X509_PUBKEY_get0_param(nullptr, &v10, &v12, &v15, a2) )
  {
    return 0;
  }

  X509_ALGOR_get0(nullptr, &v13, &v14, v15);
  if ( v13 == 16 )
  {
    v9 = *v14;
    v11 = v14[2];
    v5 = (_DWORD *)d2i_DSAparams(0, (int)&v11, v9);
    if ( !v5 )
    {
      ERR_put_error(10, 117, 104, (int)"dsa_ameth.c", 92);
      return 0;
    }
  }
  else
  {
    v4 = v13 == 5;
    if ( v13 != 5 )
    {
      v4 = v13 == -1;
    }

    if ( !v4 )
    {
      ERR_put_error(10, 117, 105, (int)"dsa_ameth.c", 102);
      return 0;
    }

    v5 = DSA_new();
    if ( !v5 )
    {
      ERR_put_error(10, 117, 65, (int)"dsa_ameth.c", 98);
      return 0;
    }
  }

  v6 = d2i_ASN1_INTEGER(nullptr, &v10, v12);
  v7 = (void *)v6;
  if ( !v6 )
  {
    ERR_put_error(10, 117, 104, (int)"dsa_ameth.c", 107);
    goto LABEL_xF052;
  }

  v8 = ASN1_INTEGER_to_BN(v6, 0);
  v5[6] = v8;
  if ( !v8 )
  {
    ERR_put_error(10, 117, 108, (int)"dsa_ameth.c", 112);
    ASN1_INTEGER_free(v7);

LABEL_xF052:
    DSA_free(v5);
    return 0;
  }

  ASN1_INTEGER_free(v7);
  EVP_PKEY_assign(a1, 116, (int)v5);
  return 1;
}
