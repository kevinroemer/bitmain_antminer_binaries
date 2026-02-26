int __fastcall RSA_padding_check_PKCS1_type_1(void *a1, signed int a2, _BYTE *a3, int a4, int a5)
{
  _BYTE *v5; // r6
  int v6; // r3
  int v7; // r5
  unsigned __int8 *v8; // r2
  int v9; // r4
  int v10; // t1
  const void *v12; // r6
  signed int v13; // r4
  int v15; // r2

  if ( a5 <= 10 )
  {
    return -1;
  }

  if ( a5 == a4 )
  {
    if ( *a3++ )
    {
      ERR_put_error(4, 112, 138, (int)"crypto/rsa/rsa_pk1.c", 67);
      return -1;
    }

    a4 = a5 - 1;
  }

  if ( a5 != a4 + 1 || (v5 = a3 + 1, *a3 != 1) )
  {
    ERR_put_error(4, 112, 106, (int)"crypto/rsa/rsa_pk1.c", 75);
    return -1;
  }

  v6 = a4 - 1;
  if ( v6 <= 0 )
  {
    if ( !v6 )
    {
LABEL_xB7A4:
      ERR_put_error(4, 112, 113, (int)"crypto/rsa/rsa_pk1.c", 97);
      return -1;
    }

    goto LABEL_xB804;
  }

  v7 = (unsigned __int8)a3[1];
  if ( v7 == 255 )
  {
    v8 = a3 + 2;
    v9 = 0;
    while ( 1 )
    {
      ++v9;
      v5 = v8;
      if ( v9 == v6 )
      {
        goto LABEL_xB7A4;
      }

      v10 = *v8++;
      v7 = v10;
      if ( v10 != 255 )
      {
        goto LABEL_xB7BE;
      }
    }
  }

  v9 = 0;

LABEL_xB7BE:
  if ( !v7 )
  {
    v12 = v5 + 1;
    if ( v9 > 7 )
    {
      v13 = v6 - (v9 + 1);
      if ( v13 <= a2 )
      {
        memcpy(a1, v12, v13);
        return v13;
      }

      v15 = 109;
      goto LABEL_xB80A;
    }

LABEL_xB804:
    v15 = 103;

LABEL_xB80A:
    ERR_put_error(4, 112, v15, (int)"crypto/rsa/rsa_pk1.c", v15);
    return -1;
  }

  ERR_put_error(4, 112, 102, (int)"crypto/rsa/rsa_pk1.c", 88);
  return -1;
}
