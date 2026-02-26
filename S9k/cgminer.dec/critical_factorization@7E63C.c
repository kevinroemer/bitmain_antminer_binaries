size_t __cdecl critical_factorization(const unsigned __int8 *needle, size_t needle_len, size_t *period)
{
  size_t v4; // r3
  size_t v5; // r3
  unsigned __int8 b; // [sp+12h] [bp+12h]
  unsigned __int8 ba; // [sp+12h] [bp+12h]
  unsigned __int8 a; // [sp+13h] [bp+13h]
  unsigned __int8 aa; // [sp+13h] [bp+13h]
  size_t p; // [sp+14h] [bp+14h]
  size_t pa; // [sp+14h] [bp+14h]
  size_t k; // [sp+18h] [bp+18h]
  size_t ka; // [sp+18h] [bp+18h]
  size_t j; // [sp+1Ch] [bp+1Ch]
  size_t ja; // [sp+1Ch] [bp+1Ch]
  size_t max_suffix_rev; // [sp+20h] [bp+20h]
  size_t max_suffix; // [sp+24h] [bp+24h]

  if ( needle_len > 2 )
  {
    max_suffix = -1;
    j = 0;
    p = 1;
    k = 1;
    while ( needle_len > k + j )
    {
      a = needle[k + j];
      b = needle[k + max_suffix];
      if ( a >= (unsigned int)b )
      {
        if ( a == b )
        {
          if ( k == p )
          {
            j += p;
            k = 1;
          }
          else
          {
            ++k;
          }
        }
        else
        {
          v4 = j++;
          max_suffix = v4;
          p = 1;
          k = 1;
        }
      }
      else
      {
        j += k;
        k = 1;
        p = j - max_suffix;
      }
    }

    *period = p;
    max_suffix_rev = -1;
    ja = 0;
    pa = 1;
    ka = 1;
    while ( needle_len > ka + ja )
    {
      aa = needle[ka + ja];
      ba = needle[ka + max_suffix_rev];
      if ( ba >= (unsigned int)aa )
      {
        if ( aa == ba )
        {
          if ( ka == pa )
          {
            ja += pa;
            ka = 1;
          }
          else
          {
            ++ka;
          }
        }
        else
        {
          v5 = ja++;
          max_suffix_rev = v5;
          pa = 1;
          ka = 1;
        }
      }
      else
      {
        ja += ka;
        ka = 1;
        pa = ja - max_suffix_rev;
      }
    }

    if ( max_suffix_rev + 1 >= max_suffix + 1 )
    {
      *period = pa;
      return max_suffix_rev + 1;
    }
    else
    {
      return max_suffix + 1;
    }
  }
  else
  {
    *period = 1;
    return needle_len - 1;
  }
}
