int __fastcall RSA_padding_check_none(char *a1, signed int a2, const void *a3, signed int a4)
{
  signed int v4; // r4
  int v8; // r6

  v4 = a2;
  if ( a4 > a2 )
  {
    ERR_put_error(4, 111, 109, (int)"rsa_none.c", 87);
    return -1;
  }
  else
  {
    v8 = a2 - a4;
    memset(a1, 0, a2 - a4);
    sub_4B2D8(&a1[v8], a3, a4);
  }

  return v4;
}
