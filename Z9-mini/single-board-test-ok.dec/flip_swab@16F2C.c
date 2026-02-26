unsigned int __fastcall flip_swab(unsigned int result, int a2, unsigned int a3)
{
  unsigned int v5; // [sp+18h] [bp+18h]
  unsigned int i; // [sp+1Ch] [bp+1Ch]

  v5 = result;
  for ( i = 0; i < a3 >> 2; ++i )
  {
    result = swab32(*(_DWORD *)(a2 + 4 * i));
    *(_DWORD *)(v5 + 4 * i) = result;
  }

  return result;
}
