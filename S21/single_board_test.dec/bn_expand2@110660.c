int __fastcall bn_expand2(int result, int a2)
{
  int *v3; // r4
  void *v4; // r6
  int v5; // r2
  int flags; // r0
  int v7; // r1

  if ( *(_DWORD *)(result + 8) < a2 )
  {
    v3 = (int *)result;
    if ( a2 >= 8388608 )
    {
      ERR_put_error(3, 120, 114, "crypto/bn/bn_lib.c", 270);
    }

    else if ( BN_get_flags(result, 2) )
    {
      ERR_put_error(3, 120, 105, "crypto/bn/bn_lib.c", 274);
    }
    else
    {
      if ( BN_get_flags((int)v3, 8) )
      {
        v4 = (void *)CRYPTO_secure_zalloc(4 * a2, "crypto/bn/bn_lib.c", 278);
      }
      else
      {
        v4 = (void *)CRYPTO_zalloc(4 * a2, "crypto/bn/bn_lib.c", 280);
      }

      if ( v4 )
      {
        v5 = v3[1];
        if ( v5 > 0 )
        {
          memcpy(v4, (const void *)*v3, 4 * v5);
        }

        if ( *v3 )
        {
          flags = BN_get_flags((int)v3, 8);
          v7 = v3[2];
          if ( flags )
          {
            ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(
              *v3,
              4 * v7,
              "crypto/bn/bn_lib.c",
              204);
          }
          else
          {
            CRYPTO_clear_free(*v3, 4 * v7, (size_t)"crypto/bn/bn_lib.c");
          }
        }

        *v3 = (int)v4;
        v3[2] = a2;
        return (int)v3;
      }

      ERR_put_error(3, 120, 65, "crypto/bn/bn_lib.c", 282);
    }

    return 0;
  }

  return result;
}
