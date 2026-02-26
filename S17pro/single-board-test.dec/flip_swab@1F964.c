void __fastcall flip_swab(void *dest_p, const void *src_p, unsigned int length)
{
  unsigned int v3; // r2
  char *v4; // r2
  char *v5; // r0
  unsigned int v6; // t1

  v3 = length >> 2;
  if ( v3 )
  {
    v4 = (char *)src_p + 4 * v3;
    v5 = (char *)dest_p - 4;
    do
    {
      v6 = *(_DWORD *)src_p;
      src_p = (char *)src_p + 4;
      *((_DWORD *)v5 + 1) = bswap32(v6);
      v5 += 4;
    }
    while ( src_p != v4 );
  }
}
