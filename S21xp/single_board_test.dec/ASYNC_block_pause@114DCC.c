int ASYNC_block_pause()
{
  int result; // r0

  result = OPENSSL_init_crypto(256, 0, 0);
  if ( result )
  {
    result = async_get_ctx();
    if ( result )
    {
      if ( *(_DWORD *)(result + 4) )
      {
        ++*(_DWORD *)(result + 8);
      }
    }
  }

  return result;
}
