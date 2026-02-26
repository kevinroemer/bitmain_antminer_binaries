int __fastcall RSA_padding_check_PKCS1_type_1(void *a1, signed int a2, _BYTE *a3, int a4, int a5)
{
  _BYTE *v5; // r6
  int v6; // r3
  int v7; // r5
  unsigned __int8 *v8; // r2
  int v9; // r4
  int v10; // t1
  signed int v11; // r4
  const void *v12; // r6

  if ( a4 + 1 != a5 || (v5 = a3 + 1, *a3 != 1) )
  {
    ERR_put_error(4, 112, 106, (int)"rsa_pk1.c", 103);
    return -1;
  }

  v6 = a4 - 1;
  if ( v6 <= 0 )
  {
    if ( !v6 )
    {
LABEL_x988:
      ERR_put_error(4, 112, 113, (int)"rsa_pk1.c", 125);
      return -1;
    }

LABEL_x9DA:
    ERR_put_error(4, 112, 103, (int)"rsa_pk1.c", 131);
    return -1;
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
      if ( v6 == v9 )
      {
        goto LABEL_x988;
      }

      v10 = *v8++;
      v7 = v10;
      if ( v10 != 255 )
      {
        goto LABEL_x9A0;
      }
    }
  }

  v9 = 0;

LABEL_x9A0:
  if ( v7 )
  {
    ERR_put_error(4, 112, 102, (int)"rsa_pk1.c", 116);
    return -1;
  }

  v12 = v5 + 1;
  if ( v9 <= 7 )
  {
    goto LABEL_x9DA;
  }

  v11 = v6 - (v9 + 1);
  if ( v11 > a2 )
  {
    ERR_put_error(4, 112, 109, (int)"rsa_pk1.c", 137);
    return -1;
  }
  else
  {
    sub_4B2D8(a1, v12, v11);
  }

  return v11;
}
