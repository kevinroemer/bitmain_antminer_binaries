int __fastcall SSL_read(_DWORD *a1)
{
  if ( a1[8] )
  {
    if ( (a1[12] & 2) != 0 )
    {
      a1[6] = 1;
      return 0;
    }
    else
    {
      return (*(int (**)(void))(a1[2] + 24))();
    }
  }
  else
  {
    ERR_put_error(20, 223, 276, "ssl_lib.c", 1010);
    return -1;
  }
}
