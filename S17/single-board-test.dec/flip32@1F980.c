void __fastcall flip32(void *dest_p, const void *src_p)
{
  char *v2; // r2
  char *v3; // r0
  char *v4; // r1
  unsigned int v5; // t1

  v2 = (char *)src_p - 4;
  v3 = (char *)dest_p - 4;
  v4 = (char *)src_p + 28;
  do
  {
    v5 = *((_DWORD *)v2 + 1);
    v2 += 4;
    *((_DWORD *)v3 + 1) = bswap32(v5);
    v3 += 4;
  }
  while ( v2 != v4 );
}
