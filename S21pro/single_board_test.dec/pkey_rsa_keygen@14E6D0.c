_DWORD *__fastcall pkey_rsa_keygen(int a1, _DWORD *a2)
{
  _DWORD *v3; // r4
  _DWORD *v5; // r7
  _DWORD *v6; // r5
  _DWORD *v7; // r0
  int multi_prime_key; // r4
  int v9; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int **v14; // r0

  v3 = *(_DWORD **)(a1 + 20);
  if ( !v3[1] )
  {
    v14 = (int **)BN_new();
    v3[1] = v14;
    if ( !v14 || !BN_set_word(v14, 65537) )
    {
      return nullptr;
    }
  }

  v5 = RSA_new();
  if ( !v5 )
  {
    return nullptr;
  }

  v6 = *(_DWORD **)(a1 + 28);
  if ( !v6 )
  {
    goto LABEL_x700;
  }

  v7 = (_DWORD *)BN_GENCB_new();
  v6 = v7;
  if ( v7 )
  {
    evp_pkey_set_cb_translate(v7, a1);

LABEL_x700:
    multi_prime_key = RSA_generate_multi_prime_key(v5, *v3, v3[2], v3[1], v6);
    BN_GENCB_free((int)v6);
    if ( multi_prime_key <= 0 )
    {
      RSA_free((int)v5);
      return (_DWORD *)multi_prime_key;
    }

    if ( **(_DWORD **)a1 != 912 )
    {
LABEL_x724:
      v9 = **(_DWORD **)a1;

LABEL_x726:
      EVP_PKEY_assign(a2, v9, (int)v5);
      return (_DWORD *)multi_prime_key;
    }

    v11 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 24);
    v12 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 28);
    v13 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 32);
    if ( v11 || v12 )
    {
      if ( v13 == -2 )
      {
        v13 = 0;
      }
    }

    else if ( v13 == -2 )
    {
      goto LABEL_x724;
    }

    v6 = rsa_pss_params_create(v11, v12, v13);
    v5[13] = v6;
    if ( v6 )
    {
      v9 = **(_DWORD **)a1;
      goto LABEL_x726;
    }
  }

  RSA_free((int)v5);
  return v6;
}
