int __fastcall dh_param_print(int a1, int a2, int a3)
{
  _DWORD *v3; // r4
  int v6; // r0
  int v7; // r2
  int v9; // r2
  int v10; // r2
  int v11; // r8
  int v12; // r2
  const char *v13; // r3
  int v14; // r1
  int v15; // r2

  v3 = *(_DWORD **)(a2 + 24);
  if ( !v3[2] )
  {
    v7 = 67;
    goto LABEL_x2B0;
  }

  BIO_indent(a1, a3, 128);
  v6 = BN_num_bits((_DWORD *)v3[2]);
  if ( BIO_printf(a1, "%s: (%d bit)\n", "DH Parameters", v6) <= 0
    || !ASN1_bn_print(a1, "private-key:", 0, 0, a3 + 4)
    || !ASN1_bn_print(a1, "public-key:", 0, 0, a3 + 4)
    || !ASN1_bn_print(a1, "prime:", v3[2], 0, a3 + 4)
    || !ASN1_bn_print(a1, "generator:", v3[3], 0, a3 + 4)
    || (v9 = v3[9]) != 0 && !ASN1_bn_print(a1, "subgroup order:", v9, 0, a3 + 4)
    || (v10 = v3[10]) != 0 && !ASN1_bn_print(a1, "subgroup factor:", v10, 0, a3 + 4) )
  {
LABEL_x2AE:
    v7 = 7;

LABEL_x2B0:
    ERR_put_error(5, 100, v7, "crypto/dh/dh_ameth.c", 343);
    return 0;
  }

  if ( !v3[11] )
  {
    goto LABEL_x3D0;
  }

  BIO_indent(a1, a3 + 4, 128);
  v11 = 0;
  BIO_puts(a1, (int)"seed:");
  while ( 1 )
  {
    v14 = v3[12];
    if ( v11 >= v14 )
    {
      break;
    }

    if ( v11 == 15 * (v11 / 15) )
    {
      if ( BIO_puts(a1, (int)&word_1FED38) <= 0 || !BIO_indent(a1, a3 + 8, 128) )
      {
        goto LABEL_x2AE;
      }

      v14 = v3[12];
    }

    v12 = *(unsigned __int8 *)(v3[11] + v11++);
    v13 = (const char *)&word_20F074;
    if ( v11 == v14 )
    {
      v13 = &value;
    }

    if ( BIO_printf(a1, "%02x%s", v12, v13) <= 0 )
    {
      goto LABEL_x2AE;
    }
  }

  if ( BIO_write(a1, (int)&word_1FED38, 1) > 0 )
  {
LABEL_x3D0:
    v15 = v3[13];
    if ( !v15 || ASN1_bn_print(a1, "counter:", v15, 0, a3 + 4) )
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

    goto LABEL_x2AE;
  }

  return 0;
}
