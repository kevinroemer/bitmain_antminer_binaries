int __fastcall gost2001_compute_public(int a1)
{
  int v2; // r4
  void **v3; // r0
  void **v4; // r5
  int v5; // r7
  _BYTE *v6; // r6

  v2 = EC_KEY_get0_group(a1);
  if ( !v2 )
  {
    ERR_GOST_error(104, 114, (int)"gost2001.c", 391);
    return v2;
  }

  v3 = (void **)BN_CTX_new();
  v4 = v3;
  if ( !v3 )
  {
    v2 = 0;
    ERR_GOST_error(104, 65, (int)"gost2001.c", 396);
    return v2;
  }

  BN_CTX_start((int)v3);
  v5 = EC_KEY_get0_private_key(a1);
  if ( v5 )
  {
    v6 = EC_POINT_new((int *)v2);
    if ( v6 )
    {
      v2 = EC_POINT_mul(v2, (int)v6, v5, 0, 0);
      if ( v2 )
      {
        v2 = EC_KEY_set_public_key(a1, v6);
        if ( v2 )
        {
          v2 = 256;
        }
        else
        {
          ERR_GOST_error(104, 16, (int)"gost2001.c", 415);
        }
      }
      else
      {
        ERR_GOST_error(104, 16, (int)"gost2001.c", 411);
      }

      EC_POINT_free(v6);
      goto LABEL_xC9C;
    }

    ERR_GOST_error(104, 65, (int)"gost2001.c", 407);
  }
  else
  {
    ERR_GOST_error(104, 16, (int)"gost2001.c", 401);
  }

  v2 = 0;

LABEL_xC9C:
  BN_CTX_end(v4);
  BN_CTX_free(v4);
  return v2;
}
