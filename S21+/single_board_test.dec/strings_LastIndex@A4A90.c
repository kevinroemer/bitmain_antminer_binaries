// strings.LastIndex
int __gostk strings_LastIndex(string s, string substr)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  int i; // r3
  unsigned __int32 v6; // r2
  __int32 v7; // r3
  uint32 v8; // r0
  int v9; // r5
  __int32 v10; // r3
  int v11; // r5
  int v12; // r6
  __int32 v13; // r5
  __int32 v14; // r7
  uint8 *str; // r8
  uint32 v16; // r1
  int v17; // r9
  int j; // r5
  unsigned __int32 v19; // r9
  int v20; // r7
  char v21; // [sp+10h] [bp-1Ch]
  uint32 pow; // [sp+14h] [bp-18h]
  uint32 hashss; // [sp+20h] [bp-Ch]
  uint32 h; // [sp+24h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = substr.len;
  if ( !substr.len )
  {
    return s.len;
  }

  if ( substr.len == 1 )
  {
    for ( i = s.len - 1; i >= 0; --i )
    {
      if ( s.len <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      if ( *substr.str == s.str[i] )
      {
        return i;
      }
    }

    return -1;
  }
  else
  {
    v6 = s.len;
    if ( s.len == substr.len )
    {
      runtime_memequal();
      if ( v21 )
      {
        return 0;
      }
      else
      {
        return -1;
      }
    }

    else if ( s.len < substr.len )
    {
      return -1;
    }
    else
    {
      v7 = substr.len - 1;
      v8 = 0;
      while ( v7 >= 0 )
      {
        if ( substr.len <= (unsigned int)v7 )
        {
          runtime_panicIndex();
        }

        v9 = substr.str[v7--];
        v8 = v9 + 16777619 * v8;
      }

      v10 = substr.len;
      v11 = 16777619;
      v12 = 1;
      while ( len > 0 )
      {
        if ( (len & 1) != 0 )
        {
          v12 *= v11;
        }

        len >>= 1;
        v11 *= v11;
      }

      v13 = s.len - substr.len;
      v14 = s.len - 1;
      str = s.str;
      v16 = 0;
      while ( v14 >= v13 )
      {
        if ( s.len <= (unsigned int)v14 )
        {
          runtime_panicIndex();
        }

        v17 = s.str[v14--];
        v16 = v17 + 16777619 * v16;
      }

      pow = v12;
      hashss = v8;
      if ( v16 != v8 )
      {
        goto LABEL_xC5C;
      }

      if ( s.len < (unsigned int)v13 )
      {
        runtime_panicSliceB();
      }

      h = v16;
      runtime_memequal();
      v16 = h;
      v6 = s.len;
      v10 = substr.len;
      v13 = s.len - substr.len;
      str = s.str;
      v8 = hashss;
      if ( v21 )
      {
        return s.len - substr.len;
      }
      else
      {
LABEL_xC5C:
        for ( j = v13 - 1; j >= 0; --j )
        {
          if ( v6 <= j )
          {
            runtime_panicIndex();
          }

          v19 = j + v10;
          if ( v6 <= j + v10 )
          {
            runtime_panicIndex();
          }

          v20 = str[j] + 16777619 * v16 - str[v19] * v12;
          if ( v8 == v20 )
          {
            if ( j > v19 )
            {
              runtime_panicSliceB();
            }

            runtime_memequal();
            if ( v21 )
            {
              return j;
            }

            v8 = hashss;
            v6 = s.len;
            v10 = substr.len;
            v12 = pow;
            str = s.str;
          }

          v16 = v20;
        }

        return -1;
      }
    }
  }
}
