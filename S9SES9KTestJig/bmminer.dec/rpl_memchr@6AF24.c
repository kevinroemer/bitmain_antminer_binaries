void *__cdecl rpl_memchr(const void *s, int c_in, size_t n)
{
  rpl_memchr::longword repeated_c; // [sp+14h] [bp+14h]
  const rpl_memchr::longword *longword_ptr; // [sp+20h] [bp+20h]
  const unsigned __int8 *char_ptra; // [sp+24h] [bp+24h]

  while ( n && ((unsigned __int8)s & 3) != 0 )
  {
    if ( (unsigned __int8)c_in == *(unsigned __int8 *)s )
    {
      return (void *)s;
    }

    --n;
    s = (char *)s + 1;
  }

  for ( longword_ptr = (const rpl_memchr::longword *)s; n > 3; ++longword_ptr )
  {
    repeated_c = ((((unsigned __int8)c_in << 8) | (unsigned __int8)c_in) << 16)
               | ((unsigned __int8)c_in << 8)
               | (unsigned __int8)c_in;
    if ( (((repeated_c ^ *longword_ptr) - 16843009) & ~(repeated_c ^ *longword_ptr) & 0x80808080) != 0 )
    {
      break;
    }

    n -= 4;
  }

  char_ptra = (const unsigned __int8 *)longword_ptr;
  while ( n )
  {
    if ( (unsigned __int8)c_in == *char_ptra )
    {
      return (void *)char_ptra;
    }

    --n;
    ++char_ptra;
  }

  return nullptr;
}
