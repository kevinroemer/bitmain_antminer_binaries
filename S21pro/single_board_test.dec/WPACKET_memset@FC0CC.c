int __fastcall WPACKET_memset(int a1, int a2, unsigned int a3)
{
  int result; // r0
  void *s; // [sp+4h] [bp-14h] BYREF

  if ( !a3 )
  {
    return 1;
  }

  result = WPACKET_allocate_bytes(a1, a3, (int *)&s);
  if ( result )
  {
    memset(s, a2, a3);
    return 1;
  }

  return result;
}
