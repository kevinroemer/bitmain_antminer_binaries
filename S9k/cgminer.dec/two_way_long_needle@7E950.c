void *__cdecl two_way_long_needle(
        const unsigned __int8 *haystack,
        size_t haystack_len,
        const unsigned __int8 *needle,
        size_t needle_len)
{
  size_t v4; // r3
  size_t v6; // r3
  size_t shift_table[256]; // [sp+14h] [bp+14h]
  size_t period; // [sp+414h] [bp+414h] BYREF
  size_t shift_0; // [sp+418h] [bp+418h]
  size_t suffix; // [sp+41Ch] [bp+41Ch]
  size_t shift; // [sp+420h] [bp+420h]
  size_t memory; // [sp+424h] [bp+424h]
  size_t j; // [sp+428h] [bp+428h]
  size_t i; // [sp+42Ch] [bp+42Ch]

  suffix = critical_factorization(needle, needle_len, &period);
  for ( i = 0; i <= 255; ++i )
  {
    shift_table[i] = needle_len;
  }

  for ( i = 0; i < needle_len; ++i )
  {
    shift_table[needle[i]] = needle_len - i - 1;
  }

  if ( !memcmp(needle, &needle[period], suffix) )
  {
    memory = 0;
    j = 0;
    while ( j <= haystack_len - needle_len )
    {
      shift = shift_table[haystack[needle_len - 1 + j]];
      if ( shift )
      {
        if ( memory )
        {
          if ( shift < period )
          {
            shift = needle_len - period;
          }
        }

        memory = 0;
        j += shift;
      }
      else
      {
        v4 = memory;
        if ( memory < suffix )
        {
          v4 = suffix;
        }

        for ( i = v4; i < needle_len - 1 && needle[i] == haystack[j + i]; ++i )
        {
          ;
        }

        if ( i < needle_len - 1 )
        {
          j += i - suffix + 1;
          memory = 0;
        }
        else
        {
          for ( i = suffix - 1; memory < i + 1 && needle[i] == haystack[j + i]; --i )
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
  }
  else
  {
    v6 = suffix;
    if ( suffix < needle_len - suffix )
    {
      v6 = needle_len - suffix;
    }

    period = v6 + 1;
    j = 0;
    while ( j <= haystack_len - needle_len )
    {
      shift_0 = shift_table[haystack[needle_len - 1 + j]];
      if ( shift_0 )
      {
        j += shift_0;
      }
      else
      {
        for ( i = suffix; i < needle_len - 1 && needle[i] == haystack[j + i]; ++i )
        {
          ;
        }

        if ( i < needle_len - 1 )
        {
          j += i - suffix + 1;
        }
        else
        {
          for ( i = suffix - 1; i != -1 && needle[i] == haystack[j + i]; --i )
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
  }

  return nullptr;
}
