void OPENSSL_thread_stop()
{
  _DWORD *local; // r4
  int v1; // r0

  if ( destructor_key != -1 )
  {
    local = (_DWORD *)CRYPTO_THREAD_get_local(&destructor_key);
    v1 = CRYPTO_THREAD_set_local(&destructor_key, 0);
    if ( local )
    {
      if ( *local )
      {
        v1 = async_delete_thread_state();
        if ( !local[1] )
        {
LABEL_x46:
          if ( !local[2] )
          {
LABEL_x4A:
            CRYPTO_free(local, "crypto/init.c", 448);
            return;
          }

LABEL_x5E:
          drbg_delete_thread_state(v1);
          goto LABEL_x4A;
        }
      }

      else if ( !local[1] )
      {
        goto LABEL_x46;
      }

      v1 = err_delete_thread_state();
      if ( !local[2] )
      {
        goto LABEL_x4A;
      }

      goto LABEL_x5E;
    }
  }
}
