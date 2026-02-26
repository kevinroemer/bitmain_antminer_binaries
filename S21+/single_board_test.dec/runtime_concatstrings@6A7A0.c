// runtime.concatstrings
string __gostk runtime_concatstrings(runtime_tmpBuf *buf, _slice_string a)
{
  _DWORD *v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  int v5; // r1
  unsigned __int32 v6; // r4
  int v7; // r5
  signed __int32 v8; // r6
  __int32 len; // r6
  int v10; // r6
  signed __int32 v11; // r5
  int v12; // r4
  uint8 *v13; // r6
  uint8 *str; // r7
  uint8 *v15; // r0
  uint8 *array; // r1
  __int32 v17; // r2
  unsigned __int32 v18; // r3
  signed __int32 cap; // r4
  string *v20; // r5
  signed __int32 v21; // r6
  signed __int32 i; // r7
  unsigned __int32 v23; // r12
  bool v24; // cf
  string v25; // [sp+4h] [bp-38h]
  retval_6AC2C v26; // [sp+Ch] [bp-30h]
  unsigned __int32 v27; // [sp+24h] [bp-18h]
  unsigned __int32 v28; // [sp+2Ch] [bp-10h]
  uint8 *v29; // [sp+38h] [bp-4h]
  string result; // [sp+50h] [bp+14h]

  v3 = v2[2];
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( a.len > v4 )
  {
    len = a.array[v4].len;
    if ( len )
    {
      v12 = v7 + len;
      if ( v7 > v7 + len )
      {
        v25.str = (uint8 *)"string concatenation too long";
        v25.len = 29;
        runtime_throw(v25);
      }

      ++v5;
      v11 = v4;
    }
    else
    {
      v10 = v7;
      v11 = v4;
      v4 = v6;
      v12 = v10;
    }

    v8 = v11 + 1;
    v7 = v12;
    v6 = v4;
    v4 = v8;
  }

  if ( !v5 )
  {
    result.str = nullptr;
    result.len = 0;
    return result;
  }

  if ( v5 == 1 )
  {
    v13 = (uint8 *)buf;
    if ( buf )
    {
      goto LABEL_xA860;
    }

    if ( a.len <= v6 )
    {
      runtime_panicIndex();
    }

    str = a.array[v6].str;
    if ( (unsigned int)str < *v2 || (unsigned int)str >= v2[1] )
    {
LABEL_xA860:
      if ( a.len <= v6 )
      {
        runtime_panicIndex();
      }

      return a.array[v6];
    }
  }
  else
  {
    v13 = (uint8 *)buf;
  }

  v26 = runtime_rawstringtmp((runtime_tmpBuf *)v13, v7);
  v15 = v26.s.str;
  array = v26.b.array;
  v17 = v26.s.len;
  v18 = v26.b.len;
  cap = v26.b.cap;
  v20 = a.array;
  v21 = a.len;
  for ( i = 0; v21 > i; ++i )
  {
    v23 = v20[i].len;
    if ( array == v20[i].str )
    {
      v24 = v18 >= v23;
    }
    else
    {
      v27 = v18;
      v29 = array;
      v28 = v20[i].len;
      runtime_memmove();
      v24 = v27 >= v28;
      array = v29;
      v17 = v26.s.len;
      v18 = v27;
      v20 = a.array;
      v21 = a.len;
      v23 = v28;
      v15 = v26.s.str;
    }

    if ( !v24 )
    {
      runtime_panicSliceB();
    }

    cap -= v23;
    v18 -= v23;
    array += v23 & (-cap >> 31);
  }

  result.str = v15;
  result.len = v17;
  return result;
}
