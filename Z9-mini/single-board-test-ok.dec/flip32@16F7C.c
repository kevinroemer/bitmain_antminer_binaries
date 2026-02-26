unsigned int __fastcall flip32(unsigned int result, int a2)
{
  unsigned int v3; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v3 = result;
  for ( i = 0; i <= 7; ++i )
  {
    result = swab32(*(_DWORD *)(a2 + 4 * i));
    *(_DWORD *)(v3 + 4 * i) = result;
  }

  return result;
}
