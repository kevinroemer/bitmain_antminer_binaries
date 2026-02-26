// strings.(*singleStringReplacer).Replace
string __gostk strings__ptr_singleStringReplacer_Replace(strings_singleStringReplacer *r, string s)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r2
  uint8 *str; // r3
  unsigned __int32 len; // r4
  strings_singleStringReplacer *v7; // r5
  int j; // r0
  _ptr_strings_stringFinder finder; // r6
  unsigned int v10; // r1
  unsigned __int32 v11; // r8
  uint8 *v12; // r7
  unsigned int v13; // r12
  int v14; // lr
  int num; // r6
  signed __int32 cap; // r4
  signed __int32 v17; // r7
  uint8 *array; // r8
  int v19; // r2
  uint8 *v20; // r3
  signed __int32 v21; // r0
  signed __int32 v22; // r5
  uint8 *v23; // r6
  signed __int32 v24; // r2
  signed __int32 v25; // r3
  signed __int32 v26; // r0
  int v27; // r3
  uint8 *v28; // r4
  uint8 v29; // r2
  signed __int32 v30; // r1
  interface__0 b; // [sp+4h] [bp-58h]
  interface__0 ba; // [sp+4h] [bp-58h]
  interface__0 bb; // [sp+4h] [bp-58h]
  runtime_slice v34; // [sp+18h] [bp-44h]
  runtime_slice v35; // [sp+18h] [bp-44h]
  runtime_slice v36; // [sp+18h] [bp-44h]
  int match; // [sp+24h] [bp-38h]
  unsigned int i; // [sp+34h] [bp-28h]
  signed __int32 v39; // [sp+38h] [bp-24h]
  unsigned __int32 v40; // [sp+38h] [bp-24h]
  signed __int32 v41; // [sp+3Ch] [bp-20h]
  strings_Builder buf; // [sp+48h] [bp-14h] BYREF
  uint8 *v43; // [sp+58h] [bp-4h]
  string result; // [sp+6Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&buf, 0, sizeof(buf));
  v4 = 0;
  str = s.str;
  len = s.len;
  v7 = r;
  for ( j = 0; ; j = 1 )
  {
    if ( len < v4 )
    {
      runtime_panicSliceB();
    }

    i = v4;
    finder = v7->finder;
    v10 = len - v4;
    v11 = v7->finder->pattern.len;
    v12 = &str[v4 & ((int)(v4 - len) >> 31)];
    v13 = v11 - 1;
    v14 = v11 - 1;
    while ( (int)v13 < (int)v10 )
    {
      while ( 1 )
      {
        if ( v14 < 0 )
        {
          num = v13 + 1;
          goto LABEL_x3D24;
        }

        if ( v13 >= v10 )
        {
          runtime_panicIndex();
        }

        v29 = v12[v13];
        if ( v14 >= v11 )
        {
          runtime_panicIndex();
        }

        if ( v29 != v7->finder->pattern.str[v14] )
        {
          break;
        }

        --v13;
        --v14;
        str = s.str;
        len = s.len;
      }

      if ( v13 >= v10 )
      {
        runtime_panicIndex();
      }

      v24 = finder->badCharSkip[v29];
      if ( (unsigned int)v14 >= finder->goodSuffixSkip.len )
      {
        v30 = finder->goodSuffixSkip.len;
        runtime_panicIndex();
      }

      v25 = finder->goodSuffixSkip.array[v14];
      if ( v25 <= v24 )
      {
        v25 = v24;
      }

      v13 += v25;
      v14 = v11 - 1;
      str = s.str;
      len = s.len;
    }

    num = -1;

LABEL_x3D24:
    if ( num == -1 )
    {
      break;
    }

    match = num;
    strings__ptr_Builder_Grow(&buf, num + v7->value.len);
    if ( s.len < i + num )
    {
      runtime_panicSliceAlen();
    }

    if ( i > i + num )
    {
      goto LABEL_x4058;
    }

    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x4044;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    cap = buf.buf.cap;
    v17 = num + buf.buf.len;
    array = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(num + buf.buf.len) )
    {
      v34 = runtime_growslice(buf.buf.array, num + buf.buf.len, buf.buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v34.array;
      v17 = v34.len;
      cap = v34.cap;
    }

    v43 = array;
    runtime_memmove();
    buf.buf.len = v17;
    buf.buf.cap = cap;
    buf.buf.array = v43;
    v19 = r->value.len;
    v20 = r->value.str;
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x4030;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v21 = buf.buf.cap;
    v22 = v19 + buf.buf.len;
    v23 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(v19 + buf.buf.len) )
    {
      v43 = v20;
      v35 = runtime_growslice(buf.buf.array, v19 + buf.buf.len, buf.buf.cap, v19, (internal_abi_Type *)&RTYPE_uint8);
      v23 = (uint8 *)v35.array;
      v22 = v35.len;
      v21 = v35.cap;
    }

    v43 = v23;
    v39 = v21;
    runtime_memmove();
    buf.buf.len = v22;
    buf.buf.cap = v39;
    buf.buf.array = v43;
    v7 = r;
    v4 = i + match + r->finder->pattern.len;
    str = s.str;
    len = s.len;
  }

  if ( j )
  {
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        b._type = (internal_abi_Type *)&RTYPE_string;
        b.data = (void *)&stru_375928;
        runtime_gopanic(b);

LABEL_x4030:
        ba._type = (internal_abi_Type *)&RTYPE_string;
        ba.data = (void *)&stru_375928;
        runtime_gopanic(ba);

LABEL_x4044:
        bb._type = (internal_abi_Type *)&RTYPE_string;
        bb.data = (void *)&stru_375928;
        runtime_gopanic(bb);

LABEL_x4058:
        runtime_panicSliceB();
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v26 = buf.buf.cap;
    v27 = v10 + buf.buf.len;
    v28 = buf.buf.array;
    if ( buf.buf.cap < v10 + buf.buf.len )
    {
      v36 = runtime_growslice(buf.buf.array, v10 + buf.buf.len, buf.buf.cap, v10, (internal_abi_Type *)&RTYPE_uint8);
      v28 = (uint8 *)v36.array;
      v27 = v36.len;
      v26 = v36.cap;
    }

    v41 = v26;
    v40 = v27;
    v43 = v28;
    runtime_memmove();
    buf.buf.len = v40;
    buf.buf.cap = v41;
    buf.buf.array = v43;
    if ( v40 > -(int)v43 )
    {
      if ( v43 )
      {
        runtime_panicunsafestringlen();
      }

      runtime_panicunsafestringnilptr();
    }

    result.str = v43;
    result.len = v40;
  }
  else
  {
    result.str = str;
    result.len = len;
  }

  return result;
}
