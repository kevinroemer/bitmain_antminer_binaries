bool __fastcall ossl_store_register_loader_int(unsigned __int8 **a1)
{
  unsigned __int8 *v1; // r4
  unsigned int v4; // r0
  unsigned int v5; // t1
  int v6; // r6
  int *v7; // r0
  _BOOL4 v8; // r4

  v1 = *a1;
  if ( ossl_ctype_check(**a1, 3) )
  {
    if ( *v1 )
    {
      if ( !ossl_ctype_check(*v1, 3) )
      {
        goto LABEL_xE48;
      }

      while ( 1 )
      {
        v5 = *++v1;
        v4 = v5;
        if ( !v5 )
        {
          break;
        }

        if ( !ossl_ctype_check(v4, 3) )
        {
LABEL_xE48:
          if ( !ossl_ctype_check(*v1, 4) )
          {
            v6 = *v1;
            if ( !strchr("+-.", v6) )
            {
              if ( !v6 )
              {
                break;
              }

              goto LABEL_xE66;
            }
          }
        }
      }
    }
  }

  else if ( *v1 )
  {
LABEL_xE66:
    ERR_put_error(44, 117, 106, (int)"crypto/store/store_register.c", 165);
    ERR_add_error_data(2, "scheme=", *a1);
    return 0;
  }

  if ( a1[2] && a1[6] && a1[7] && a1[8] && a1[9] )
  {
    if ( CRYPTO_THREAD_run_once(&registry_init, do_registry_init_ossl_) && do_registry_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(registry_lock);
      v7 = (int *)loader_register;
      if ( loader_register
        || (v7 = (int *)OPENSSL_LH_new(
                          (unsigned __int8 *(__fastcall *)(unsigned __int8 *))store_loader_hash,
                          (int (**)(const char *, const char *))store_loader_cmp),
            loader_register = (int)v7,
            v8 = (_BOOL4)v7) )
      {
        v8 = 1;
        if ( !OPENSSL_LH_insert(v7, a1) )
        {
          v8 = OPENSSL_LH_error(loader_register) == 0;
        }
      }

      CRYPTO_THREAD_unlock(registry_lock);
      return v8;
    }
    else
    {
      ERR_put_error(44, 117, 65, (int)"crypto/store/store_register.c", 180);
      return 0;
    }
  }
  else
  {
    ERR_put_error(44, 117, 116, (int)"crypto/store/store_register.c", 174);
    return 0;
  }
}
