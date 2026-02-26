bool __fastcall BN_GF2m_mod_inv_arr(void **a1, int *a2, int *a3, int *a4)
{
  void **v8; // r0
  void **v9; // r5
  int v10; // r1
  int v11; // t1
  _BOOL4 v12; // r4

  BN_CTX_start((int)a4);
  v8 = (void **)BN_CTX_get(a4);
  v9 = v8;
  if ( v8 )
  {
    BN_set_word((int)v8, 0);
    v10 = *a3;
    if ( *a3 == -1 )
    {
LABEL_xE0A:
      v12 = BN_GF2m_mod_inv(a1, a2, v9, a4);
      goto LABEL_xDFE;
    }

    while ( BN_set_bit((int)v9, v10) )
    {
      v11 = a3[1];
      ++a3;
      v10 = v11;
      if ( v11 == -1 )
      {
        goto LABEL_xE0A;
      }
    }
  }

  v12 = 0;

LABEL_xDFE:
  BN_CTX_end(a4);
  return v12;
}
