void *__fastcall two_way_long_needle(
        const unsigned __int8 *haystack,
        size_t haystack_len,
        const unsigned __int8 *needle,
        size_t needle_len)
{
  size_t v7; // r10
  size_t v8; // r4
  size_t *p_period; // r3
  int v10; // r3
  int v11; // r2
  size_t v12; // r1
  unsigned int v13; // r0
  unsigned int v14; // r5
  size_t v15; // r3
  size_t v16; // r3
  const unsigned __int8 *v17; // r2
  int v18; // t1
  unsigned int v19; // r1
  const unsigned __int8 *v20; // r3
  int v21; // t1
  size_t v23; // r3
  size_t v24; // r2
  size_t v25; // r3
  const unsigned __int8 *v26; // r1
  int v27; // t1
  size_t v28; // r3
  size_t v30; // [sp+8h] [bp-42Ch]
  size_t v32; // [sp+14h] [bp-420h]
  size_t v33; // [sp+18h] [bp-41Ch]
  size_t period; // [sp+2Ch] [bp-408h] BYREF
  size_t shift_table[257]; // [sp+30h] [bp-404h] BYREF

  if ( needle_len <= 2 )
  {
    v8 = needle_len - 1;
    v33 = 1;
    v7 = needle_len - 1;
    period = 1;
  }
  else
  {
    v7 = critical_factorization(needle, needle_len, &period);
    v8 = needle_len - 1;
    v33 = period;
  }

  p_period = &period;
  do
  {
    p_period[1] = needle_len;
    ++p_period;
  }
  while ( p_period != &shift_table[255] );

  v10 = 0;
  if ( needle_len )
  {
    do
    {
      v11 = needle[v10];
      v12 = v8 - v10++;
      shift_table[v11] = v12;
    }
    while ( v10 != needle_len );
  }

  v13 = memcmp(needle, &needle[v33], v7);
  if ( v13 )
  {
    v23 = needle_len - v7;
    if ( needle_len - v7 < v7 )
    {
      v23 = v7;
    }

    v32 = v23 + 1;
    v24 = 0;
    while ( 1 )
    {
      v25 = shift_table[haystack[v8 + v24]];
      if ( v25 )
      {
        goto LABEL_x592;
      }

      if ( v7 < v8 )
      {
        if ( needle[v7] != haystack[v24 + v7] )
        {
          v25 = v7;

LABEL_x58E:
          v24 += 1 - v7;

LABEL_x592:
          v24 += v25;
          goto LABEL_x594;
        }

        v26 = &needle[v7];
        v25 = v7;
        while ( ++v25 < v8 )
        {
          v27 = *++v26;
          if ( haystack[v24 + v25] != v27 )
          {
            goto LABEL_x58E;
          }
        }
      }

      v28 = v7 - 1;
      if ( !v7 )
      {
        return (void *)&haystack[v24];
      }

      if ( needle[v7 - 1] == haystack[v7 - 1 + v24] )
      {
        do
        {
          if ( v28-- == 0 )
          {
            return (void *)&haystack[v24];
          }
        }
        while ( needle[v28] == haystack[v24 + v28] );
      }

      v24 += v32;

LABEL_x594:
      if ( haystack_len - needle_len < v24 )
      {
        return nullptr;
      }
    }
  }

  v30 = haystack_len - needle_len;
  v14 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = shift_table[haystack[v8 + v14]];
      if ( v15 )
      {
        if ( v13 )
        {
          if ( v33 > v15 )
          {
            v15 = needle_len - v33;
          }
        }

        v14 += v15;
        v13 = 0;
        goto LABEL_x450;
      }

      v16 = v7;
      if ( v13 >= v7 )
      {
        v16 = v13;
      }

      if ( v16 >= v8 )
      {
        goto LABEL_x496;
      }

      v17 = &needle[v16];
      if ( needle[v16] == haystack[v16 + v14] )
      {
        break;
      }

LABEL_x4F2:
      v13 = 0;
      v14 += 1 - v7 + v16;

LABEL_x450:
      if ( v30 < v14 )
      {
        return nullptr;
      }
    }

    while ( ++v16 < v8 )
    {
      v18 = *++v17;
      if ( haystack[v14 + v16] != v18 )
      {
        goto LABEL_x4F2;
      }
    }

LABEL_x496:
    v19 = v7 - 1;
    if ( v7 > v13 )
    {
      if ( needle[v7 - 1] == haystack[v14 - 1 + v7] )
      {
        v20 = &needle[v7 - 1];
        while ( v20 != &needle[v13] )
        {
          v21 = *--v20;
          if ( v21 != haystack[v14 - 1 + v19] )
          {
            break;
          }

          --v19;
        }
      }
      else
      {
        v19 = v7;
      }
    }
    else
    {
      v19 = v7;
    }

    if ( v13 + 1 > v19 )
    {
      return (void *)&haystack[v14];
    }

    v13 = needle_len - v33;
    v14 += v33;
    if ( v30 < v14 )
    {
      return nullptr;
    }
  }
}
