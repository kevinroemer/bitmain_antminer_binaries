int __fastcall param_copy_gost94(_DWORD *a1, _DWORD *a2)
{
  void ***v4; // r5
  _DWORD *v5; // r4
  _DWORD *v6; // r8
  void **v7; // r0
  _BYTE *v8; // r0
  void **v9; // r3
  _BYTE *v10; // r0
  void **v11; // r3
  _BYTE *v12; // r0
  int v13; // r3
  _DWORD *v15; // r0

  v4 = (void ***)EVP_PKEY_get0((int)a2);
  v5 = (_DWORD *)EVP_PKEY_get0((int)a1);
  v6 = EVP_PKEY_base_id(a2);
  if ( v6 == EVP_PKEY_base_id(a1) )
  {
    if ( v4 )
    {
      if ( !v5 )
      {
        v5 = DSA_new();
        v15 = EVP_PKEY_base_id(a2);
        EVP_PKEY_assign(a1, (int)v15, (int)v5);
      }

      v7 = (void **)v5[3];
      if ( v7 )
      {
        BN_free(v7);
      }

      v8 = BN_dup(v4[3]);
      v9 = (void **)v5[4];
      v5[3] = v8;
      if ( v9 )
      {
        BN_free(v9);
      }

      v10 = BN_dup(v4[4]);
      v11 = (void **)v5[5];
      v5[4] = v10;
      if ( v11 )
      {
        BN_free(v11);
      }

      v12 = BN_dup(v4[5]);
      v13 = v5[7];
      v5[5] = v12;
      if ( v13 )
      {
        gost94_compute_public(v5);
      }

      return 1;
    }
    else
    {
      ERR_GOST_error(117, 115, (int)"gost_ameth.c", 527);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(117, 105, (int)"gost_ameth.c", 523);
    return 0;
  }
}
