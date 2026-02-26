void __cdecl flip64(void *dest_p, const void *src_p)
{
  int i; // [sp+14h] [bp-10h]

  for ( i = 0; i <= 15; ++i )
  {
    *((_DWORD *)dest_p + i) = swab32_2(*((_DWORD *)src_p + i));
  }
}
