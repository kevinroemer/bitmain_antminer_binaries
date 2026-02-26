bool __fastcall BN_GF2m_mod_div_arr(int *a1, int *a2, int *a3, int *a4, int *a5)
{
  void **v9; // r0
  void **v10; // r5
  int v11; // r1
  int v12; // t1
  _BOOL4 v13; // r4
  void **v15; // r0
  int *v16; // r4

  BN_CTX_start((int)a5);
  v9 = (void **)BN_CTX_get(a5);
  v10 = v9;
  if ( !v9 )
  {
LABEL_xB70:
    v13 = 0;
    goto LABEL_xB72;
  }

  BN_set_word((int)v9, 0);
  v11 = *a4;
  if ( *a4 != -1 )
  {
    while ( BN_set_bit((int)v10, v11) )
    {
      v12 = a4[1];
      ++a4;
      v11 = v12;
      if ( v12 == -1 )
      {
        goto LABEL_xB80;
      }
    }

    goto LABEL_xB70;
  }

LABEL_xB80:
  BN_CTX_start((int)a5);
  v15 = (void **)BN_CTX_get(a5);
  v16 = (int *)v15;
  v13 = v15 && BN_GF2m_mod_inv(v15, a3, v10, a5) && BN_GF2m_mod_mul(a1, a2, v16, v10, a5) != 0;
  BN_CTX_end(a5);

LABEL_xB72:
  BN_CTX_end(a5);
  return v13;
}
