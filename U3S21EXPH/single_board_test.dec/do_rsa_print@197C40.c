bool __fastcall do_rsa_print(_DWORD *a1, int **a2, int a3, int a4)
{
  int *v5; // r0
  unsigned int v9; // r5
  int v10; // r0
  int v11; // r5
  int *v12; // r0
  int v13; // r0
  int v14; // r6
  unsigned int v15; // r6
  _BYTE *v16; // r5
  int *v17; // r0
  int v18; // r6
  _BOOL4 v19; // r4
  const char *v21; // r6
  const char *v22; // r1
  int *v23; // r0
  int v24; // r0
  int v25; // r3
  int v26; // r0
  unsigned int v27; // r0
  int *v28; // r0
  int v29; // r0
  int v30; // r3
  int v31; // r0
  unsigned int v32; // r0
  int *v33; // r0
  int v34; // r0
  int v35; // r3
  int v36; // r0
  unsigned int v37; // r0
  int *v38; // r0
  int v39; // r0
  int v40; // r3
  int v41; // r0
  unsigned int v42; // r0
  int *v43; // r0
  int v44; // r0
  int v45; // r3
  int v46; // r0
  unsigned int v47; // r0
  int *v48; // r0
  int v49; // r0
  int v50; // r3
  int v51; // r0
  unsigned int v52; // r0

  v5 = a2[4];
  v9 = (unsigned int)v5;
  if ( v5 )
  {
    v10 = BN_num_bits(v5);
    v11 = v10 + 14;
    if ( v10 + 7 >= 0 )
    {
      v11 = v10 + 7;
    }

    v9 = v11 >> 3;
  }

  v12 = a2[5];
  if ( v12 )
  {
    v13 = BN_num_bits(v12);
    v14 = v13 + 7;
    if ( v13 + 7 < 0 )
    {
      v14 = v13 + 14;
    }

    v15 = v14 >> 3;
    if ( v9 < v15 )
    {
      v9 = v15;
    }
  }

  if ( a4 )
  {
    v23 = a2[6];
    if ( v23 )
    {
      v24 = BN_num_bits(v23);
      v25 = v24 + 14;
      v26 = v24 + 7;
      if ( v26 < 0 )
      {
        v26 = v25;
      }

      v27 = v26 >> 3;
      if ( v9 < v27 )
      {
        v9 = v27;
      }
    }

    v28 = a2[7];
    if ( v28 )
    {
      v29 = BN_num_bits(v28);
      v30 = v29 + 14;
      v31 = v29 + 7;
      if ( v31 < 0 )
      {
        v31 = v30;
      }

      v32 = v31 >> 3;
      if ( v9 < v32 )
      {
        v9 = v32;
      }
    }

    v33 = a2[8];
    if ( v33 )
    {
      v34 = BN_num_bits(v33);
      v35 = v34 + 14;
      v36 = v34 + 7;
      if ( v36 < 0 )
      {
        v36 = v35;
      }

      v37 = v36 >> 3;
      if ( v9 < v37 )
      {
        v9 = v37;
      }
    }

    v38 = a2[9];
    if ( v38 )
    {
      v39 = BN_num_bits(v38);
      v40 = v39 + 14;
      v41 = v39 + 7;
      if ( v41 < 0 )
      {
        v41 = v40;
      }

      v42 = v41 >> 3;
      if ( v9 < v42 )
      {
        v9 = v42;
      }
    }

    v43 = a2[10];
    if ( v43 )
    {
      v44 = BN_num_bits(v43);
      v45 = v44 + 14;
      v46 = v44 + 7;
      if ( v46 < 0 )
      {
        v46 = v45;
      }

      v47 = v46 >> 3;
      if ( v9 < v47 )
      {
        v9 = v47;
      }
    }

    v48 = a2[11];
    if ( v48 )
    {
      v49 = BN_num_bits(v48);
      v50 = v49 + 14;
      v51 = v49 + 7;
      if ( v51 < 0 )
      {
        v51 = v50;
      }

      v52 = v51 >> 3;
      if ( v9 < v52 )
      {
        v9 = v52;
      }
    }
  }

  v16 = CRYPTO_malloc(v9 + 10, (int)"rsa_ameth.c", 204);
  if ( !v16 )
  {
    v19 = 0;
    ERR_put_error(4, 146, 65, (int)"rsa_ameth.c", 206);
    return v19;
  }

  v17 = a2[4];
  v18 = (int)v17;
  if ( v17 )
  {
    v18 = BN_num_bits(v17);
  }

  if ( !BIO_indent(a1, a3, 128) )
  {
    goto LABEL_xCB0;
  }

  if ( a4 && a2[6] )
  {
    if ( BIO_printf((int)a1, "Private-Key: (%d bit)\n", v18) <= 0 )
    {
      goto LABEL_xCB0;
    }

    v21 = "publicExponent:";
    v22 = "modulus:";
  }
  else
  {
    if ( BIO_printf((int)a1, "Public-Key: (%d bit)\n", v18) <= 0 )
    {
      goto LABEL_xCB0;
    }

    v21 = "Exponent:";
    v22 = "Modulus:";
  }

  if ( ASN1_bn_print(a1, v22, a2[4], v16, a3) && ASN1_bn_print(a1, v21, a2[5], v16, a3) )
  {
    if ( !a4 )
    {
      v19 = 1;
      goto LABEL_xCB2;
    }

    if ( ASN1_bn_print(a1, "privateExponent:", a2[6], v16, a3)
      && ASN1_bn_print(a1, "prime1:", a2[7], v16, a3)
      && ASN1_bn_print(a1, "prime2:", a2[8], v16, a3)
      && ASN1_bn_print(a1, "exponent1:", a2[9], v16, a3)
      && ASN1_bn_print(a1, "exponent2:", a2[10], v16, a3) )
    {
      v19 = ASN1_bn_print(a1, "coefficient:", a2[11], v16, a3) != 0;
      goto LABEL_xCB2;
    }
  }

LABEL_xCB0:
  v19 = 0;

LABEL_xCB2:
  CRYPTO_free(v16);
  return v19;
}
