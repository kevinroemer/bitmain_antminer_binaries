int __fastcall gost_sign_keygen(_DWORD *a1)
{
  _DWORD *v2; // r0
  void **v3; // r5
  _DWORD *v4; // r0

  v2 = BN_new();
  a1[7] = v2;
  if ( v2 )
  {
    BN_rand_range(v2, a1[4]);
    if ( a1[5] )
    {
      v3 = (void **)BN_CTX_new();
      if ( v3 )
      {
        v4 = BN_new();
        a1[6] = v4;
        if ( v4 )
        {
          BN_mod_exp(v4, a1[5], a1[7], a1[3], v3);
          BN_CTX_free(v3);
          return 1;
        }
        else
        {
          ERR_GOST_error(110, 65, "gost_sign.c", 244);
          BN_CTX_free(v3);
          return 0;
        }
      }
      else
      {
        ERR_GOST_error(110, 65, "gost_sign.c", 238);
        return 0;
      }
    }
    else
    {
      ERR_GOST_error(110, 113, "gost_sign.c", 233);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(142, 65, "gost_sign.c", 296);
    return 0;
  }
}
