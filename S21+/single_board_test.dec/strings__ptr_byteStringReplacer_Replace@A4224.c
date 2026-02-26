// strings.(*byteStringReplacer).Replace
string __gostk strings__ptr_byteStringReplacer_Replace(strings_byteStringReplacer *r, string s)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  int v5; // r2
  __int32 v6; // r4
  int v7; // r5
  string *array; // r3
  __int32 v9; // r4
  signed __int32 v10; // r5
  int v11; // r6
  int v12; // r0
  uint8 *v13; // r0
  uint8 *str; // r1
  __int32 v15; // r2
  strings_byteStringReplacer *v16; // r3
  unsigned int v17; // r4
  __int32 v18; // r5
  unsigned int v19; // r6
  uint8 v20; // r7
  uint8 *v21; // r9
  signed __int32 v22; // r7
  uint8 *v23; // r7
  int v24; // [sp+14h] [bp-2Ch]
  __int32 v25; // [sp+1Ch] [bp-24h]
  signed __int32 buf_len; // [sp+20h] [bp-20h]
  signed __int32 buf_lena; // [sp+20h] [bp-20h]
  signed __int32 v28; // [sp+30h] [bp-10h]
  uint8 *x_str; // [sp+34h] [bp-Ch]
  uint8 *v30; // [sp+38h] [bp-8h]
  string *v31; // [sp+3Ch] [bp-4h]
  string result; // [sp+50h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  len = r->toReplace.len;
  v5 = s.len;
  if ( s.len >= 8 * len )
  {
    v28 = r->toReplace.len;
    array = r->toReplace.array;
    v31 = array;
    v9 = s.len;
    v10 = 0;
    v11 = 0;
    while ( v10 < len )
    {
      buf_len = v5;
      x_str = array[v10].str;
      v25 = array[v10].len;
      v24 = strings_Count((string)__PAIR64__(v9, (unsigned int)s.str), array[v10]);
      if ( v24 )
      {
        if ( !v25 )
        {
          runtime_panicIndex();
        }

        v5 = buf_len + v24 * (r->replacements[*x_str].len - 1);
        v12 = 1;
      }
      else
      {
        v12 = (unsigned __int8)v11;
        v5 = buf_len;
      }

      ++v10;
      len = v28;
      array = v31;
      v9 = s.len;
      v11 = v12;
    }
  }
  else
  {
    v6 = 0;
    v7 = 0;
    while ( s.len > v6 )
    {
      v23 = r->replacements[s.str[v6]].array;
      if ( v23 )
      {
        v5 = r->replacements[s.str[v6]].len + v5 - 1;
      }

      ++v6;
      v7 |= v23 != nullptr;
    }

    v9 = s.len;
    v11 = v7;
  }

  if ( v11 )
  {
    buf_lena = v5;
    v13 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v5, v5);
    v30 = v13;
    str = s.str;
    v15 = s.len;
    v16 = r;
    v17 = buf_lena;
    v18 = 0;
    v19 = 0;
    while ( v15 > v18 )
    {
      v20 = str[v18];
      v21 = v16->replacements[v20].array;
      if ( v21 )
      {
        if ( v19 > v17 )
        {
          runtime_panicSliceB();
        }

        v22 = v16->replacements[v20].len;
        if ( v22 >= (int)(v17 - v19) )
        {
          v22 = v17 - v19;
        }

        if ( v21 != &v13[v19 & ((int)(v19 - v17) >> 31)] )
        {
          runtime_memmove();
          v13 = v30;
          str = s.str;
          v15 = s.len;
          v16 = r;
          v17 = buf_lena;
        }

        v19 += v22;
      }
      else
      {
        if ( v19 >= v17 )
        {
          runtime_panicIndex();
        }

        v13[v19++] = v20;
      }

      ++v18;
    }

    return runtime_slicebytetostring(nullptr, v13, v17);
  }
  else
  {
    result.str = s.str;
    result.len = v9;
  }

  return result;
}
