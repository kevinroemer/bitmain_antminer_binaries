int __fastcall BN_rshift(_DWORD *a1, _DWORD *a2, int a3)
{
  int v4; // r4

  if ( a3 < 0 )
  {
    ERR_put_error(3, 146, 119, "crypto/bn/bn_shift.c", 155);
    return 0;
  }
  else
  {
    v4 = bn_rshift_fixed_top((int)a1, a2, a3);
    bn_correct_top(a1);
    return v4;
  }
}
