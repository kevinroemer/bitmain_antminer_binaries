int __fastcall des_ctrl(int a1, int a2, int a3, int a4)
{
  if ( a2 != 6 )
  {
    return -1;
  }

  if ( RAND_bytes(a4) <= 0 )
  {
    return 0;
  }

  DES_set_odd_parity(a4);
  return 1;
}
