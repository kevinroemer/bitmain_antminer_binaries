int __fastcall RSA_padding_add_PKCS1_type_1(_BYTE *a1, int a2, const void *a3, signed int a4)
{
  size_t v6; // r5
  _BYTE *v7; // r6

  if ( a2 - 10 <= a4 )
  {
    ERR_put_error(4, 108, 110, (int)"rsa_pk1.c", 75);
    return 0;
  }
  else
  {
    v6 = a2 - 3 - a4;
    v7 = a1 + 2;
    *a1 = 0;
    a1[1] = 1;
    memset(a1 + 2, 255, v6);
    v7[v6] = 0;
    sub_4B2D8(&v7[v6 + 1], a3, a4);
    return 1;
  }
}
