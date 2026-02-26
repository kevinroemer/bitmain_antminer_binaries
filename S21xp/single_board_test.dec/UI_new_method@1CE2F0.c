_DWORD *__fastcall UI_new_method(int default_method)
{
  _DWORD *v2; // r4
  pthread_rwlock_t *v3; // r6
  int v4; // r5
  _DWORD *result; // r0

  v2 = CRYPTO_zalloc((void *)24);
  if ( v2 )
  {
    v3 = CRYPTO_THREAD_lock_new();
    v2[5] = v3;
    if ( v3 )
    {
      if ( !default_method )
      {
        default_method = UI_get_default_method();
        if ( !default_method )
        {
          default_method = UI_null();
        }
      }

      *v2 = default_method;
      v4 = CRYPTO_new_ex_data(11u, (int)v2, v2 + 3);
      result = v2;
      if ( !v4 )
      {
        CRYPTO_free(v2);
        return nullptr;
      }
    }
    else
    {
      ERR_put_error(40, 104, 65, (int)"crypto/ui/ui_lib.c", 34);
      CRYPTO_free(v2);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(40, 104, 65, (int)"crypto/ui/ui_lib.c", 28);
    return nullptr;
  }

  return result;
}
