int __fastcall EC_KEY_generate_key(_DWORD *a1)
{
  int (*v1)(void); // r3

  if ( a1 && a1[3] )
  {
    v1 = *(int (**)(void))(*a1 + 32);
    if ( v1 )
    {
      return v1();
    }
    else
    {
      ERR_put_error(16, 179, 152, "crypto/ec/ec_key.c", 190);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 179, 67, "crypto/ec/ec_key.c", 185);
    return 0;
  }
}
