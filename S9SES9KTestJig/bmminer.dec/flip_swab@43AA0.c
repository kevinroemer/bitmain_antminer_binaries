void __cdecl flip_swab(void *dest_p, const void *src_p, unsigned int length)
{
  unsigned int i; // [sp+1Ch] [bp+1Ch]

  for ( i = 0; i < length >> 2; ++i )
  {
    *((_DWORD *)dest_p + i) = swab32_0(*((_DWORD *)src_p + i));
  }
}
