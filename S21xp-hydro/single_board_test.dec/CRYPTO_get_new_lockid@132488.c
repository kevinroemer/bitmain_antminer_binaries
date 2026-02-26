int __fastcall CRYPTO_get_new_lockid(int a1)
{
  void *v2; // r5
  int v3; // r0
  int v4; // r4

  if ( app_locks || (v4 = sk_new_null(a1), (app_locks = v4) != 0) )
  {
    v2 = (void *)BUF_strdup(a1);
    if ( v2 )
    {
      v3 = sk_push(app_locks, v2);
      v4 = v3;
      if ( v3 )
      {
        return v3 + 41;
      }
      else
      {
        CRYPTO_free(v2);
      }
    }
    else
    {
      v4 = 0;
      ERR_put_error(15, 101, 65, "cryptlib.c", 225);
    }
  }
  else
  {
    ERR_put_error(15, 101, 65, "cryptlib.c", 221);
  }

  return v4;
}
