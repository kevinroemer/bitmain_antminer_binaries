void __cdecl flip_swab_0(void *dest_p, const void *src_p, unsigned int length)
{
  unsigned int i; // [sp+1Ch] [bp-10h]

  for ( i = 0; length >> 2 > i; ++i )
  {
    *((_DWORD *)dest_p + i) = swab32_0(*((_DWORD *)src_p + i));
  }
}
