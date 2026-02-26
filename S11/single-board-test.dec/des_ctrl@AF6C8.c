int __fastcall des_ctrl(int a1, int a2, int a3, unsigned __int8 *a4)
{
  if ( a2 != 6 )
  {
    return -1;
  }

  if ( RAND_bytes((int)a4) <= 0 )
  {
    return 0;
  }

  DES_set_odd_parity(a4);
  return 1;
}
