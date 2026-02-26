int *__fastcall BN_to_ASN1_ENUMERATED(_DWORD *a1, int *a2)
{
  int *v4; // r5
  int v5; // r0
  int v6; // r4
  int v7; // r4

  if ( a2 )
  {
    v4 = a2;
    a2[1] = 10;
  }
  else
  {
    v4 = (int *)ASN1_STRING_type_new(10);
    if ( !v4 )
    {
      ERR_put_error(13, 229, 58, (int)"crypto/asn1/a_int.c", 463);
      return nullptr;
    }
  }

  if ( BN_is_negative((int)a1) && !BN_is_zero((int)a1) )
  {
    v4[1] |= 258u;
  }

  v5 = BN_num_bits(a1);
  v6 = v5 + 14;
  if ( v5 + 7 >= 0 )
  {
    v6 = v5 + 7;
  }

  v7 = v6 >> 3;
  if ( !v7 )
  {
    v7 = 1;
  }

  if ( ASN1_STRING_set((size_t *)v4, nullptr, v7) )
  {
    if ( BN_is_zero((int)a1) )
    {
      *(_BYTE *)v4[2] = 0;
    }
    else
    {
      v7 = BN_bn2bin(a1, v4[2]);
    }

    *v4 = v7;
    return v4;
  }
  else
  {
    ERR_put_error(13, 229, 65, (int)"crypto/asn1/a_int.c", 476);
    if ( a2 != v4 )
    {
      ASN1_INTEGER_free((int)v4);
    }

    return nullptr;
  }
}
