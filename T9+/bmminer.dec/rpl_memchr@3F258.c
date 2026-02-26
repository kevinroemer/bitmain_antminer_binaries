void *__fastcall rpl_memchr(const void *s, int c_in, size_t n)
{
  char *v3; // r3
  int v5; // r6
  _DWORD *v6; // r4
  char *v7; // r2
  char *v8; // r3

  if ( !n )
  {
    return (void *)n;
  }

  if ( (_DWORD)s << 30 )
  {
    if ( *(unsigned __int8 *)s != (unsigned __int8)c_in )
    {
      v3 = (char *)s + 1;
      while ( 1 )
      {
        --n;
        s = v3;
        if ( !n )
        {
          return (void *)n;
        }

        if ( ((unsigned __int8)v3++ & 3) == 0 )
        {
          goto LABEL_x288;
        }

        if ( *(unsigned __int8 *)s == (unsigned __int8)c_in )
        {
          return (void *)s;
        }
      }
    }
  }
  else
  {
LABEL_x288:
    v5 = (unsigned __int8)c_in
       | ((unsigned __int8)c_in << 8)
       | (((unsigned __int8)c_in | ((unsigned __int8)c_in << 8)) << 16);
    if ( n > 3 && (((*(_DWORD *)s ^ v5) - 16843009) & ~(*(_DWORD *)s ^ v5) & 0x80808080) == 0 )
    {
      s = (char *)s + 4;
      while ( 1 )
      {
        n -= 4;
        v6 = s;
        if ( n <= 3 )
        {
          break;
        }

        s = (char *)s + 4;
        if ( (((*v6 ^ v5) - 16843009) & ~(*v6 ^ v5) & 0x80808080) != 0 )
        {
          s = v6;
          goto LABEL_x2CC;
        }
      }

      if ( !n )
      {
        return (void *)n;
      }
    }

LABEL_x2CC:
    if ( *(unsigned __int8 *)s != (unsigned __int8)c_in )
    {
      v7 = (char *)s + n;
      v8 = (char *)s + 1;
      while ( 1 )
      {
        s = v8++;
        if ( s == v7 )
        {
          break;
        }

        if ( *(unsigned __int8 *)s == (unsigned __int8)c_in )
        {
          return (void *)s;
        }
      }

      return nullptr;
    }
  }

  return (void *)s;
}
