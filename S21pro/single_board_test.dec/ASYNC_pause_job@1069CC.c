int ASYNC_pause_job()
{
  int ctx; // r0
  int v1; // r3

  ctx = async_get_ctx();
  if ( !ctx )
  {
    return 1;
  }

  v1 = *(_DWORD *)(ctx + 4);
  if ( !v1 || *(_DWORD *)(ctx + 8) )
  {
    return 1;
  }

  *(_DWORD *)(v1 + 16) = 1;
  ERR_put_error(51, 103, 102, "crypto/async/async.c", 275);
  return 0;
}
