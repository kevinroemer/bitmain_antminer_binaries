int __fastcall SSL_CTX_set_session_id_context(int a1, const void *a2, size_t a3)
{
  if ( a3 > 32 )
  {
    ERR_put_error(20, 219, 273, "ssl_lib.c", 433);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 196) = a3;
    sub_4B2D8((void *)(a1 + 200), a2, a3);
    return 1;
  }
}
