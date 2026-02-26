_DWORD *__fastcall DSO_load(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v5; // r4
  int v6; // r5
  int (__fastcall *v8)(_DWORD *); // r3
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int (__fastcall *v13)(_DWORD *); // r3

  v5 = a1;
  v6 = 0;
  if ( a1 )
  {
LABEL_x56D8:
    if ( v5[7] )
    {
      ERR_put_error(37, 112, 110, "crypto/dso/dso_lib.c", 140);
      goto LABEL_x56EE;
    }

    if ( !a2 )
    {
      goto LABEL_x57BA;
    }

    if ( !DSO_set_filename((int)v5, a2) )
    {
      ERR_put_error(37, 112, 112, "crypto/dso/dso_lib.c", 149);
      goto LABEL_x56EE;
    }

    if ( v5[7] )
    {
      v8 = *(int (__fastcall **)(_DWORD *))(*v5 + 4);
      if ( v8 )
      {
        if ( v8(v5) )
        {
          return v5;
        }

        ERR_put_error(37, 112, 103, "crypto/dso/dso_lib.c", 162);
      }
      else
      {
        ERR_put_error(37, 112, 108, "crypto/dso/dso_lib.c", 158);
      }
    }
    else
    {
LABEL_x57BA:
      ERR_put_error(37, 112, 111, "crypto/dso/dso_lib.c", 154);
    }

LABEL_x56EE:
    if ( !v6 )
    {
      return nullptr;
    }

LABEL_x579E:
    DSO_free(v5);
    return nullptr;
  }

  if ( !default_DSO_meth )
  {
    default_DSO_meth = DSO_METHOD_openssl();
  }

  v10 = CRYPTO_zalloc(40, "crypto/dso/dso_lib.c", 27);
  v5 = (_DWORD *)v10;
  if ( v10 )
  {
    v11 = OPENSSL_sk_new_null(v10);
    v5[1] = v11;
    if ( v11 )
    {
      *v5 = default_DSO_meth;
      __dmb(11u);
      v5[2] = 1;
      __dmb(11u);
      v12 = CRYPTO_THREAD_lock_new(v11);
      v5[9] = v12;
      if ( v12 )
      {
        v13 = *(int (__fastcall **)(_DWORD *))(*v5 + 28);
        if ( !v13 || v13(v5) )
        {
          if ( DSO_ctrl(v5, 2, a4) < 0 )
          {
            ERR_put_error(37, 112, 100, "crypto/dso/dso_lib.c", 133);
            goto LABEL_x579E;
          }

          v6 = 1;
          goto LABEL_x56D8;
        }

        DSO_free(v5);
      }
      else
      {
        ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 43);
        OPENSSL_sk_free(v5[1]);
        CRYPTO_free(v5, "crypto/dso/dso_lib.c", 45);
      }
    }
    else
    {
      ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 35);
      CRYPTO_free(v5, "crypto/dso/dso_lib.c", 36);
    }
  }
  else
  {
    ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 29);
  }

  ERR_put_error(37, 112, 65, "crypto/dso/dso_lib.c", 127);
  return nullptr;
}
