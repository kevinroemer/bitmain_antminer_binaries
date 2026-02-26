// crypto/x509.validHostname
bool __gostk crypto_x509_validHostname(string host, bool isPattern)
{
  int v2; // r10
  int v3; // r1
  string s; // r0
  __int32 len; // r2
  int v6; // r0
  string *array; // r0
  signed __int32 v8; // r1
  _BOOL4 v9; // r2
  signed __int32 j; // r3
  int v11; // r4
  uint8 *str; // r5
  int k; // r6
  unsigned int r; // r7
  int pos; // r8
  retval_7D5F8 v16; // kr00_8
  unsigned __int8 sep_4; // [sp+10h] [bp-30h]
  _slice_string v18; // [sp+1Ch] [bp-24h]
  __int32 v19; // [sp+2Ch] [bp-14h]
  int i; // [sp+34h] [bp-Ch]
  uint8 *v21; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( isPattern )
  {
    s.len = host.len;
  }
  else
  {
    len = host.len;
    if ( host.len <= 0 )
    {
      v6 = 0;
    }
    else
    {
      if ( host.len < (unsigned int)(host.len - 1) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      v6 = sep_4;
      len = host.len;
    }

    if ( v6 )
    {
      s.len = len - 1;
      if ( !len )
      {
        runtime_panicSliceAlen();
      }
    }
    else
    {
      s.len = len;
    }
  }

  if ( !s.len )
  {
    return 0;
  }

  if ( s.len == 1 )
  {
    s.str = host.str;
    if ( *host.str == 42 )
    {
      return 0;
    }
  }
  else
  {
    s.str = host.str;
  }

  v18 = strings_genSplit(s, (string)(*(unsigned int *)"h" | 0x100000000LL), 0, -1);
  array = v18.array;
  v8 = v18.len;
  v9 = isPattern;
  for ( j = 0; j < v8; ++j )
  {
    v11 = array[j].len;
    str = array[j].str;
    if ( !v11 )
    {
      return 0;
    }

    if ( !v9 || j || v11 != 1 || *str != 42 )
    {
      i = j;
      v19 = array[j].len;
      v21 = array[j].str;
      for ( k = 0; k < v11; k = pos )
      {
        r = str[k];
        if ( r >= 128 )
        {
          v16 = runtime_decoderune((string)__PAIR64__(v11, (unsigned int)str), k);
          pos = v16.pos;
          r = v16.r;
          array = v18.array;
          v8 = v18.len;
          v9 = isPattern;
          j = i;
          v11 = v19;
          str = v21;
        }
        else
        {
          pos = k + 1;
        }

        if ( r - 97 > 25 && r - 48 > 9 && r - 65 > 25 && (r != 45 || !k) && r != 95 )
        {
          return 0;
        }
      }
    }
  }

  return 1;
}
