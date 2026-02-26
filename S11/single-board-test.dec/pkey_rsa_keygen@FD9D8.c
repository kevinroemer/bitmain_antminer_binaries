int __fastcall pkey_rsa_keygen(int a1, _DWORD *a2)
{
  _DWORD *v3; // r4
  _DWORD *v5; // r5
  _DWORD *v6; // r3
  int key; // r4
  _DWORD *v9; // r0
  _DWORD v10[4]; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD **)(a1 + 20);
  if ( !v3[1] )
  {
    v9 = BN_new();
    v3[1] = v9;
    if ( !v9 || !BN_set_word((int)v9, 65537) )
    {
      return 0;
    }
  }

  v5 = RSA_new();
  if ( !v5 )
  {
    return 0;
  }

  v6 = *(_DWORD **)(a1 + 28);
  if ( v6 )
  {
    evp_pkey_set_cb_translate(v10, a1);
    v6 = v10;
  }

  key = RSA_generate_key_ex(v5, *v3, v3[1], v6);
  if ( key <= 0 )
  {
    RSA_free(v5);
  }
  else
  {
    EVP_PKEY_assign(a2, 6, (int)v5);
  }

  return key;
}
