int __fastcall des3_ctrl(int a1, int a2, int a3, unsigned __int8 *a4)
{
  int v7; // r1

  if ( a2 != 6 )
  {
    return -1;
  }

  v7 = *(_DWORD *)(a1 + 88);
  if ( RAND_bytes((int)a4) <= 0 )
  {
    return 0;
  }

  DES_set_odd_parity(a4);
  if ( *(int *)(a1 + 88) <= 15 )
  {
    return 1;
  }

  DES_set_odd_parity(a4 + 8);
  if ( *(int *)(a1 + 88) <= 23 )
  {
    return 1;
  }

  DES_set_odd_parity(a4 + 16);
  return 1;
}
