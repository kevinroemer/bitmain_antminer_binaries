// strconv.UnquoteChar
retval_B285C __gostk strconv_UnquoteChar(string s, uint8 quote)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r4
  unsigned int v5; // r5
  uint8 *v6; // r1
  __int32 v7; // r4
  int v8; // r2
  int i; // r3
  int32 v10; // r0
  bool v11; // r2
  int v12; // r2
  int v13; // r3
  unsigned int v14; // r4
  int v15; // r6
  int v16; // r7
  int v17; // r6
  __int32 v18; // r0
  int32 v19; // r3
  int32 v20; // r3
  unsigned int v21; // r4
  retval_9CD6C v22; // [sp+Ch] [bp-8h]
  retval_B285C result; // [sp+24h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s.len )
  {
    goto LABEL_xE70;
  }

  v4 = *s.str;
  if ( v4 == quote && (quote == 39 || quote == 34) )
  {
    goto LABEL_xE70;
  }

  if ( v4 < 128 )
  {
    if ( v4 != 92 )
    {
      result.value = *s.str;
      result.multibyte = 0;
      result.tail.str = &s.str[((1 - s.len) >> 31) & 1];
      result.tail.len = s.len - 1;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      return result;
    }

    if ( s.len <= 1 )
    {
      goto LABEL_xE70;
    }

    v5 = s.str[1];
    v6 = &s.str[((2 - s.len) >> 31) & 2];
    v7 = s.len - 2;
    if ( v5 > 98 )
    {
      if ( v5 <= 114 )
      {
        switch ( v5 )
        {
          case 'f':
            v10 = 12;
            v11 = 0;
            goto LABEL_xC80;

          case 'n':
            v10 = 10;
            v11 = 0;
            goto LABEL_xC80;

          case 'r':
            v10 = 13;
            v11 = 0;
            goto LABEL_xC80;
        }

        goto LABEL_xE70;
      }

      if ( v5 > 117 )
      {
        if ( v5 == 118 )
        {
          v10 = 11;
          v11 = 0;
          goto LABEL_xC80;
        }

        if ( v5 != 120 )
        {
          goto LABEL_xE70;
        }
      }
      else
      {
        if ( v5 == 116 )
        {
          v10 = 9;
          v11 = 0;
          goto LABEL_xC80;
        }

        if ( v5 != 117 )
        {
          goto LABEL_xE70;
        }
      }
    }
    else
    {
      if ( v5 <= 55 )
      {
        if ( v5 != 34 && v5 != 39 )
        {
          if ( v5 < 48 || v7 < 2 )
          {
            goto LABEL_xE70;
          }

          v8 = s.str[1] - 48;
          for ( i = 0; i < 2; ++i )
          {
            v21 = v6[i] - 48;
            if ( v21 > 7 )
            {
              goto LABEL_xE70;
            }

            v8 = v21 | (8 * v8);
          }

          v6 += ((4 - s.len) >> 31) & 2;
          if ( v8 > 255 )
          {
            goto LABEL_xE70;
          }

          v7 = s.len - 4;
          v10 = v8;
          v11 = 0;

LABEL_xC80:
          result.value = v10;
          result.multibyte = v11;
          result.tail.str = v6;
          result.tail.len = v7;
          result.err.tab = nullptr;
          result.err.data = nullptr;
          return result;
        }

        if ( v5 == quote )
        {
          v10 = s.str[1];
          v11 = 0;
          goto LABEL_xC80;
        }

LABEL_xE70:
        result.value = 0;
        result.multibyte = 0;
        result.tail.str = nullptr;
        result.tail.len = 0;
        result.err = strconv_ErrSyntax;
        return result;
      }

      if ( v5 > 92 )
      {
        if ( v5 == 97 )
        {
          v10 = 7;
          v11 = 0;
          goto LABEL_xC80;
        }

        if ( v5 == 98 )
        {
          v10 = 8;
          v11 = 0;
          goto LABEL_xC80;
        }

        goto LABEL_xE70;
      }

      if ( v5 != 85 )
      {
        if ( v5 == 92 )
        {
          v10 = 92;
          v11 = 0;
          goto LABEL_xC80;
        }

        goto LABEL_xE70;
      }
    }

    if ( v5 == 85 )
    {
      v12 = 8;
    }

    else if ( v5 == 117 )
    {
      v12 = 4;
    }
    else
    {
      v12 = 2;
    }

    if ( v12 <= v7 )
    {
      v13 = 0;
      v14 = 0;
      while ( v13 < v12 )
      {
        v15 = v6[v13];
        v16 = v15 - 48;
        if ( (unsigned int)(v15 - 48) > 9 )
        {
          if ( (unsigned int)(v15 - 97) > 5 )
          {
            if ( (unsigned int)(v15 - 65) > 5 )
            {
              v17 = 0;
              v16 = 0;
            }
            else
            {
              v16 = v15 - 55;
              v17 = 1;
            }
          }
          else
          {
            v16 = v15 - 87;
            v17 = 1;
          }
        }
        else
        {
          v17 = 1;
        }

        if ( !v17 )
        {
          goto LABEL_xE70;
        }

        ++v13;
        v14 = v16 | (16 * v14);
      }

      v6 += v12 & ((2 - (s.len - v12)) >> 31);
      v18 = s.len - v12 - 2;
      if ( v5 == 120 )
      {
        v11 = 0;
        v19 = v14;
        v7 = v18;
        v10 = v19;
        goto LABEL_xC80;
      }

      if ( v14 < 55296 || v14 - 57344 <= 1056767 )
      {
        v11 = 1;
        v20 = v14;
        v7 = v18;
        v10 = v20;
        goto LABEL_xC80;
      }
    }

    goto LABEL_xE70;
  }

  v22 = unicode_utf8_DecodeRuneInString(s);
  if ( s.len < (unsigned int)v22.size )
  {
    runtime_panicSliceB();
  }

  result.value = v22.r;
  result.multibyte = 1;
  result.tail.str = &s.str[v22.size & ((v22.size - s.len) >> 31)];
  result.tail.len = s.len - v22.size;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
