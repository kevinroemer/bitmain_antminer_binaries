bool __fastcall rsa_pub_print(int a1, int a2, int a3)
{
  _DWORD *v4; // r6
  _DWORD *v7; // r0
  int v8; // r4
  const char *v9; // r2

  v4 = *(_DWORD **)(a2 + 24);
  v7 = (_DWORD *)v4[4];
  v8 = (int)v7;
  if ( v7 )
  {
    v8 = BN_num_bits(v7);
  }

  OPENSSL_sk_num(v4[12], a2, a3);
  if ( !BIO_indent(a1, a3, 128) )
  {
    return 0;
  }

  v9 = **(_DWORD **)(a2 + 12) == 912 ? "RSA-PSS" : (const char *)&dword_221E64;
  if ( BIO_printf(a1, "%s ", v9) <= 0
    || BIO_printf(a1, "Public-Key: (%d bit)\n", v8) <= 0
    || !ASN1_bn_print(a1, "Modulus:", v4[4], 0, a3)
    || !ASN1_bn_print(a1, "Exponent:", v4[5], 0, a3) )
  {
    return 0;
  }

  if ( **(_DWORD **)(a2 + 12) == 912 )
  {
    return rsa_pss_param_print(a1, 1, v4[13], a3);
  }

  return 1;
}
