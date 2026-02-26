int __fastcall gost94_compute_public(_DWORD *a1)
{
  void **v2; // r5
  _DWORD *v3; // r0

  if ( a1[5] )
  {
    v2 = (void **)BN_CTX_new();
    if ( v2 )
    {
      v3 = BN_new();
      a1[6] = v3;
      if ( v3 )
      {
        BN_mod_exp(v3, a1[5], a1[7], a1[3], v2);
        BN_CTX_free(v2);
        return 1;
      }
      else
      {
        ERR_GOST_error(110, 65, "gost_sign.c", 244);
        BN_CTX_free(v2);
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
