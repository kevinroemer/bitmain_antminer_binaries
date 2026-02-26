int *rsa_multip_info_new()
{
  int *v0; // r4
  int v1; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0

  v0 = (int *)CRYPTO_zalloc((void *)20);
  if ( v0 )
  {
    v1 = BN_secure_new();
    *v0 = v1;
    if ( v1 )
    {
      v2 = BN_secure_new();
      v0[1] = v2;
      if ( v2 )
      {
        v3 = BN_secure_new();
        v0[2] = v3;
        if ( v3 )
        {
          v4 = BN_secure_new();
          v0[3] = v4;
          if ( v4 )
          {
            return v0;
          }
        }
      }

      v1 = *v0;
    }

    BN_free(v1);
    BN_free(v0[1]);
    BN_free(v0[2]);
    BN_free(v0[3]);
    CRYPTO_free(v0);
    return nullptr;
  }
  else
  {
    ERR_put_error(4, 166, 65, (int)"crypto/rsa/rsa_mp.c", 37);
    return nullptr;
  }
}
