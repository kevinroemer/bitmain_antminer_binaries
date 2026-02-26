int __fastcall ssl_generate_param_group(int a1)
{
  int v1; // r0
  _DWORD *v2; // r4
  int v3; // r6
  int v5; // r0
  int v6; // r3
  int v7; // [sp+Ch] [bp-4h] BYREF

  v7 = 0;
  v1 = tls1_group_id_lookup(a1);
  if ( !v1 )
  {
    goto LABEL_xF3C;
  }

  v2 = (_DWORD *)v1;
  if ( (*(_WORD *)(v1 + 8) & 3) == 2 )
  {
    v5 = EVP_PKEY_new();
    v6 = v5;
    v7 = v5;
    if ( v5 )
    {
      if ( EVP_PKEY_set_type(v5, *v2) )
      {
        return v7;
      }

      v6 = v7;
    }

    EVP_PKEY_free(v6);
    return 0;
  }

  v3 = EVP_PKEY_CTX_new_id(408, 0);
  if ( v3 )
  {
    if ( EVP_PKEY_paramgen_init() > 0
      && EVP_PKEY_CTX_ctrl(v3, 408, 6, 4097, *v2, 0) > 0
      && EVP_PKEY_paramgen(v3, &v7) <= 0 )
    {
      EVP_PKEY_free(v7);
      v7 = 0;
    }
  }
  else
  {
LABEL_xF3C:
    v3 = 0;
  }

  EVP_PKEY_CTX_free(v3);
  return v7;
}
