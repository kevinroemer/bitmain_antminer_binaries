void *__cdecl memmem(const void *haystack_start, size_t haystack_len, const void *needle_start, size_t needle_len)
{
  size_t haystack_lenb; // [sp+8h] [bp-14h]
  const unsigned __int8 *haystack; // [sp+14h] [bp-8h]

  if ( !needle_len )
  {
    return (void *)haystack_start;
  }

  if ( haystack_len < needle_len )
  {
    return nullptr;
  }

  if ( needle_len > 31 )
  {
    return two_way_long_needle(
             (const unsigned __int8 *)haystack_start,
             haystack_len,
             (const unsigned __int8 *)needle_start,
             needle_len);
  }

  haystack = (const unsigned __int8 *)rpl_memchr(haystack_start, *(unsigned __int8 *)needle_start, haystack_len);
  if ( !haystack || needle_len == 1 )
  {
    return (void *)haystack;
  }

  haystack_lenb = haystack_len - (haystack - (_BYTE *)haystack_start);
  if ( haystack_lenb >= needle_len )
  {
    return two_way_short_needle(haystack, haystack_lenb, (const unsigned __int8 *)needle_start, needle_len);
  }
  else
  {
    return nullptr;
  }
}
