int __fastcall pkey_ecx_keygen(int **a1, int a2)
{
  int v3; // r5
  int v4; // r4
  bool v5; // zf
  int v6; // r0
  _BYTE *v7; // r6
  int v8; // r3
  int v10; // r0
  char v11; // r2
  int v12; // r0
  char v13; // r3

  v3 = **a1;
  v4 = CRYPTO_zalloc(64, "crypto/ec/ecx_meth.c", 70);
  if ( v4 )
  {
    v5 = v3 == 1034;
    if ( v3 != 1034 )
    {
      v5 = v3 == 1087;
    }

    if ( v5 )
    {
      v6 = CRYPTO_secure_malloc(32, "crypto/ec/ecx_meth.c", 80, 1087);
      v7 = (_BYTE *)v6;
      *(_DWORD *)(v4 + 60) = v6;
      if ( v6 )
      {
        if ( RAND_priv_bytes(v6, 32) <= 0 )
        {
LABEL_x400:
          CRYPTO_secure_free(v7, "crypto/ec/ecx_meth.c", 87);
          *(_DWORD *)(v4 + 60) = 0;

LABEL_x410:
          CRYPTO_free(v4, "crypto/ec/ecx_meth.c", 121);
          return 0;
        }

        goto LABEL_x3AA;
      }
    }

    else if ( v3 == 1035 )
    {
      v12 = CRYPTO_secure_malloc(56, "crypto/ec/ecx_meth.c", 80, 1035);
      v7 = (_BYTE *)v12;
      *(_DWORD *)(v4 + 60) = v12;
      if ( v12 )
      {
        if ( RAND_priv_bytes(v12, 56) <= 0 )
        {
          goto LABEL_x400;
        }

        goto LABEL_x460;
      }
    }
    else
    {
      v10 = CRYPTO_secure_malloc(57, "crypto/ec/ecx_meth.c", 80, 1035);
      v7 = (_BYTE *)v10;
      *(_DWORD *)(v4 + 60) = v10;
      if ( v10 )
      {
        if ( RAND_priv_bytes(v10, 57) <= 0 )
        {
          goto LABEL_x400;
        }

LABEL_x3AA:
        if ( v3 == 1034 )
        {
          v11 = *v7 & 0xF8;
          v7[31] = v7[31] & 0x3F | 0x40;
          *v7 = v11;
          X25519_public_from_private(v4, v7);

LABEL_x3C8:
          EVP_PKEY_assign(a2, v3, v4, v8);
          return 1;
        }

        if ( v3 != 1035 )
        {
          v8 = 1087;
          if ( v3 == 1087 )
          {
            ED25519_public_from_private(v4, v7);
          }

          else if ( v3 == 1088 )
          {
            ED448_public_from_private(v4, v7);
          }

          goto LABEL_x3C8;
        }

LABEL_x460:
        v13 = v7[55] | 0x80;
        *v7 &= 252u;
        v7[55] = v13;
        X448_public_from_private(v4, v7);
        goto LABEL_x3C8;
      }
    }

    ERR_put_error(16, 266, 65, "crypto/ec/ecx_meth.c", 82);
    goto LABEL_x410;
  }

  ERR_put_error(16, 266, 65, "crypto/ec/ecx_meth.c", 72);
  return 0;
}
