bool __fastcall do_dsa_print(_DWORD *a1, int **a2, int a3, int a4)
{
  int *v7; // r6
  int *v8; // r7
  const char *v9; // r10
  int *v10; // r0
  unsigned int v11; // r4
  int v12; // r0
  int v13; // r4
  int v14; // r0
  int *v15; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r0
  unsigned int v19; // r0
  int *v20; // r0
  int v21; // r0
  int v22; // r3
  int v23; // r0
  unsigned int v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r0
  unsigned int v28; // r0
  int v29; // r0
  int v30; // r3
  int v31; // r0
  unsigned int v32; // r0
  _BYTE *v33; // r4
  _BOOL4 v34; // r5
  int v36; // r0

  if ( a4 == 2 )
  {
    v7 = a2[7];
    v8 = a2[6];
    v9 = "Private-Key";
  }

  else if ( a4 <= 0 )
  {
    v8 = nullptr;
    v9 = "DSA-Parameters";
    v7 = nullptr;
  }
  else
  {
    v7 = nullptr;
    v8 = a2[6];
    if ( a4 == 1 )
    {
      v9 = "Public-Key";
    }
    else
    {
      v9 = "DSA-Parameters";
    }
  }

  v10 = a2[3];
  v11 = (unsigned int)v10;
  if ( v10 )
  {
    v12 = BN_num_bits(v10);
    v13 = v12 + 14;
    v14 = v12 + 7;
    if ( v14 >= 0 )
    {
      v13 = v14;
    }

    v11 = v13 >> 3;
  }

  v15 = a2[4];
  if ( v15 )
  {
    v16 = BN_num_bits(v15);
    v17 = v16 + 14;
    v18 = v16 + 7;
    if ( v18 < 0 )
    {
      v18 = v17;
    }

    v19 = v18 >> 3;
    if ( v11 < v19 )
    {
      v11 = v19;
    }
  }

  v20 = a2[5];
  if ( v20 )
  {
    v21 = BN_num_bits(v20);
    v22 = v21 + 14;
    v23 = v21 + 7;
    if ( v23 < 0 )
    {
      v23 = v22;
    }

    v24 = v23 >> 3;
    if ( v11 < v24 )
    {
      v11 = v24;
    }
  }

  if ( v7 )
  {
    v25 = BN_num_bits(v7);
    v26 = v25 + 14;
    v27 = v25 + 7;
    if ( v27 < 0 )
    {
      v27 = v26;
    }

    v28 = v27 >> 3;
    if ( v11 < v28 )
    {
      v11 = v28;
    }
  }

  if ( v8 )
  {
    v29 = BN_num_bits(v8);
    v30 = v29 + 14;
    v31 = v29 + 7;
    if ( v31 < 0 )
    {
      v31 = v30;
    }

    v32 = v31 >> 3;
    if ( v11 < v32 )
    {
      v11 = v32;
    }
  }

  v33 = CRYPTO_malloc(v11 + 10, (int)"dsa_ameth.c", 445);
  if ( v33 )
  {
    v34 = (!v7
        || BIO_indent(a1, a3, 128) && (v36 = BN_num_bits(a2[3]), BIO_printf((int)a1, "%s: (%d bit)\n", v9, v36) > 0))
       && ASN1_bn_print(a1, "priv:", v7, v33, a3)
       && ASN1_bn_print(a1, "pub: ", v8, v33, a3)
       && ASN1_bn_print(a1, "P:   ", a2[3], v33, a3)
       && ASN1_bn_print(a1, "Q:   ", a2[4], v33, a3)
       && ASN1_bn_print(a1, "G:   ", a2[5], v33, a3) != 0;
    CRYPTO_free(v33);
  }
  else
  {
    v34 = 0;
    ERR_put_error(10, 104, 65, (int)"dsa_ameth.c", 447);
  }

  return v34;
}
