int __fastcall SSL_SESSION_set1_id_context(int a1, const void *a2, size_t a3)
{
  if ( a3 > 32 )
  {
    ERR_put_error(20, 312, 273, "ssl_sess.c", 995);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 104) = a3;
    sub_4B2D8((void *)(a1 + 108), a2, a3);
    return 1;
  }
}
