int __fastcall SSL_shutdown(_DWORD *a1)
{
  if ( a1[8] )
  {
    if ( (a1[13] & 0x3000) != 0 )
    {
      return 1;
    }
    else
    {
      return (*(int (**)(void))(a1[2] + 36))();
    }
  }
  else
  {
    ERR_put_error(20, 224, 276, "ssl_lib.c", 1059);
    return -1;
  }
}
