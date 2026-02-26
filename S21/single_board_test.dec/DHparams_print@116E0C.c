int __fastcall DHparams_print(int a1, _DWORD *a2)
{
  int v4; // r0
  int v5; // r2
  int v7; // r2
  int v8; // r2
  int v9; // r6
  int v10; // r2
  __int16 *v11; // r3
  int v12; // lr
  int v13; // r2

  if ( !a2[2] )
  {
    v5 = 67;
    goto LABEL_xE52;
  }

  BIO_indent(a1, 4, 128);
  v4 = BN_num_bits((_DWORD *)a2[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", "DH Parameters", v4) <= 0
    || !ASN1_bn_print(a1, "private-key:", 0, 0, 8)
    || !ASN1_bn_print(a1, "public-key:", 0, 0, 8)
    || !ASN1_bn_print(a1, "prime:", a2[2], 0, 8)
    || !ASN1_bn_print(a1, "generator:", a2[3], 0, 8)
    || (v7 = a2[9]) != 0 && !ASN1_bn_print(a1, "subgroup order:", v7, 0, 8)
    || (v8 = a2[10]) != 0 && !ASN1_bn_print(a1, "subgroup factor:", v8, 0, 8) )
  {
LABEL_xE50:
    v5 = 7;

LABEL_xE52:
    ERR_put_error(5, 100, v5, "crypto/dh/dh_ameth.c", 343);
    return 0;
  }

  if ( !a2[11] )
  {
    goto LABEL_xF70;
  }

  BIO_indent(a1, 8, 128);
  v9 = 0;
  BIO_puts(a1, (int)"seed:");
  while ( 1 )
  {
    v12 = a2[12];
    if ( v9 >= v12 )
    {
      break;
    }

    if ( v9 == 15 * (v9 / 15) )
    {
      if ( BIO_puts(a1, (int)&word_1FED38) <= 0 || !BIO_indent(a1, 12, 128) )
      {
        goto LABEL_xE50;
      }

      v12 = a2[12];
    }

    v10 = *(unsigned __int8 *)(a2[11] + v9++);
    v11 = &word_20F074;
    if ( v12 == v9 )
    {
      v11 = (__int16 *)&value;
    }

    if ( BIO_printf(a1, "%02x%s", v10, v11) <= 0 )
    {
      goto LABEL_xE50;
    }
  }

  if ( BIO_write(a1, (int)&word_1FED38, 1) > 0 )
  {
LABEL_xF70:
    v13 = a2[13];
    if ( !v13 || ASN1_bn_print(a1, "counter:", v13, 0, 8) )
    {
      if ( !a2[4] )
      {
        return 1;
      }

      BIO_indent(a1, 8, 128);
      if ( BIO_printf(a1, "recommended-private-length: %d bits\n", a2[4]) > 0 )
      {
        return 1;
      }
    }

    goto LABEL_xE50;
  }

  return 0;
}
