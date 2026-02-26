_DWORD *__fastcall EC_KEY_new_method(int a1)
{
  int v2; // r0
  _DWORD *v3; // r4
  int v4; // r6
  int v5; // r0
  int v6; // r1
  int v7; // r2
  const char *v8; // r3
  int default_EC; // r0
  int EC; // r0
  _DWORD *result; // r0
  int (__fastcall *v12)(_DWORD *); // r3

  v2 = CRYPTO_zalloc(48, "crypto/ec/ec_kmeth.c", 75);
  v3 = (_DWORD *)v2;
  if ( !v2 )
  {
    ERR_put_error(16, 245, 65, "crypto/ec/ec_kmeth.c", 78);
    return nullptr;
  }

  __dmb(11u);
  *(_DWORD *)(v2 + 32) = 1;
  __dmb(11u);
  v4 = CRYPTO_THREAD_lock_new(v2);
  v3[11] = v4;
  if ( !v4 )
  {
    ERR_put_error(16, 245, 65, "crypto/ec/ec_kmeth.c", 85);
    CRYPTO_free(v3, "crypto/ec/ec_kmeth.c", 86);
    return nullptr;
  }

  *v3 = EC_KEY_get_default_method();
  if ( a1 )
  {
    v5 = ENGINE_init(a1);
    v7 = 94;
    v8 = "crypto/ec/ec_kmeth.c";
    if ( !v5 )
    {
      goto LABEL_xB30;
    }

    default_EC = a1;
    v3[1] = a1;

LABEL_xAD0:
    EC = ENGINE_get_EC(default_EC, v6, v7, v8);
    *v3 = EC;
    if ( EC )
    {
      goto LABEL_xAD8;
    }

    v7 = 103;

LABEL_xB30:
    ERR_put_error(16, 245, 38, "crypto/ec/ec_kmeth.c", v7);
    goto LABEL_xB12;
  }

  default_EC = ENGINE_get_default_EC();
  v3[1] = default_EC;
  if ( default_EC )
  {
    goto LABEL_xAD0;
  }

LABEL_xAD8:
  v3[2] = 1;
  v3[7] = 4;
  if ( !CRYPTO_new_ex_data(8, v3, v3 + 10) )
  {
LABEL_xB12:
    EC_KEY_free((int)v3);
    return nullptr;
  }

  result = v3;
  v12 = *(int (__fastcall **)(_DWORD *))(*v3 + 8);
  if ( !v12 )
  {
    return result;
  }

  if ( !v12(v3) )
  {
    ERR_put_error(16, 245, 70, "crypto/ec/ec_kmeth.c", 117);
    goto LABEL_xB12;
  }

  return v3;
}
