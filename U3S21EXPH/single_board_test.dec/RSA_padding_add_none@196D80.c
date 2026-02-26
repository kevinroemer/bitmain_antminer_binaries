int __fastcall RSA_padding_add_none(void *a1, signed int a2, const void *a3, signed int a4)
{
  if ( a4 > a2 )
  {
    ERR_put_error(4, 107, 110, (int)"rsa_none.c", 69);
    return 0;
  }

  else if ( a4 < a2 )
  {
    ERR_put_error(4, 107, 122, (int)"rsa_none.c", 74);
    return 0;
  }
  else
  {
    sub_4B2D8(a1, a3, a4);
    return 1;
  }
}
