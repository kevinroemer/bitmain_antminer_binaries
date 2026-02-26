// strings.FieldsFunc
_slice_string __gostk strings_FieldsFunc(string s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  int k; // r0
  signed __int32 v5; // r1
  unsigned int cap; // r2
  strings_span *array; // r3
  int v8; // r4
  signed __int32 len; // r5
  int pos; // r9
  signed __int32 v11; // r0
  int v12; // r1
  int v13; // r0
  string *v14; // r0
  signed __int32 v15; // r1
  strings_span_1 *v16; // r2
  uint8 *str; // r3
  signed __int32 i; // r5
  unsigned __int32 v19; // r6
  unsigned __int32 start; // r7
  __int32 v21; // r6
  uint8 **v22; // r8
  uint8 *v23; // r6
  int v24; // r0
  int v25; // r1
  int v26; // r1
  char s_4; // [sp+8h] [bp-138h]
  runtime_slice v28; // [sp+18h] [bp-128h]
  runtime_slice v29; // [sp+18h] [bp-128h]
  int v30; // [sp+28h] [bp-118h]
  signed __int32 a_len; // [sp+2Ch] [bp-114h]
  unsigned int spans_cap; // [sp+30h] [bp-110h]
  signed __int32 end; // [sp+38h] [bp-108h]
  _BYTE oldPtr[256]; // [sp+3Ch] [bp-104h] BYREF
  strings_span_1 *spans_array; // [sp+13Ch] [bp-4h]
  _slice_string result; // [sp+150h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, oldPtr);
  k = 0;
  v5 = -1;
  cap = 32;
  array = (strings_span *)oldPtr;
  v8 = 0;
  while ( 1 )
  {
    v30 = v5;
    len = s.len;
    if ( s.len <= k )
    {
      break;
    }

    end = k;
    spans_cap = cap;
    spans_array = (strings_span_1 *)array;
    if ( s.str[k] >= 128u )
    {
      pos = runtime_decoderune(s, k).pos;
    }
    else
    {
      pos = k + 1;
    }

    ((void (*)(void))*f)();
    if ( s_4 )
    {
      v11 = v30;
      if ( v30 < 0 )
      {
        cap = spans_cap;
        v12 = v8;
        array = (strings_span *)spans_array;
      }
      else
      {
        v12 = v8 + 1;
        cap = spans_cap;
        if ( spans_cap < v8 + 1 )
        {
          v28 = runtime_growslice(spans_array, v8 + 1, spans_cap, 1, (internal_abi_Type *)&RTYPE_strings_span);
          array = (strings_span *)v28.array;
          v12 = v28.len;
          cap = v28.cap;
          v11 = v30;
        }
        else
        {
          array = (strings_span *)spans_array;
        }

        array[v12 - 1].start = v11;
        array[v12 - 1].end = end;
        v11 = ~v11;
      }
    }
    else
    {
      v11 = v30;
      if ( v30 < 0 )
      {
        v11 = end;
      }

      cap = spans_cap;
      v12 = v8;
      array = (strings_span *)spans_array;
    }

    v8 = v12;
    v5 = v11;
    k = pos;
  }

  if ( v5 < 0 )
  {
    v13 = v8;
  }
  else
  {
    v13 = v8 + 1;
    if ( cap < v8 + 1 )
    {
      v29 = runtime_growslice(array, v8 + 1, cap, 1, (internal_abi_Type *)&RTYPE_strings_span);
      array = (strings_span *)v29.array;
      v13 = v29.len;
      v5 = v30;
      len = s.len;
    }

    array[v13 - 1].start = v5;
    array[v13 - 1].end = len;
  }

  a_len = v13;
  spans_array = (strings_span_1 *)array;
  v14 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, v13, v13);
  v15 = a_len;
  v16 = spans_array;
  str = s.str;
  for ( i = 0; i < v15; ++i )
  {
    v19 = v16[i].end;
    start = v16[i].start;
    if ( s.len < v19 )
    {
      v26 = v16[i].end;
      runtime_panicSliceAlen();
    }

    if ( start > v19 )
    {
      v24 = v16[i].start;
      v25 = v16[i].end;
      runtime_panicSliceB();
    }

    v21 = v19 - start;
    v14[i].len = v21;
    v22 = *(uint8 ***)&runtime_writeBarrier.enabled;
    v23 = &str[start & (-v21 >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v22 = v23;
      v22[1] = v14[i].str;
    }

    v14[i].str = v23;
  }

  result.array = v14;
  result.len = v15;
  result.cap = v15;
  return result;
}
