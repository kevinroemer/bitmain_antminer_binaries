int __fastcall ssl_set_cert(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r7
  int can_sign; // r6
  int v7; // r3
  int v8; // r0
  _DWORD *v9; // r2
  int v10; // r1
  int v11; // r0
  int v12; // r0
  _DWORD *v13; // r3
  int v15; // r0
  int v16; // r0
  int v17; // [sp+Ch] [bp-8h] BYREF

  v4 = X509_get0_pubkey(a2);
  v5 = v4;
  if ( v4 )
  {
    can_sign = (int)ssl_cert_lookup_by_pkey(v4, &v17);
    if ( can_sign )
    {
      v7 = v17;
      if ( v17 != 3 )
      {
LABEL_xA1E:
        v8 = 4 * v7;
        v9 = &a1[5 * v7];
        v10 = v9[6];
        if ( v10 )
        {
          v11 = EVP_PKEY_copy_parameters(v5, v10);
          ERR_clear_error(v11);
          v12 = X509_check_private_key(a2, a1[5 * v17 + 6]);
          v7 = v17;
          if ( !v12 )
          {
            v15 = EVP_PKEY_free(a1[5 * v17 + 6]);
            a1[5 * v17 + 6] = 0;
            ERR_clear_error(v15);
            v7 = v17;
          }

          v8 = 4 * v7;
        }

        can_sign = 1;
        X509_free(a1[v7 + 5 + v8], v10, v9);
        X509_up_ref(a2);
        v13 = &a1[5 * v17];
        v13[5] = a2;
        *a1 = v13 + 5;
        return can_sign;
      }

      v16 = EVP_PKEY_get0_EC_KEY(v5);
      can_sign = EC_KEY_can_sign(v16);
      if ( can_sign )
      {
        v7 = v17;
        goto LABEL_xA1E;
      }

      ERR_put_error(20, 191, 318, "ssl/ssl_rsa.c", 324);
    }
    else
    {
      ERR_put_error(20, 191, 247, "ssl/ssl_rsa.c", 319);
    }

    return can_sign;
  }

  ERR_put_error(20, 191, 268, "ssl/ssl_rsa.c", 314);
  return 0;
}
