_DWORD *__fastcall pkey_dsa_paramgen(int a1, _DWORD *a2)
{
  _DWORD *v3; // r4
  int v4; // r6
  _DWORD *result; // r0
  int *v7; // r0
  int v8; // r7
  int v9; // r5

  v3 = *(_DWORD **)(a1 + 28);
  v4 = *(_DWORD *)(a1 + 20);
  if ( v3 )
  {
    result = (_DWORD *)BN_GENCB_new();
    v3 = result;
    if ( !result )
    {
      return result;
    }

    evp_pkey_set_cb_translate(result, a1);
  }

  v7 = DSA_new();
  v8 = (int)v7;
  if ( v7 )
  {
    v9 = dsa_builtin_paramgen(
           v7,
           *(_DWORD *)v4,
           *(_DWORD *)(v4 + 4),
           *(_DWORD **)(v4 + 8),
           nullptr,
           0,
           nullptr,
           nullptr,
           nullptr,
           v3);
    BN_GENCB_free((int)v3);
    if ( v9 )
    {
      EVP_PKEY_assign(a2, 116, v8);
      return (_DWORD *)v9;
    }
    else
    {
      DSA_free(v8);
      return nullptr;
    }
  }
  else
  {
    BN_GENCB_free((int)v3);
    return nullptr;
  }
}
