int *ECDSA_DATA_new_method_constprop_0()
{
  int *v0; // r0
  int *v1; // r4
  int v2; // r0
  int default_ECDSA; // r0
  int ECDSA; // r5
  int *v6; // r0

  v0 = (int *)CRYPTO_malloc(24, (int)"ecs_lib.c", 119);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    v2 = default_ECDSA_method;
    if ( !default_ECDSA_method )
    {
      v2 = ECDSA_OpenSSL();
      default_ECDSA_method = v2;
    }

    v1[3] = v2;
    v1[1] = 0;
    default_ECDSA = ENGINE_get_default_ECDSA();
    v1[1] = default_ECDSA;
    if ( default_ECDSA )
    {
      ECDSA = ENGINE_get_ECDSA();
      v1[3] = ECDSA;
      if ( !ECDSA )
      {
        ERR_put_error(42, 100, 38, (int)"ecs_lib.c", 135);
        ENGINE_finish(v1[1]);
        v6 = v1;
        v1 = nullptr;
        CRYPTO_free(v6);
        return v1;
      }
    }
    else
    {
      ECDSA = v1[3];
    }

    v1[2] = *(_DWORD *)(ECDSA + 16);
    CRYPTO_new_ex_data(12, (int)v1, (int)(v1 + 4));
  }
  else
  {
    ERR_put_error(42, 100, 65, (int)"ecs_lib.c", 121);
  }

  return v1;
}
