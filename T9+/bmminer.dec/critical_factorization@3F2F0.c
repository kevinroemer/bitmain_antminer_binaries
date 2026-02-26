// Alternative name is 'critical_factorization.part.0'
size_t __fastcall critical_factorization(const unsigned __int8 *needle, size_t needle_len, size_t *period)
{
  size_t v3; // r7
  int v4; // r4
  size_t v5; // r5
  int v6; // r6
  size_t v7; // r3
  const unsigned __int8 *v8; // r12
  unsigned int v9; // r12
  unsigned int v10; // r8
  size_t v11; // r10
  size_t v12; // r5
  int v13; // r4
  int v14; // r12
  size_t v15; // r3
  const unsigned __int8 *v16; // r8
  unsigned int v17; // r8
  unsigned int v18; // r9
  size_t result; // r0
  unsigned int v20; // r6

  v3 = 1;
  v4 = 1;
  v5 = 0;
  v6 = -1;
  while ( 1 )
  {
    v7 = v5 + v4;
    v8 = &needle[v6];
    if ( v5 + v4 >= needle_len )
    {
      break;
    }

    while ( 1 )
    {
      v9 = v8[v4];
      v10 = needle[v7];
      if ( v10 >= v9 )
      {
        break;
      }

      v5 = v7;
      v4 = 1;
      v3 = v7 - v6;
      ++v7;
      v8 = &needle[v6];
      if ( v7 >= needle_len )
      {
        goto LABEL_x324;
      }
    }

    if ( v10 == v9 )
    {
      if ( v4 == v3 )
      {
        v3 = v4;
        v5 = v7;
        v4 = 1;
      }
      else
      {
        ++v4;
      }
    }
    else
    {
      v3 = 1;
      v6 = v5;
      v4 = 1;
      ++v5;
    }
  }

LABEL_x324:
  v11 = 1;
  v12 = 0;
  v13 = 1;
  v14 = -1;
  *period = v3;
  while ( 1 )
  {
    v15 = v12 + v13;
    v16 = &needle[v14];
    if ( needle_len <= v12 + v13 )
    {
      break;
    }

    while ( 1 )
    {
      v17 = v16[v13];
      v18 = needle[v15];
      if ( v18 <= v17 )
      {
        break;
      }

      v12 = v15;
      v13 = 1;
      v11 = v15 - v14;
      ++v15;
      v16 = &needle[v14];
      if ( needle_len <= v15 )
      {
        goto LABEL_x35A;
      }
    }

    if ( v18 == v17 )
    {
      if ( v13 == v11 )
      {
        v11 = v13;
        v12 = v15;
        v13 = 1;
      }
      else
      {
        ++v13;
      }
    }
    else
    {
      v11 = 1;
      v14 = v12;
      v13 = 1;
      ++v12;
    }
  }

LABEL_x35A:
  result = v14 + 1;
  v20 = v6 + 1;
  if ( v14 + 1 < v20 )
  {
    v11 = v3;
    result = v20;
  }

  *period = v11;
  return result;
}
