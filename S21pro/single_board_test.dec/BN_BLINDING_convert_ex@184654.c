int __fastcall BN_BLINDING_convert_ex(int *a1, int a2, int *a3, int a4)
{
  _DWORD *v8; // r3

  if ( !*a3 || !a3[1] )
  {
    ERR_put_error(3, 100, 107, (int)"crypto/bn/bn_blind.c", 141);
    return 0;
  }

  if ( a3[5] == -1 )
  {
    a3[5] = 0;
  }

  else if ( !BN_BLINDING_update(a3, a4) )
  {
    return 0;
  }

  if ( a2 && !BN_copy(a2, a3[1]) )
  {
    return 0;
  }

  v8 = (_DWORD *)a3[7];
  if ( v8 )
  {
    return BN_mod_mul_montgomery(a1, (int)a1, *a3, v8, a4);
  }
  else
  {
    return BN_mod_mul(a1, a1, *a3, a3[3], a4);
  }
}
