unsigned int __fastcall rpl_memchr(unsigned int result, unsigned __int8 a2, unsigned int a3)
{
  _DWORD *v3; // r3
  bool v4; // zf
  int v5; // r6
  _DWORD *v6; // r5
  char *v7; // r4
  char *v8; // r2

  if ( !a3 )
  {
    return a3;
  }

  if ( result << 30 )
  {
    if ( *(unsigned __int8 *)result == a2 )
    {
      return result;
    }

    v3 = (_DWORD *)(result + 1);
    while ( 1 )
    {
      --a3;
      result = (unsigned int)v3;
      if ( !a3 )
      {
        return 0;
      }

      v4 = ((unsigned __int8)v3 & 3) == 0;
      v3 = (_DWORD *)((char *)v3 + 1);
      if ( v4 )
      {
        break;
      }

      if ( *(unsigned __int8 *)result == a2 )
      {
        return result;
      }
    }
  }

  v5 = a2 | (a2 << 8) | ((a2 | (a2 << 8)) << 16);
  if ( a3 > 3 && (((*(_DWORD *)result ^ v5) - 16843009) & ~(*(_DWORD *)result ^ v5) & 0x80808080) == 0 )
  {
    v6 = (_DWORD *)(result + 4);
    do
    {
      a3 -= 4;
      result = (unsigned int)v6++;
      if ( a3 <= 3 )
      {
        break;
      }
    }
    while ( (((*(_DWORD *)result ^ v5) - 16843009) & ~(*(_DWORD *)result ^ v5) & 0x80808080) == 0 );

    if ( !a3 )
    {
      return a3;
    }
  }

  if ( *(unsigned __int8 *)result != a2 )
  {
    v7 = (char *)(result + a3);
    v8 = (char *)(result + 1);
    while ( 1 )
    {
      v4 = v8 == v7;
      result = (unsigned int)v8++;
      if ( v4 )
      {
        break;
      }

      if ( *(unsigned __int8 *)result == a2 )
      {
        return result;
      }
    }

    return 0;
  }

  return result;
}
