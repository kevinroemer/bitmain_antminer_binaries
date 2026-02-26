int __fastcall BN_lshift(void **a1, int *a2, int a3)
{
  int v4; // r4

  if ( a3 < 0 )
  {
    ERR_put_error(3, 145, 119, "crypto/bn/bn_shift.c", 86);
    return 0;
  }
  else
  {
    v4 = bn_lshift_fixed_top(a1, a2, a3);
    bn_correct_top(a1);
    return v4;
  }
}
