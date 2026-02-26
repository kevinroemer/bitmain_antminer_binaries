int __fastcall json_array_extend(_DWORD *a1, _DWORD *a2)
{
  unsigned int i; // [sp+1Ch] [bp+14h]

  if ( !a1 || *a1 != 1 || !a2 || *a2 != 1 )
  {
    return -1;
  }

  if ( !json_array_grow(a1, a2[3], 1) )
  {
    return -1;
  }

  for ( i = 0; a2[3] > i; ++i )
  {
    json_incref_0(*(_DWORD *)(a2[4] + 4 * i));
  }

  array_copy(a1[4], a1[3], a2[4], 0, a2[3]);
  a1[3] += a2[3];
  return 0;
}
