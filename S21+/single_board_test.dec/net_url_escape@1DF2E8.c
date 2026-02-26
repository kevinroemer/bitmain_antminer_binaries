// net/url.escape
string __gostk net_url_escape(string s, int mode)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r2
  __int32 len; // r3
  uint8 *v8; // r1
  unsigned __int32 v9; // r1
  uint8 *v10; // r0
  __int32 v11; // r2
  uint8 *v12; // r4
  unsigned __int32 k; // r3
  int v14; // r2
  uint8 *str; // r4
  __int32 v16; // r5
  unsigned int v17; // r6
  uint8 v18; // r7
  int v19; // r0
  uint8 *v20; // r3
  __int32 v21; // r2
  int v22; // r0
  uint8 *v23; // r5
  uint8 v24; // [sp+1Ah] [bp-5Eh]
  uint8 c; // [sp+1Bh] [bp-5Dh]
  uint8 ptr[63]; // [sp+1Ch] [bp-5Ch] BYREF
  char v27; // [sp+5Bh] [bp-1Dh] BYREF
  int spaceCount; // [sp+5Ch] [bp-1Ch]
  signed __int32 t_len; // [sp+60h] [bp-18h]
  int j; // [sp+64h] [bp-14h]
  __int32 v31; // [sp+68h] [bp-10h]
  int i; // [sp+6Ch] [bp-Ch]
  int hexCount; // [sp+70h] [bp-8h]
  uint8 *v34; // [sp+74h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    hexCount = v6;
    len = s.len;
    if ( s.len <= v4 )
    {
      break;
    }

    i = v4;
    spaceCount = v5;
    c = s.str[v4];
    if ( net_url_shouldEscape(c, mode) )
    {
      if ( c == 32 && mode == 6 )
      {
        v5 = spaceCount + 1;
        v6 = hexCount;
      }
      else
      {
        v6 = hexCount + 1;
        v5 = spaceCount;
      }
    }
    else
    {
      v5 = spaceCount;
      v6 = hexCount;
    }

    v4 = i + 1;
  }

  if ( !v5 && !v6 )
  {
    return s;
  }

  v8 = ptr;
  do
  {
    *v8++ = 0;
  }
  while ( (int)v8 <= (int)&v27 );

  v9 = s.len + 2 * v6;
  t_len = v9;
  if ( (int)v9 > 64 )
  {
    v10 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, s.len + 2 * v6, s.len + 2 * v6);
    v9 = t_len;
    v6 = hexCount;
    len = s.len;
  }
  else
  {
    if ( v9 > 64 )
    {
      runtime_panicSliceAlen();
    }

    v10 = ptr;
  }

  v34 = v10;
  if ( v6 )
  {
    v14 = mode;
    str = s.str;
    v16 = 0;
    v17 = 0;
    while ( len > v16 )
    {
      v31 = v16;
      j = v17;
      v18 = str[v16];
      if ( v18 == 32 && v14 == 6 )
      {
        if ( v17 >= v9 )
        {
          runtime_panicIndex();
        }

        v10[v17++] = 43;
      }
      else
      {
        v24 = str[v16];
        if ( net_url_shouldEscape(v18, v14) )
        {
          v19 = j;
          v9 = t_len;
          if ( j >= (unsigned int)t_len )
          {
            runtime_panicIndex();
          }

          v20 = v34;
          v34[j] = 37;
          if ( v9 <= v19 + 1 )
          {
            runtime_panicIndex();
          }

          v20[v19 + 1] = a0123456789abcd_0[v18 >> 4];
          if ( v9 <= v19 + 2 )
          {
            runtime_panicIndex();
          }

          v20[v19 + 2] = a0123456789abcd_0[v18 & 0xF];
          v17 = v19 + 3;
          v10 = v20;
          v14 = mode;
          len = s.len;
          str = s.str;
          v16 = v31;
        }
        else
        {
          v21 = v31;
          v22 = j;
          v9 = t_len;
          if ( j >= (unsigned int)t_len )
          {
            runtime_panicIndex();
          }

          v23 = v34;
          v34[j] = s.str[v31];
          v17 = v22 + 1;
          v10 = v23;
          len = s.len;
          str = s.str;
          v16 = v21;
          v14 = mode;
        }
      }

      ++v16;
    }
  }
  else
  {
    v11 = len;
    v12 = s.str;
    if ( s.str != v10 )
    {
      runtime_memmove();
      v10 = v34;
      v9 = t_len;
      v11 = s.len;
      v12 = s.str;
    }

    for ( k = 0; v11 > (int)k; ++k )
    {
      if ( v12[k] == 32 )
      {
        if ( k >= v9 )
        {
          runtime_panicIndex();
        }

        v10[k] = 43;
      }
    }
  }

  return runtime_slicebytetostring(nullptr, v10, v9);
}
