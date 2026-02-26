int __fastcall SSL_write(_DWORD *a1)
{
  if ( a1[8] )
  {
    if ( (a1[12] & 1) != 0 )
    {
      a1[6] = 1;
      ERR_put_error(20, 208, 207, "ssl_lib.c", 1043);
      return -1;
    }
    else
    {
      return (*(int (**)(void))(a1[2] + 32))();
    }
  }
  else
  {
    ERR_put_error(20, 208, 276, "ssl_lib.c", 1037);
    return -1;
  }
}
