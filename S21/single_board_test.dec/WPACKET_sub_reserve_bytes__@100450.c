int __fastcall WPACKET_sub_reserve_bytes__(unsigned int **a1, int a2, int *a3, int a4)
{
  int result; // r0

  result = WPACKET_reserve_bytes(a1, a2 + a4, a3);
  if ( result )
  {
    *a3 += a4;
    return 1;
  }

  return result;
}
