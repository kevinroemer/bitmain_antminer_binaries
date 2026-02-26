int __fastcall SSL_do_handshake(int a1)
{
  if ( *(_DWORD *)(a1 + 32) )
  {
    (*(void (**)(void))(*(_DWORD *)(a1 + 8) + 44))();
    if ( (*(_DWORD *)(a1 + 52) & 0x7000) != 0 )
    {
      return (*(int (__fastcall **)(int))(a1 + 32))(a1);
    }
    else
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(20, 180, 144, "ssl_lib.c", 2761);
    return -1;
  }
}
