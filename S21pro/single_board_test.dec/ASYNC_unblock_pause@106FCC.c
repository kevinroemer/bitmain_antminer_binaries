int ASYNC_unblock_pause()
{
  int result; // r0
  int v1; // r3

  result = OPENSSL_init_crypto(256, 0, 0);
  if ( result )
  {
    result = async_get_ctx();
    if ( result )
    {
      if ( *(_DWORD *)(result + 4) )
      {
        v1 = *(_DWORD *)(result + 8);
        if ( v1 )
        {
          *(_DWORD *)(result + 8) = v1 - 1;
        }
      }
    }
  }

  return result;
}
