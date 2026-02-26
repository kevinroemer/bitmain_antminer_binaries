bool __fastcall rsa_priv_print(int a1, int a2, int a3)
{
  _DWORD *v4; // r4
  _DWORD *v7; // r0
  int v8; // r8
  int v9; // r9
  const char *v10; // r2
  int v11; // r3
  const char *v12; // r8
  const char *v13; // r1
  int v15; // r1
  int v16; // r9
  const char *v17; // r2
  int v18; // r8
  _DWORD *v19; // r10

  v4 = *(_DWORD **)(a2 + 24);
  v7 = (_DWORD *)v4[4];
  v8 = (int)v7;
  if ( v7 )
  {
    v8 = BN_num_bits(v7);
  }

  v9 = OPENSSL_sk_num(v4[12], a2, a3);
  if ( !BIO_indent(a1, a3, 128) )
  {
    return 0;
  }

  v10 = **(_DWORD **)(a2 + 12) == 912 ? "RSA-PSS" : (const char *)&dword_221E64;
  if ( BIO_printf(a1, "%s ", v10) <= 0 )
  {
    return 0;
  }

  if ( v4[6] )
  {
    if ( v9 <= 0 )
    {
      v11 = 2;
    }
    else
    {
      v11 = v9 + 2;
    }

    if ( BIO_printf(a1, "Private-Key: (%d bit, %d primes)\n", v8, v11) <= 0 )
    {
      return 0;
    }

    v12 = "publicExponent:";
    v13 = "modulus:";
  }
  else
  {
    if ( BIO_printf(a1, "Public-Key: (%d bit)\n", v8) <= 0 )
    {
      return 0;
    }

    v12 = "Exponent:";
    v13 = "Modulus:";
  }

  if ( !ASN1_bn_print(a1, v13, v4[4], 0, a3)
    || !ASN1_bn_print(a1, v12, v4[5], 0, a3)
    || !ASN1_bn_print(a1, "privateExponent:", v4[6], 0, a3)
    || !ASN1_bn_print(a1, "prime1:", v4[7], 0, a3)
    || !ASN1_bn_print(a1, "prime2:", v4[8], 0, a3)
    || !ASN1_bn_print(a1, "exponent1:", v4[9], 0, a3)
    || !ASN1_bn_print(a1, "exponent2:", v4[10], 0, a3)
    || !ASN1_bn_print(a1, "coefficient:", v4[11], 0, a3) )
  {
    return 0;
  }

  v16 = 3;
  v17 = "coefficient%d:";

LABEL_x57F6A:
  if ( OPENSSL_sk_num(v4[12], v15, v17) > v16 - 3 )
  {
    v18 = 1;
    v19 = (_DWORD *)OPENSSL_sk_value(v4[12], v16 - 3);
    while ( BIO_indent(a1, a3, 128) )
    {
      if ( v18 == 2 )
      {
        if ( BIO_printf(a1, "exponent%d:", v16) <= 0 || !ASN1_bn_print(a1, &value, v19[1], 0, a3) )
        {
          return 0;
        }
      }
      else
      {
        if ( v18 == 3 )
        {
          if ( BIO_printf(a1, "coefficient%d:", v16) > 0 && ASN1_bn_print(a1, &value, v19[2], 0, a3) )
          {
            ++v16;
            goto LABEL_x57F6A;
          }

          return 0;
        }

        if ( BIO_printf(a1, "prime%d:", v16) <= 0 || !ASN1_bn_print(a1, &value, *v19, 0, a3) )
        {
          return 0;
        }
      }

      ++v18;
    }

    return 0;
  }

  return **(_DWORD **)(a2 + 12) != 912 || rsa_pss_param_print(a1, 1, v4[13], a3);
}
