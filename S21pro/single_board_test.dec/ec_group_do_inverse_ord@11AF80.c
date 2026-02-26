int __fastcall ec_group_do_inverse_ord(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r4
  int v6; // r6
  int **v10; // r0
  int **v11; // r9
  _BOOL4 v12; // r5
  int v13; // r0

  v4 = *(_DWORD *)(*a1 + 200);
  if ( v4 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 200))(a1);
  }

  v6 = a4;
  if ( !a1[23] )
  {
    return 0;
  }

  if ( a4 )
  {
    goto LABEL_xAFA6;
  }

  v13 = BN_CTX_secure_new();
  v6 = v13;
  if ( !v13 )
  {
    return 0;
  }

  v4 = v13;

LABEL_xAFA6:
  BN_CTX_start(v6);
  v10 = (int **)BN_CTX_get(v6);
  v11 = v10;
  v12 = v10 && BN_set_word(v10, 2) && BN_sub(v11, a1[2], v11) && BN_mod_exp_mont(a2, a3, v11, a1[2], v6, a1[23]) != 0;
  BN_CTX_end(v6);
  BN_CTX_free(v4);
  return v12;
}
