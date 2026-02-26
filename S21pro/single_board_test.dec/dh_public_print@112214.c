int __fastcall dh_public_print(int a1, int a2, int a3)
{
  _DWORD *v3; // r6
  int v4; // r4
  bool v5; // zf
  int v6; // r5
  int v9; // r0
  int v10; // r2
  int v12; // r2
  int v13; // r2
  int v14; // r4
  int v15; // r2
  const char *v16; // r3
  int v17; // r1
  int v18; // r2

  v3 = *(_DWORD **)(a2 + 24);
  v4 = v3[5];
  v5 = v4 == 0;
  if ( v4 )
  {
    v5 = v3[2] == 0;
  }

  v6 = v5;
  if ( v5 )
  {
    v10 = 67;
    goto LABEL_x272;
  }

  BIO_indent(a1, a3, 128);
  v9 = BN_num_bits((_DWORD *)v3[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", "DH Public-Key", v9) <= 0
    || !ASN1_bn_print(a1, "private-key:", v6, v6, a3 + 4)
    || !ASN1_bn_print(a1, "public-key:", v4, v6, a3 + 4)
    || !ASN1_bn_print(a1, "prime:", v3[2], v6, a3 + 4)
    || !ASN1_bn_print(a1, "generator:", v3[3], v6, a3 + 4)
    || (v12 = v3[9]) != 0 && !ASN1_bn_print(a1, "subgroup order:", v12, v6, a3 + 4)
    || (v13 = v3[10]) != 0 && !ASN1_bn_print(a1, "subgroup factor:", v13, 0, a3 + 4) )
  {
LABEL_x26C:
    v10 = 7;

LABEL_x272:
    ERR_put_error(5, 100, v10, "crypto/dh/dh_ameth.c", 343);
    return 0;
  }

  if ( !v3[11] )
  {
    goto LABEL_x390;
  }

  BIO_indent(a1, a3 + 4, 128);
  v14 = 0;
  BIO_puts(a1, (int)"seed:");
  while ( 1 )
  {
    v17 = v3[12];
    if ( v14 >= v17 )
    {
      break;
    }

    if ( v14 == 15 * (v14 / 15) )
    {
      if ( BIO_puts(a1, (int)&word_1F9390) <= 0 || !BIO_indent(a1, a3 + 8, 128) )
      {
        goto LABEL_x26C;
      }

      v17 = v3[12];
    }

    v15 = *(unsigned __int8 *)(v3[11] + v14++);
    v16 = (const char *)&word_20994C;
    if ( v14 == v17 )
    {
      v16 = &value;
    }

    if ( BIO_printf(a1, "%02x%s", v15, v16) <= 0 )
    {
      goto LABEL_x26C;
    }
  }

  if ( BIO_write(a1, (int)&word_1F9390, 1) > 0 )
  {
LABEL_x390:
    v18 = v3[13];
    if ( !v18 || ASN1_bn_print(a1, "counter:", v18, 0, a3 + 4) )
    {
      if ( !v3[4] )
      {
        return 1;
      }

      BIO_indent(a1, a3 + 4, 128);
      if ( BIO_printf(a1, "recommended-private-length: %d bits\n", v3[4]) > 0 )
      {
        return 1;
      }
    }

    goto LABEL_x26C;
  }

  return 0;
}
