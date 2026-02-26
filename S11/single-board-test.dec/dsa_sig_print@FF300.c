bool __fastcall dsa_sig_print(_DWORD *a1, int a2, int *a3, int a4)
{
  int v7; // r3
  int v8; // r2
  int **v9; // r0
  int **v10; // r4
  int *v11; // r0
  unsigned int v12; // r5
  int v13; // r0
  int v14; // r5
  int v15; // r0
  int *v16; // r0
  int v17; // r0
  int v18; // r1
  unsigned int v19; // r1
  _BYTE *v20; // r6
  _BOOL4 v21; // r5
  int v23; // [sp+Ch] [bp-4h] BYREF

  if ( !a3 )
  {
    return BIO_puts(a1, (int)"\n") > 0;
  }

  v7 = a3[2];
  v8 = *a3;
  v23 = v7;
  v9 = (int **)d2i_DSA_SIG(0, (int)&v23, v8);
  v10 = v9;
  if ( !v9 )
  {
    return X509_signature_dump(a1, a3, a4);
  }

  v11 = *v9;
  v12 = (unsigned int)v11;
  if ( v11 )
  {
    v13 = BN_num_bits(v11);
    v14 = v13 + 14;
    v15 = v13 + 7;
    if ( v15 >= 0 )
    {
      v14 = v15;
    }

    v12 = v14 >> 3;
  }

  v16 = v10[1];
  if ( v16 )
  {
    v17 = BN_num_bits(v16);
    v18 = v17 + 7;
    if ( v17 + 7 < 0 )
    {
      v18 = v17 + 14;
    }

    v19 = v18 >> 3;
    if ( v12 < v19 )
    {
      v12 = v19;
    }
  }

  v20 = CRYPTO_malloc(v12 + 10, (int)"dsa_ameth.c", 547);
  if ( v20 )
  {
    v21 = BIO_write((int)a1, (int)"\n", 1) == 1
       && ASN1_bn_print(a1, "r:   ", *v10, v20, a4)
       && ASN1_bn_print(a1, "s:   ", v10[1], v20, a4) != 0;
    CRYPTO_free(v20);
  }
  else
  {
    v21 = 0;
    ERR_put_error(10, 125, 65, (int)"dsa_ameth.c", 549);
  }

  DSA_SIG_free((void ***)v10);
  return v21;
}
