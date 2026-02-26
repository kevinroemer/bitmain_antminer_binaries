// strings.Join
string __gostk strings_Join(_slice_string elems, string sep)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r2
  signed __int32 v5; // r4
  int v6; // r0
  int v7; // r0
  signed __int32 i; // r4
  __int32 v9; // r5
  int num; // r2
  uint8 *str; // r3
  signed __int32 cap; // r0
  signed __int32 v13; // r5
  uint8 *array; // r6
  char *v15; // r0
  signed __int32 v16; // r1
  int v17; // r3
  signed __int32 v18; // r4
  int v19; // r7
  int v20; // r5
  signed __int32 v21; // r6
  signed __int32 v22; // r9
  uint8 *v23; // r12
  signed __int32 v24; // r0
  int v25; // r3
  uint8 *v26; // r4
  interface__0 e; // [sp+4h] [bp-58h]
  interface__0 ea; // [sp+4h] [bp-58h]
  interface__0 eb; // [sp+4h] [bp-58h]
  interface__0 ec; // [sp+4h] [bp-58h]
  interface__0 ed; // [sp+4h] [bp-58h]
  runtime_slice v32; // [sp+18h] [bp-44h]
  runtime_slice v33; // [sp+18h] [bp-44h]
  runtime_slice v34; // [sp+18h] [bp-44h]
  signed __int32 v35; // [sp+2Ch] [bp-30h]
  signed __int32 v36; // [sp+30h] [bp-2Ch]
  signed __int32 v37; // [sp+34h] [bp-28h]
  signed __int32 v38; // [sp+38h] [bp-24h]
  strings_Builder b; // [sp+44h] [bp-18h] BYREF
  char *v40; // [sp+54h] [bp-8h]
  uint8 *v41; // [sp+58h] [bp-4h]
  string result; // [sp+74h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  len = elems.len;
  if ( elems.len )
  {
    if ( elems.len == 1 )
    {
      result.str = elems.array->str;
      result.len = elems.array->len;
    }
    else
    {
      if ( sep.len )
      {
        v5 = elems.len - 1;
        runtime_udiv();
        if ( sep.len >= (v6 ^ ((v5 ^ 0x7FFFFFFF) >> 31)) - ((v5 ^ 0x7FFFFFFF) >> 31) )
        {
          goto LABEL_xCA8;
        }

        v7 = sep.len * v5;
        len = elems.len;
      }
      else
      {
        v7 = 0;
      }

      for ( i = 0; len > i; ++i )
      {
        v9 = elems.array[i].len;
        if ( v9 > 2147483647 - v7 )
        {
          goto LABEL_xC94;
        }

        v7 += v9;
      }

      memset(&b, 0, sizeof(b));
      strings__ptr_Builder_Grow(&b, v7);
      num = elems.array->len;
      str = elems.array->str;
      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          goto LABEL_xC80;
        }
      }
      else
      {
        b.addr = &b;
      }

      cap = b.buf.cap;
      v13 = num + b.buf.len;
      array = b.buf.array;
      if ( b.buf.cap < (unsigned int)(num + b.buf.len) )
      {
        v32 = runtime_growslice(b.buf.array, num + b.buf.len, b.buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
        array = (uint8 *)v32.array;
        v13 = v32.len;
        cap = v32.cap;
      }

      v38 = cap;
      v41 = array;
      runtime_memmove();
      b.buf.len = v13;
      b.buf.cap = v38;
      b.buf.array = v41;
      v15 = (char *)elems.array + (((1 - elems.cap) >> 31) & 8);
      v40 = v15;
      v16 = elems.len - 1;
      v17 = sep.len;
      v18 = 0;
      while ( v18 < v16 )
      {
        v19 = *(_DWORD *)&v15[8 * v18];
        v20 = *(_DWORD *)&v15[8 * v18 + 4];
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_xC6C;
          }
        }
        else
        {
          b.addr = &b;
        }

        v37 = v18;
        v21 = b.buf.cap;
        v22 = v17 + b.buf.len;
        v23 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(v17 + b.buf.len) )
        {
          v33 = runtime_growslice(b.buf.array, v17 + b.buf.len, b.buf.cap, v17, (internal_abi_Type *)&RTYPE_uint8);
          v23 = (uint8 *)v33.array;
          v22 = v33.len;
          v21 = v33.cap;
        }

        v41 = v23;
        runtime_memmove();
        b.buf.len = v22;
        b.buf.cap = v21;
        b.buf.array = v41;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            e._type = (internal_abi_Type *)&RTYPE_string;
            e.data = (void *)&stru_375928;
            runtime_gopanic(e);

LABEL_xC6C:
            ea._type = (internal_abi_Type *)&RTYPE_string;
            ea.data = (void *)&stru_375928;
            runtime_gopanic(ea);

LABEL_xC80:
            eb._type = (internal_abi_Type *)&RTYPE_string;
            eb.data = (void *)&stru_375928;
            runtime_gopanic(eb);

LABEL_xC94:
            ec._type = (internal_abi_Type *)&RTYPE_string;
            ec.data = &sStringsJoinOut;
            runtime_gopanic(ec);

LABEL_xCA8:
            ed._type = (internal_abi_Type *)&RTYPE_string;
            ed.data = &sStringsJoinOut;
            runtime_gopanic(ed);
          }
        }
        else
        {
          b.addr = &b;
        }

        v24 = b.buf.cap;
        v25 = v20 + b.buf.len;
        v26 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(v20 + b.buf.len) )
        {
          v34 = runtime_growslice(b.buf.array, v20 + b.buf.len, b.buf.cap, v20, (internal_abi_Type *)&RTYPE_uint8);
          v26 = (uint8 *)v34.array;
          v25 = v34.len;
          v24 = v34.cap;
        }

        v36 = v24;
        v41 = v26;
        v35 = v25;
        runtime_memmove();
        b.buf.len = v35;
        b.buf.cap = v36;
        b.buf.array = v41;
        v18 = v37 + 1;
        v17 = sep.len;
        v15 = v40;
        v16 = elems.len - 1;
      }

      if ( b.buf.len > (unsigned int)-(int)b.buf.array )
      {
        if ( b.buf.array )
        {
          runtime_panicunsafestringlen();
        }

        runtime_panicunsafestringnilptr();
      }

      result.str = b.buf.array;
      result.len = b.buf.len;
    }
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
