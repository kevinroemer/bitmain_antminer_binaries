int __fastcall dh_private_print(int a1, int a2, int a3)
{
  _DWORD *v3; // r5
  int v4; // r6
  int v5; // r7
  bool v6; // zf
  int v7; // r4
  int v10; // r0
  int v11; // r2
  int v13; // r2
  int v14; // r2
  int v15; // r4
  int v16; // r2
  const char *v17; // r3
  int v18; // r1
  int v19; // r2

  v3 = *(_DWORD **)(a2 + 24);
  v4 = v3[6];
  v5 = v3[5];
  v6 = v4 == 0;
  if ( v4 )
  {
    v6 = v3[2] == 0;
  }

  v7 = v6;
  if ( !v5 )
  {
    v7 |= 1u;
  }

  if ( v7 )
  {
    v11 = 67;
    goto LABEL_x17D4;
  }

  BIO_indent(a1, a3, 128);
  v10 = BN_num_bits((_DWORD *)v3[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", "DH Private-Key", v10) <= 0
    || !ASN1_bn_print(a1, "private-key:", v4, 0, a3 + 4)
    || !ASN1_bn_print(a1, "public-key:", v5, 0, a3 + 4)
    || !ASN1_bn_print(a1, "prime:", v3[2], 0, a3 + 4)
    || !ASN1_bn_print(a1, "generator:", v3[3], 0, a3 + 4)
    || (v13 = v3[9]) != 0 && !ASN1_bn_print(a1, "subgroup order:", v13, 0, a3 + 4)
    || (v14 = v3[10]) != 0 && !ASN1_bn_print(a1, "subgroup factor:", v14, 0, a3 + 4) )
  {
LABEL_x17CE:
    v11 = 7;

LABEL_x17D4:
    ERR_put_error(5, 100, v11, "crypto/dh/dh_ameth.c", 343);
    return 0;
  }

  if ( !v3[11] )
  {
    goto LABEL_x18F0;
  }

  BIO_indent(a1, a3 + 4, 128);
  v15 = 0;
  BIO_puts(a1, (int)"seed:");
  while ( 1 )
  {
    v18 = v3[12];
    if ( v15 >= v18 )
    {
      break;
    }

    if ( v15 == 15 * (v15 / 15) )
    {
      if ( BIO_puts(a1, (int)&word_1F9390) <= 0 || !BIO_indent(a1, a3 + 8, 128) )
      {
        goto LABEL_x17CE;
      }

      v18 = v3[12];
    }

    v16 = *(unsigned __int8 *)(v3[11] + v15++);
    v17 = (const char *)&word_20994C;
    if ( v15 == v18 )
    {
      v17 = &value;
    }

    if ( BIO_printf(a1, "%02x%s", v16, v17) <= 0 )
    {
      goto LABEL_x17CE;
    }
  }

  if ( BIO_write(a1, (int)&word_1F9390, 1) > 0 )
  {
LABEL_x18F0:
    v19 = v3[13];
    if ( !v19 || ASN1_bn_print(a1, "counter:", v19, 0, a3 + 4) )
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

    goto LABEL_x17CE;
  }

  return 0;
}
