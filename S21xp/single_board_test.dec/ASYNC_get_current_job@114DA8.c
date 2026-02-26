int ASYNC_get_current_job()
{
  int ctx; // r0

  if ( OPENSSL_init_crypto(256, 0, 0) && (ctx = async_get_ctx()) != 0 )
  {
    return *(_DWORD *)(ctx + 4);
  }
  else
  {
    return 0;
  }
}
