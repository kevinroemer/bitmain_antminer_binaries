int __fastcall do_dh_print_isra_0(int a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v8; // r7
  _DWORD *v9; // r9
  _DWORD *v10; // r0
  int v11; // r0
  int v12; // r4
  unsigned int v13; // r4
  _DWORD *v14; // r0
  int v15; // r0
  int v16; // r3
  int v17; // r0
  unsigned int v18; // r0
  _DWORD *v19; // r0
  int v20; // r0
  int v21; // r3
  int v22; // r0
  unsigned int v23; // r0
  _DWORD *v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r0
  unsigned int v28; // r0
  _DWORD *v29; // r0
  int v30; // r0
  int v31; // r3
  int v32; // r0
  unsigned int v33; // r0
  int v34; // r0
  int v35; // r3
  int v36; // r0
  unsigned int v37; // r0
  int v38; // r0
  int v39; // r3
  int v40; // r0
  unsigned int v41; // r0
  const char *v42; // r11
  _BYTE *v43; // r6
  int v44; // r4
  int v45; // r4
  int v46; // r2
  int v48; // r2
  int v49; // r2
  int v50; // r10
  int v51; // r7
  int v52; // r2
  int v53; // r3
  int v54; // r2

  if ( a4 == 2 )
  {
    v8 = (_DWORD *)a2[6];

LABEL_x546:
    v9 = (_DWORD *)a2[5];
    goto LABEL_x54A;
  }

  v8 = nullptr;
  if ( a4 > 0 )
  {
    goto LABEL_x546;
  }

  v9 = nullptr;

LABEL_x54A:
  v10 = (_DWORD *)a2[2];
  if ( !v10 )
  {
    goto LABEL_x68A;
  }

  v11 = BN_num_bits(v10);
  v12 = v11 + 14;
  if ( v11 + 7 >= 0 )
  {
    v12 = v11 + 7;
  }

  v13 = v12 >> 3;
  if ( !v13 )
  {
LABEL_x68A:
    v46 = 67;

LABEL_x68C:
    v45 = 0;
    ERR_put_error(5, 100, v46, "dh_ameth.c", 428);
    return v45;
  }

  v14 = (_DWORD *)a2[3];
  if ( v14 )
  {
    v15 = BN_num_bits(v14);
    v16 = v15 + 14;
    v17 = v15 + 7;
    if ( v17 < 0 )
    {
      v17 = v16;
    }

    v18 = v17 >> 3;
    if ( v13 < v18 )
    {
      v13 = v18;
    }
  }

  v19 = (_DWORD *)a2[9];
  if ( v19 )
  {
    v20 = BN_num_bits(v19);
    v21 = v20 + 14;
    v22 = v20 + 7;
    if ( v22 < 0 )
    {
      v22 = v21;
    }

    v23 = v22 >> 3;
    if ( v13 < v23 )
    {
      v13 = v23;
    }
  }

  v24 = (_DWORD *)a2[10];
  if ( v24 )
  {
    v25 = BN_num_bits(v24);
    v26 = v25 + 14;
    v27 = v25 + 7;
    if ( v27 < 0 )
    {
      v27 = v26;
    }

    v28 = v27 >> 3;
    if ( v13 < v28 )
    {
      v13 = v28;
    }
  }

  v29 = (_DWORD *)a2[13];
  if ( v29 )
  {
    v30 = BN_num_bits(v29);
    v31 = v30 + 14;
    v32 = v30 + 7;
    if ( v32 < 0 )
    {
      v32 = v31;
    }

    v33 = v32 >> 3;
    if ( v13 < v33 )
    {
      v13 = v33;
    }
  }

  if ( v9 )
  {
    v34 = BN_num_bits(v9);
    v35 = v34 + 14;
    v36 = v34 + 7;
    if ( v36 < 0 )
    {
      v36 = v35;
    }

    v37 = v36 >> 3;
    if ( v13 < v37 )
    {
      v13 = v37;
    }
  }

  if ( v8 )
  {
    v38 = BN_num_bits(v8);
    v39 = v38 + 14;
    v40 = v38 + 7;
    if ( v40 < 0 )
    {
      v40 = v39;
    }

    v41 = v40 >> 3;
    if ( v13 < v41 )
    {
      v13 = v41;
    }
  }

  if ( a4 == 2 )
  {
    v42 = "DH Private-Key";
  }

  else if ( a4 == 1 )
  {
    v42 = "DH Public-Key";
  }
  else
  {
    v42 = "DH Parameters";
  }

  v43 = CRYPTO_malloc(v13 + 10, (int)"dh_ameth.c", 375);
  if ( !v43 )
  {
    v46 = 65;
    goto LABEL_x68C;
  }

  BIO_indent(a1, a3, 128);
  BN_num_bits((_DWORD *)a2[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", v42) <= 0 )
  {
    goto LABEL_x66E;
  }

  v44 = a3 + 4;
  if ( !ASN1_bn_print(a1, "private-key:", v8, v43, a3 + 4) )
  {
    goto LABEL_x66E;
  }

  if ( !ASN1_bn_print(a1, "public-key:", v9, v43, a3 + 4) )
  {
    goto LABEL_x66E;
  }

  if ( !ASN1_bn_print(a1, "prime:", a2[2], v43, a3 + 4) )
  {
    goto LABEL_x66E;
  }

  if ( !ASN1_bn_print(a1, "generator:", a2[3], v43, a3 + 4) )
  {
    goto LABEL_x66E;
  }

  v48 = a2[9];
  if ( v48 )
  {
    if ( !ASN1_bn_print(a1, "subgroup order:", v48, v43, a3 + 4) )
    {
      goto LABEL_x66E;
    }
  }

  v49 = a2[10];
  if ( v49 )
  {
    if ( !ASN1_bn_print(a1, "subgroup factor:", v49, v43, a3 + 4) )
    {
      goto LABEL_x66E;
    }
  }

  if ( a2[11] )
  {
    BIO_indent(a1, a3 + 4, 128);
    v50 = a3 + 8;
    BIO_puts(a1, "seed:");
    v51 = 0;
    while ( v51 < a2[12] )
    {
      if ( v51 == 15 * (v51 / 15) )
      {
        if ( BIO_puts(a1, "\n") <= 0 || !BIO_indent(a1, v50, 128) )
        {
          goto LABEL_x66E;
        }

        v53 = a2[12];
      }

      v52 = *(unsigned __int8 *)(a2[11] + v51++);
      if ( BIO_printf(a1, "%02x%s", v52) <= 0 )
      {
        goto LABEL_x66E;
      }
    }

    if ( BIO_write(a1, "\n", 1) <= 0 )
    {
      return 0;
    }
  }

  if ( ((v54 = a2[13]) == 0 || ASN1_bn_print(a1, "counter:", v54, v43, v44))
    && (!a2[4] || (BIO_indent(a1, v44, 128), BIO_printf(a1, "recommended-private-length: %d bits\n", a2[4]) > 0)) )
  {
    v45 = 1;
  }
  else
  {
LABEL_x66E:
    v45 = 0;
    ERR_put_error(5, 100, 7, "dh_ameth.c", 428);
  }

  CRYPTO_free(v43);
  return v45;
}
