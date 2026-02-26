// net/http.writeSegment
void __gostk net_http_writeSegment(strings_Builder *b, net_http_segment s)
{
  strings_Builder **v2; // r8
  int v3; // r10
  int v4; // r1
  strings_Builder *v5; // r0
  unsigned int oldCap; // r1
  unsigned int newLen; // r2
  uint8 *array; // r3
  uint8 *v9; // r1
  strings_Builder *v10; // r3
  int num; // r1
  unsigned int cap; // r3
  signed __int32 len; // r4
  signed __int32 v14; // r5
  strings_Builder *v15; // r6
  strings_Builder *v16; // r1
  uint8 *v17; // r0
  interface__0 oldPtr; // [sp+4h] [bp-30h]
  interface__0 oldPtra; // [sp+4h] [bp-30h]
  runtime_slice v20; // [sp+18h] [bp-1Ch]
  runtime_slice v21; // [sp+18h] [bp-1Ch]
  signed __int32 v22; // [sp+2Ch] [bp-8h]
  signed __int32 v23; // [sp+2Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  if ( b->addr )
  {
    if ( b != b->addr )
    {
LABEL_x6DC:
      oldPtra._type = (internal_abi_Type *)&RTYPE_string;
      oldPtra.data = (void *)&stru_375928;
      runtime_gopanic(oldPtra);
    }
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v5;
      v2[1] = v5->addr;
    }

    v5->addr = v5;
  }

  oldCap = v5->buf.cap;
  newLen = v5->buf.len + 1;
  array = v5->buf.array;
  if ( oldCap < newLen )
  {
    v20 = runtime_growslice(v5->buf.array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v9 = (uint8 *)v20.array;
    newLen = v20.len;
    v10 = b;
    b->buf.cap = v20.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = (strings_Builder *)v9;
      v2[1] = (strings_Builder *)v10->buf.array;
    }

    v10->buf.array = v9;
    v5 = v10;
    array = v9;
  }

  v5->buf.len = newLen;
  array[newLen - 1] = 47;
  if ( !s.multi )
  {
    num = s.s.len;
    if ( s.s.len != 1 || *s.s.str != 47 )
    {
      if ( v5->addr )
      {
        if ( v5 != v5->addr )
        {
          oldPtr._type = (internal_abi_Type *)&RTYPE_string;
          oldPtr.data = (void *)&stru_375928;
          runtime_gopanic(oldPtr);
          goto LABEL_x6DC;
        }
      }
      else
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v5;
          v2[1] = v5->addr;
        }

        v5->addr = v5;
      }

      cap = v5->buf.cap;
      len = v5->buf.len;
      v14 = len + num;
      v15 = (strings_Builder *)v5->buf.array;
      if ( cap < len + num )
      {
        v22 = v5->buf.len;
        v21 = runtime_growslice(v15, len + num, cap, num, (internal_abi_Type *)&RTYPE_uint8);
        v15 = (strings_Builder *)v21.array;
        v14 = v21.len;
        cap = v21.cap;
      }

      v23 = cap;
      runtime_memmove();
      v16 = b;
      b->buf.len = v14;
      b->buf.cap = v23;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v17 = (uint8 *)v15;
        *v2 = v15;
        v2[1] = (strings_Builder *)v16->buf.array;
      }
      else
      {
        v17 = (uint8 *)v15;
      }

      v16->buf.array = v17;
    }
  }
}
