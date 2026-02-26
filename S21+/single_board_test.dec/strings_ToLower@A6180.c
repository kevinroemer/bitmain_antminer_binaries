// strings.ToLower
string __gostk strings_ToLower(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r2
  _BOOL4 v4; // r3
  unsigned int v5; // r4
  __int32 len; // r0
  uint8 *str; // r1
  __int32 v8; // r2
  unsigned int v9; // r3
  uint8 v10; // r4
  int num; // r5
  signed __int32 cap; // r6
  signed __int32 v13; // r8
  uint8 *array; // r9
  signed __int32 v15; // r5
  _BYTE *v16; // r6
  int v17; // r0
  signed __int32 v18; // r2
  signed __int32 v19; // r4
  uint8 *v20; // r5
  interface__0 mappinga; // [sp+4h] [bp-58h]
  interface__0 mapping; // [sp+4h] [bp-58h]
  interface__0 mappingb; // [sp+4h] [bp-58h]
  runtime_slice v24; // [sp+18h] [bp-44h]
  runtime_slice v25; // [sp+18h] [bp-44h]
  runtime_slice v26; // [sp+18h] [bp-44h]
  uint8 v27; // [sp+2Bh] [bp-31h]
  __int32 v28; // [sp+34h] [bp-28h]
  signed __int32 v29; // [sp+3Ch] [bp-20h]
  strings_Builder b; // [sp+48h] [bp-14h] BYREF
  uint8 *v31; // [sp+58h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 0;
  while ( s.len > v3 )
  {
    v5 = s.str[v3];
    if ( v5 >= 128 )
    {
      return strings_Map((funcint32_int32)&::mapping, s);
    }

    if ( v4 )
    {
      v4 = 1;
    }
    else
    {
      v4 = v5 >= 65 && v5 <= 90;
    }

    ++v3;
  }

  if ( !v4 )
  {
    return s;
  }

  memset(&b, 0, sizeof(b));
  strings__ptr_Builder_Grow(&b, s.len);
  len = s.len;
  str = s.str;
  v8 = 0;
  v9 = 0;
  while ( len > v8 )
  {
    v10 = str[v8];
    if ( (unsigned __int8)(v10 - 65) <= 25u )
    {
      v28 = v8;
      v27 = str[v8];
      if ( (int)v9 < v8 )
      {
        if ( v9 > v8 )
        {
          goto LABEL_x568;
        }

        num = v8 - v9;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x554;
          }
        }
        else
        {
          b.addr = &b;
        }

        cap = b.buf.cap;
        v13 = b.buf.len + num;
        array = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + num) )
        {
          v24 = runtime_growslice(b.buf.array, b.buf.len + num, b.buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v24.array;
          v13 = v24.len;
          cap = v24.cap;
        }

        v31 = array;
        runtime_memmove();
        b.buf.len = v13;
        b.buf.cap = cap;
        b.buf.array = v31;
        len = s.len;
        str = s.str;
        v8 = v28;
      }

      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          mapping._type = (internal_abi_Type *)&RTYPE_string;
          mapping.data = (void *)&stru_375928;
          runtime_gopanic(mapping);

LABEL_x554:
          mappingb._type = (internal_abi_Type *)&RTYPE_string;
          mappingb.data = (void *)&stru_375928;
          runtime_gopanic(mappingb);

LABEL_x568:
          runtime_panicSliceB();
        }
      }
      else
      {
        b.addr = &b;
      }

      v15 = b.buf.len + 1;
      v16 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
      {
        v25 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v16 = v25.array;
        v15 = v25.len;
        b.buf.cap = v25.cap;
        b.buf.array = (uint8 *)v25.array;
        len = s.len;
        str = s.str;
        v8 = v28;
      }

      b.buf.len = v15;
      v16[v15 - 1] = v10 + 32;
      v9 = v8 + 1;
    }

    ++v8;
  }

  if ( len > (int)v9 )
  {
    if ( len < v9 )
    {
      goto LABEL_x534;
    }

    v17 = len - v9;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        mappinga._type = (internal_abi_Type *)&RTYPE_string;
        mappinga.data = (void *)&stru_375928;
        runtime_gopanic(mappinga);

LABEL_x534:
        runtime_panicSliceB();
      }
    }
    else
    {
      b.addr = &b;
    }

    v18 = b.buf.cap;
    v19 = b.buf.len + v17;
    v20 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + v17) )
    {
      v26 = runtime_growslice(b.buf.array, b.buf.len + v17, b.buf.cap, v17, (internal_abi_Type *)&RTYPE_uint8);
      v20 = (uint8 *)v26.array;
      v19 = v26.len;
      v18 = v26.cap;
    }

    v29 = v18;
    v31 = v20;
    runtime_memmove();
    b.buf.len = v19;
    b.buf.cap = v29;
    b.buf.array = v31;
  }

  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    if ( b.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  return *(string *)&b.buf.array;
}
