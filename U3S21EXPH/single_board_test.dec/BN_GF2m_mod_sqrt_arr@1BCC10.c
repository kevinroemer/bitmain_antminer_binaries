int __fastcall BN_GF2m_mod_sqrt_arr(void **a1, int *a2, int *a3, int *a4)
{
  _DWORD *v8; // r0
  _DWORD *v9; // r8
  int v10; // r5

  if ( *a3 )
  {
    BN_CTX_start((int)a4);
    v8 = BN_CTX_get(a4);
    v9 = v8;
    if ( v8 && BN_set_bit((int)v8, *a3 - 1) )
    {
      v10 = BN_GF2m_mod_exp_arr(a1, a2, v9, a3, a4);
    }
    else
    {
      v10 = 0;
    }

    BN_CTX_end(a4);
  }
  else
  {
    v10 = 1;
    BN_set_word((int)a1, 0);
  }

  return v10;
}
