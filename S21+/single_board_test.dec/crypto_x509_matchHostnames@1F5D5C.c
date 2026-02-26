// crypto/x509.matchHostnames
bool __gostk crypto_x509_matchHostnames(string pattern, string host)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r3
  uint8 *str; // r4
  int k; // r0
  unsigned int v7; // r5
  int v8; // r6
  int v9; // r0
  signed __int32 j; // r2
  uint8 v11; // r3
  __int32 v12; // r2
  int str_low; // r0
  string s; // r0
  int pos; // r2
  unsigned __int32 r; // r5
  int v17; // r2
  signed __int32 m; // r2
  signed __int32 v19; // r1
  string *v20; // r0
  string *v21; // r2
  int n; // r3
  __int32 v23; // r4
  uint8 *v24; // r7
  uint8 v25; // r3
  string ptr; // [sp+10h] [bp-7Ch]
  _slice_uint8 ptra; // [sp+10h] [bp-7Ch]
  retval_7D5F8 ptrd; // [sp+10h] [bp-7Ch]
  _slice_uint8 ptrb; // [sp+10h] [bp-7Ch]
  char ptrc; // [sp+10h] [bp-7Ch]
  string ptre; // [sp+10h] [bp-7Ch]
  _slice_string v32; // [sp+1Ch] [bp-70h]
  _slice_string v33; // [sp+1Ch] [bp-70h]
  runtime_tmpBuf v34; // [sp+28h] [bp-64h] BYREF
  runtime_tmpBuf buf; // [sp+48h] [bp-44h] BYREF
  signed __int32 v36; // [sp+68h] [bp-24h]
  __int32 host_len_0; // [sp+6Ch] [bp-20h]
  __int32 v38; // [sp+70h] [bp-1Ch]
  __int32 pattern_len_0; // [sp+74h] [bp-18h]
  int i; // [sp+78h] [bp-14h]
  string *v41; // [sp+7Ch] [bp-10h]
  string *array; // [sp+80h] [bp-Ch]
  uint8 *host_str_0; // [sp+84h] [bp-8h]
  uint8 *pattern_str_0; // [sp+88h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = pattern.len;
  str = pattern.str;
  for ( k = 0; len > k; k = v8 )
  {
    v7 = str[k];
    if ( v7 >= 128 )
    {
      ptr = (string)runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
      v8 = ptr.len;
      v7 = (unsigned int)ptr.str;
      len = pattern.len;
      str = pattern.str;
    }
    else
    {
      v8 = k + 1;
    }

    if ( v7 == 65533 )
    {
      v9 = 0;
      goto LABEL_x5DF0;
    }

    if ( v7 - 65 <= 25 )
    {
      v9 = 0;
      goto LABEL_x5DF0;
    }
  }

  v9 = 1;

LABEL_x5DF0:
  if ( !v9 )
  {
    ptra = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, (string)__PAIR64__(len, (unsigned int)str));
    for ( j = 0; j < ptra.len; ++j )
    {
      v11 = ptra.array[j];
      if ( (unsigned __int8)(v11 - 65) <= 25u )
      {
        ptra.array[j] = v11 + 32;
      }
    }

    ptr = runtime_slicebytetostring(nullptr, ptra.array, ptra.len);
    len = ptr.len;
    str = ptr.str;
  }

  pattern_len_0 = len;
  pattern_str_0 = str;
  v12 = host.len;
  if ( host.len > 0 )
  {
    if ( host.len < (unsigned int)(host.len - 1) )
    {
      runtime_panicSliceB();
    }

    runtime_memequal();
    str_low = LOBYTE(ptr.str);
    v12 = host.len;
    len = pattern_len_0;
    str = pattern_str_0;
  }
  else
  {
    str_low = 0;
  }

  if ( str_low )
  {
    s.len = v12 - 1;
    if ( !v12 )
    {
      runtime_panicSliceAlen();
    }
  }
  else
  {
    s.len = v12;
  }

  v38 = s.len;
  s.str = host.str;
  pos = 0;
  while ( pos < s.len )
  {
    r = s.str[pos];
    if ( r >= 128 )
    {
      ptrd = runtime_decoderune(s, pos);
      pos = ptrd.pos;
      r = ptrd.r;
      s = (string)__PAIR64__(v38, (unsigned int)host.str);
      len = pattern_len_0;
      str = pattern_str_0;
    }
    else
    {
      ++pos;
    }

    if ( r == 65533 )
    {
      v17 = 0;
      goto LABEL_x5F64;
    }

    if ( r - 65 <= 25 )
    {
      v17 = 0;
      goto LABEL_x5F64;
    }
  }

  v17 = 1;

LABEL_x5F64:
  if ( !v17 )
  {
    ptrb = runtime_stringtoslicebyte((runtime_tmpBuf *)v34, s);
    for ( m = 0; m < ptrb.len; ++m )
    {
      v25 = ptrb.array[m];
      if ( (unsigned __int8)(v25 - 65) <= 25u )
      {
        ptrb.array[m] = v25 + 32;
      }
    }

    ptre = runtime_slicebytetostring(nullptr, ptrb.array, ptrb.len);
    s = ptre;
    len = pattern_len_0;
    str = pattern_str_0;
  }

  if ( !len || !s.len )
  {
    return 0;
  }

  host_len_0 = s.len;
  host_str_0 = s.str;
  v32 = strings_genSplit(
          (string)__PAIR64__(len, (unsigned int)str),
          (string)(*(unsigned int *)"h" | 0x100000000LL),
          0,
          -1);
  v36 = v32.len;
  array = v32.array;
  v33 = strings_genSplit(
          (string)__PAIR64__(host_len_0, (unsigned int)host_str_0),
          (string)(*(unsigned int *)"h" | 0x100000000LL),
          0,
          -1);
  v19 = v36;
  if ( v33.len != v36 )
  {
    return 0;
  }

  v20 = v33.array;
  v41 = v33.array;
  v21 = array;
  for ( n = 0; n < v19; ++n )
  {
    v23 = v21[n].len;
    if ( n || v23 != 1 || *v21[n].str != 42 )
    {
      v24 = v20[n].str;
      if ( v20[n].len != v23 )
      {
        return 0;
      }

      i = n;
      runtime_memequal();
      if ( !ptrc )
      {
        return 0;
      }

      v20 = v41;
      v19 = v36;
      v21 = array;
      n = i;
    }
  }

  return 1;
}
