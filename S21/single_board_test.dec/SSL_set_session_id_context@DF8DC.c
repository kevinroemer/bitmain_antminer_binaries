int __fastcall SSL_set_session_id_context(int a1, const void *a2, size_t a3)
{
  if ( a3 > 32 )
  {
    ERR_put_error(20, 218, 273, "ssl/ssl_lib.c", 897);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1104) = a3;
    memcpy((void *)(a1 + 1108), a2, a3);
    return 1;
  }
}
