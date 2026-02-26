int __fastcall SSL_set_session_id_context(int a1, const void *a2, size_t a3)
{
  if ( a3 > 32 )
  {
    ERR_put_error(20, 218, 273, "ssl_lib.c", 447);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 156) = a3;
    sub_4B2D8((void *)(a1 + 160), a2, a3);
    return 1;
  }
}
