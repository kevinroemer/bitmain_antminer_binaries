// net/textproto.canonicalMIMEHeaderKey
retval_2464B0 __gostk net_textproto_canonicalMIMEHeaderKey(_slice_uint8 a)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r2
  int v4; // r3
  uint8 v5; // r4
  signed __int32 v6; // r2
  _BOOL4 v7; // r3
  uint8 v8; // r4
  string *v9; // [sp+14h] [bp-4h]
  retval_2464B0 result; // [sp+28h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( a.len )
  {
    v3 = 0;
    v4 = 0;
    while ( a.len > v3 )
    {
      v5 = a.array[v3];
      if ( (((1u >> (32 - v5)) | (1 << (v5 - 32))) & 0x3FF6CFA | ((1u >> (96 - v5)) | (1 << (v5 - 96))) & 0x57FFFFFF) == 0
        && ((1 << (v5 - 64)) & 0xC7FFFFFE) == 0 )
      {
        if ( v5 != 32 )
        {
          result._r0 = runtime_slicebytetostring(nullptr, a.array, a.len);
          result.ok = 0;
          return result;
        }

        v4 = 1;
      }

      ++v3;
    }

    if ( v4 )
    {
      result._r0 = runtime_slicebytetostring(nullptr, a.array, a.len);
      result.ok = 1;
    }
    else
    {
      v6 = 0;
      v7 = 1;
      while ( a.len > v6 )
      {
        v8 = a.array[v6];
        if ( v7 )
        {
          if ( (unsigned __int8)(v8 - 97) <= 25u )
          {
            v8 -= 32;
          }
        }

        else if ( (unsigned __int8)(v8 - 65) <= 25u )
        {
          v8 += 32;
        }

        a.array[v6++] = v8;
        v7 = v8 == 45;
      }

      sync__ptr_Once_Do(&net_textproto_commonHeaderOnce, (func)&off_32340C);
      v9 = (string *)runtime_mapaccess1_faststr(
                       (internal_abi_MapType *)&RTYPE_map_string_string,
                       (runtime_hmap *)net_textproto_commonHeader,
                       *(string *)&a.array);
      if ( v9->len )
      {
        result._r0 = *v9;
      }
      else
      {
        result._r0 = runtime_slicebytetostring(nullptr, a.array, a.len);
      }

      result.ok = 1;
    }
  }
  else
  {
    result._r0 = 0;
    result.ok = 0;
  }

  return result;
}
