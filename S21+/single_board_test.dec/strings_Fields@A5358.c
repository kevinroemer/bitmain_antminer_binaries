// strings.Fields
_slice_string __gostk strings_Fields(string s)
{
  uint8 *v1; // r8
  int v2; // r10
  int v3; // r1
  __int32 v4; // r2
  unsigned __int8 v5; // r3
  int v6; // r4
  unsigned int len; // r5
  uint8 v8; // r6
  uint8 *str; // r0
  __int32 v10; // r1
  __int32 i; // r2
  string *v12; // r3
  unsigned __int32 v13; // r6
  unsigned int v14; // r7
  __int32 v15; // r8
  uint8 *v16; // r6
  uint8 *v17; // r4
  string *v18; // [sp+10h] [bp-10h]
  _slice_string result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  v6 = 1;
  len = 0;
  while ( s.len > v4 )
  {
    v8 = s.str[v4];
    v1 = strings_asciiSpace;
    ++v4;
    v5 |= v8;
    len += v6 & ~strings_asciiSpace[v8];
    v6 = strings_asciiSpace[v8];
  }

  if ( v5 >= 128u )
  {
    return strings_FieldsFunc(s, (funcint32_bool)&off_3231A0);
  }

  v18 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, len, len);
  str = s.str;
  v10 = s.len;
  for ( i = 0; s.len > i && strings_asciiSpace[s.str[i]]; ++i )
  {
    ;
  }

  v12 = v18;
  v13 = i;
  v14 = 0;
  while ( v10 > i )
  {
    if ( v10 <= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    v1 = (uint8 *)strings_asciiSpace[str[i]];
    if ( strings_asciiSpace[str[i]] )
    {
      if ( v13 > i )
      {
        runtime_panicSliceB();
      }

      v15 = i - v13;
      v16 = &str[v13 & ((int)(v13 - i) >> 31)];
      if ( v14 >= len )
      {
        runtime_panicIndex();
      }

      v12[v14].len = v15;
      v1 = *(uint8 **)&runtime_writeBarrier.enabled;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v16;
        *((_DWORD *)v1 + 1) = v12[v14].str;
      }

      v12[v14].str = v16;
      ++i;
      while ( v10 > i )
      {
        if ( v10 <= (unsigned int)i )
        {
          runtime_panicIndex();
        }

        if ( !strings_asciiSpace[str[i]] )
        {
          break;
        }

        ++i;
      }

      ++v14;
      v13 = i;
    }
    else
    {
      ++i;
    }
  }

  if ( v10 > (int)v13 )
  {
    if ( v10 < v13 )
    {
      runtime_panicSliceB();
    }

    v17 = &str[v13 & ((int)(v13 - v10) >> 31)];
    if ( v14 >= len )
    {
      runtime_panicIndex();
    }

    v12[v14].len = v10 - v13;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v1 = v17;
      *((_DWORD *)v1 + 1) = v12[v14].str;
    }

    v12[v14].str = v17;
  }

  result.array = v12;
  result.len = len;
  result.cap = len;
  return result;
}
