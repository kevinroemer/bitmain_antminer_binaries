void *__cdecl two_way_short_needle(
        const unsigned __int8 *haystack,
        size_t haystack_len,
        const unsigned __int8 *needle,
        size_t needle_len)
{
  size_t v4; // r3
  size_t v6; // r3
  size_t period; // [sp+14h] [bp+14h] BYREF
  size_t suffix; // [sp+18h] [bp+18h]
  size_t memory; // [sp+1Ch] [bp+1Ch]
  size_t j; // [sp+20h] [bp+20h]
  size_t i; // [sp+24h] [bp+24h]

  suffix = critical_factorization(needle, needle_len, &period);
  if ( !memcmp(needle, &needle[period], suffix) )
  {
    memory = 0;
    j = 0;
    while ( haystack_len - needle_len >= j )
    {
      v4 = memory;
      if ( suffix >= memory )
      {
        v4 = suffix;
      }

      for ( i = v4; i < needle_len && needle[i] == haystack[i + j]; ++i )
      {
        ;
      }

      if ( needle_len > i )
      {
        j += i - suffix + 1;
        memory = 0;
      }
      else
      {
        for ( i = suffix - 1; i + 1 > memory && needle[i] == haystack[i + j]; --i )
        {
          ;
        }

        if ( i + 1 < memory + 1 )
        {
          return (void *)&haystack[j];
        }

        j += period;
        memory = needle_len - period;
      }
    }
  }
  else
  {
    v6 = suffix;
    if ( needle_len - suffix >= suffix )
    {
      v6 = needle_len - suffix;
    }

    period = v6 + 1;
    j = 0;
    while ( haystack_len - needle_len >= j )
    {
      for ( i = suffix; i < needle_len && needle[i] == haystack[i + j]; ++i )
      {
        ;
      }

      if ( needle_len > i )
      {
        j += i - suffix + 1;
      }
      else
      {
        for ( i = suffix - 1; i != -1 && needle[i] == haystack[i + j]; --i )
        {
          ;
        }

        if ( i == -1 )
        {
          return (void *)&haystack[j];
        }

        j += period;
      }
    }
  }

  return nullptr;
}
