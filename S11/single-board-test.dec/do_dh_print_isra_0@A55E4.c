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
  int v44; // r0
  int v45; // r4
  int v46; // r4
  int v47; // r2
  int v49; // r2
  int v50; // r2
  int v51; // r10
  int v52; // r7
  int v53; // r2
  __int16 *v54; // r3
  int v55; // r3
  int v56; // r2

  if ( a4 == 2 )
  {
    v8 = (_DWORD *)a2[6];

LABEL_x5606:
    v9 = (_DWORD *)a2[5];
    goto LABEL_x560A;
  }

  v8 = nullptr;
  if ( a4 > 0 )
  {
    goto LABEL_x5606;
  }

  v9 = nullptr;

LABEL_x560A:
  v10 = (_DWORD *)a2[2];
  if ( !v10 )
  {
    goto LABEL_x574A;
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
LABEL_x574A:
    v47 = 67;

LABEL_x574C:
    v46 = 0;
    ERR_put_error(5, 100, v47, "dh_ameth.c", 428);
    return v46;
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
    v47 = 65;
    goto LABEL_x574C;
  }

  BIO_indent(a1, a3, 128);
  v44 = BN_num_bits((_DWORD *)a2[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", v42, v44) <= 0 )
  {
    goto LABEL_x572E;
  }

  v45 = a3 + 4;
  if ( !ASN1_bn_print(a1, "private-key:", v8, v43, a3 + 4) )
  {
    goto LABEL_x572E;
  }

  if ( !ASN1_bn_print(a1, "public-key:", v9, v43, a3 + 4) )
  {
    goto LABEL_x572E;
  }

  if ( !ASN1_bn_print(a1, "prime:", a2[2], v43, a3 + 4) )
  {
    goto LABEL_x572E;
  }

  if ( !ASN1_bn_print(a1, "generator:", a2[3], v43, a3 + 4) )
  {
    goto LABEL_x572E;
  }

  v49 = a2[9];
  if ( v49 )
  {
    if ( !ASN1_bn_print(a1, "subgroup order:", v49, v43, a3 + 4) )
    {
      goto LABEL_x572E;
    }
  }

  v50 = a2[10];
  if ( v50 )
  {
    if ( !ASN1_bn_print(a1, "subgroup factor:", v50, v43, a3 + 4) )
    {
      goto LABEL_x572E;
    }
  }

  if ( a2[11] )
  {
    BIO_indent(a1, a3 + 4, 128);
    v51 = a3 + 8;
    BIO_puts(a1, "seed:");
    v52 = 0;
    while ( 1 )
    {
      v55 = a2[12];
      if ( v52 >= v55 )
      {
        break;
      }

      if ( v52 == 15 * (v52 / 15) )
      {
        if ( BIO_puts(a1, "\n") <= 0 || !BIO_indent(a1, v51, 128) )
        {
          goto LABEL_x572E;
        }

        v55 = a2[12];
      }

      v53 = *(unsigned __int8 *)(a2[11] + v52++);
      if ( v52 == v55 )
      {
        v54 = (__int16 *)&ptr;
      }
      else
      {
        v54 = &word_172A18;
      }

      if ( BIO_printf(a1, "%02x%s", v53, v54) <= 0 )
      {
        goto LABEL_x572E;
      }
    }

    if ( BIO_write(a1, "\n", 1) <= 0 )
    {
      return 0;
    }
  }

  if ( ((v56 = a2[13]) == 0 || ASN1_bn_print(a1, "counter:", v56, v43, v45))
    && (!a2[4] || (BIO_indent(a1, v45, 128), BIO_printf(a1, "recommended-private-length: %d bits\n", a2[4]) > 0)) )
  {
    v46 = 1;
  }
  else
  {
LABEL_x572E:
    v46 = 0;
    ERR_put_error(5, 100, 7, "dh_ameth.c", 428);
  }

  CRYPTO_free(v43);
  return v46;
}
