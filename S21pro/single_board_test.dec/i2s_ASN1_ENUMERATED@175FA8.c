const char *__fastcall i2s_ASN1_ENUMERATED(int a1, int a2)
{
  _DWORD *v2; // r0
  int v3; // r5
  const char *v4; // r4

  if ( !a2 )
  {
    return nullptr;
  }

  v2 = (_DWORD *)ASN1_ENUMERATED_to_BN(a2, 0);
  v3 = (int)v2;
  if ( v2 )
  {
    if ( BN_num_bits(v2) <= 127 )
    {
      v4 = (const char *)BN_bn2dec(v3);
      if ( v4 )
      {
        goto LABEL_x5FCC;
      }
    }
    else
    {
      v4 = bignum_to_string_part_0();
      if ( v4 )
      {
LABEL_x5FCC:
        BN_free(v3);
        return v4;
      }
    }
  }

  ERR_put_error(34, 121, 65, (int)"crypto/x509v3/v3_utl.c", 176);
  BN_free(v3);
  return nullptr;
}
