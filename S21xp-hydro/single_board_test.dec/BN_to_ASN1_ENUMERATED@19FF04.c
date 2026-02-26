_DWORD *__fastcall BN_to_ASN1_ENUMERATED(int *a1, _DWORD *a2)
{
  _DWORD *v4; // r4
  int v5; // r3
  int v6; // r0
  int v7; // r1
  _BYTE *v8; // r0
  _BYTE *v9; // r6
  _DWORD *v11; // r0

  v4 = a2;
  if ( !a2 )
  {
    v4 = ASN1_STRING_type_new(10);
    if ( !v4 )
    {
      ERR_put_error(13, 138, 58, (int)"a_enum.c", 146);
      return v4;
    }
  }

  if ( a1[3] )
  {
    v5 = 266;
  }
  else
  {
    v5 = 10;
  }

  v4[1] = v5;
  v6 = BN_num_bits(a1);
  if ( v6 )
  {
    v7 = v6 / 8 + 1;
    if ( v6 / 8 + 4 >= *v4 )
    {
      goto LABEL_xF36;
    }

LABEL_xF6E:
    v9 = (_BYTE *)v4[2];
    goto LABEL_xF4A;
  }

  v7 = 0;
  if ( (int)*v4 > 3 )
  {
    goto LABEL_xF6E;
  }

LABEL_xF36:
  v8 = CRYPTO_realloc(v4[2], v7 + 4, (int)"a_enum.c", 156);
  v9 = v8;
  if ( v8 )
  {
    v4[2] = v8;

LABEL_xF4A:
    *v4 = BN_bn2bin(a1, v9);
    return v4;
  }

  ERR_put_error(13, 138, 65, (int)"a_enum.c", 158);
  if ( a2 == v4 )
  {
    return nullptr;
  }

  v11 = v4;
  v4 = nullptr;
  ASN1_STRING_free(v11);
  return v4;
}
