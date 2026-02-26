int __fastcall BN_bntest_rand(int a1, int a2, int a3, int a4)
{
  _BOOL4 v5; // r2

  if ( a2 < 0 )
  {
    goto LABEL_x774;
  }

  v5 = a3 > 0;
  if ( a2 != 1 )
  {
    v5 = 0;
  }

  if ( v5 )
  {
LABEL_x774:
    ERR_put_error(3, 127, 118, (int)"bn_rand.c", 125);
    return 0;
  }

  else if ( a2 )
  {
    return bnrand_part_0(2, a1, a2, a3, a4);
  }
  else
  {
    BN_set_word(a1, 0);
    return 1;
  }
}
