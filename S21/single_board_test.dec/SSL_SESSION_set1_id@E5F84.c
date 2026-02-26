int __fastcall SSL_SESSION_set1_id(int a1, const void *a2, size_t a3)
{
  if ( a3 > 32 )
  {
    ERR_put_error(20, 423, 408, "ssl/ssl_sess.c", 815);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 328) = a3;
    if ( (const void *)(a1 + 332) != a2 )
    {
      memcpy((void *)(a1 + 332), a2, a3);
    }

    return 1;
  }
}
