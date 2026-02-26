int __fastcall SSL_peek(_DWORD *a1)
{
  if ( a1[8] )
  {
    if ( (a1[12] & 2) != 0 )
    {
      return 0;
    }
    else
    {
      return (*(int (**)(void))(a1[2] + 28))();
    }
  }
  else
  {
    ERR_put_error(20, 270, 276, "ssl_lib.c", 1024);
    return -1;
  }
}
