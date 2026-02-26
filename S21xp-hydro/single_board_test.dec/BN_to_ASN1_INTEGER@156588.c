int *__fastcall BN_to_ASN1_INTEGER(int *a1, int *a2)
{
  int *v4; // r4
  int v5; // r3
  int v6; // r0
  int v7; // r1
  int v8; // r2
  _BYTE *v9; // r7
  int v10; // r0
  _BYTE *v12; // r0
  int *v13; // r0

  v4 = a2;
  if ( !a2 )
  {
    v4 = (int *)ASN1_STRING_type_new(2);
    if ( !v4 )
    {
      ERR_put_error(13, 139, 58, (int)"a_int.c", 421);
      return v4;
    }
  }

  if ( a1[3] )
  {
    if ( a1[1] )
    {
      v5 = 258;
    }
    else
    {
      v5 = 2;
    }
  }
  else
  {
    v5 = 2;
  }

  v4[1] = v5;
  v6 = BN_num_bits(a1);
  if ( v6 )
  {
    v7 = v6 / 8 + 1;
    v8 = v6 / 8 + 4;
  }
  else
  {
    v7 = 0;
    v8 = 3;
  }

  if ( v8 < *v4 )
  {
    v9 = (_BYTE *)v4[2];
    goto LABEL_x5C6;
  }

  v12 = CRYPTO_realloc(v4[2], v7 + 4, (int)"a_int.c", 431);
  v9 = v12;
  if ( v12 )
  {
    v4[2] = (int)v12;

LABEL_x5C6:
    v10 = BN_bn2bin(a1, v9);
    *v4 = v10;
    if ( !v10 )
    {
      *(_BYTE *)v4[2] = 0;
      *v4 = 1;
    }

    return v4;
  }

  ERR_put_error(13, 139, 65, (int)"a_int.c", 433);
  if ( a2 == v4 )
  {
    return nullptr;
  }

  v13 = v4;
  v4 = nullptr;
  ASN1_STRING_free(v13);
  return v4;
}
