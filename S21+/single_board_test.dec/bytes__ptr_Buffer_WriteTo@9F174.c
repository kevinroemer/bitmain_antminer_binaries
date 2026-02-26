// bytes.(*Buffer).WriteTo
retval_9F174 __gostk bytes__ptr_Buffer_WriteTo(bytes_Buffer *b, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r3
  unsigned __int32 len; // r1
  unsigned __int32 off; // r0
  int v7; // r5
  int v8; // r0
  interface__0 v9; // [sp+4h] [bp-20h]
  uint8 *v10; // [sp+8h] [bp-1Ch]
  int v11; // [sp+14h] [bp-10h]
  int nBytes; // [sp+20h] [bp-4h]
  retval_9F174 result; // [sp+34h] [bp+10h]
  error_0 v15; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  len = b->buf.len;
  off = b->off;
  if ( (int)(len - off) <= 0 )
  {
    v7 = 0;
    v8 = 0;

LABEL_x23C:
    v4->buf.len = 0;
    v4->off = 0;
    v4->lastRead = 0;
    result.n = __PAIR64__(v7, v8);
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  if ( len < off )
  {
LABEL_x2B4:
    runtime_panicSliceB();
  }

  nBytes = len - off;
  v10 = &b->buf.array[off & ((int)(off - b->buf.cap) >> 31)];
  ((void (*)(void))w.tab->Fun[0])();
  v8 = v11;
  if ( v11 > nBytes )
  {
    v9._type = (internal_abi_Type *)&RTYPE_string;
    v9.data = &stru_375928.segments.cap;
    runtime_gopanic(v9);
    goto LABEL_x2B4;
  }

  b->off += v11;
  v7 = v11 >> 31;
  if ( v15.tab )
  {
    result.n = v11;
    result.err = v15;
  }
  else
  {
    if ( v11 == nBytes )
    {
      v4 = b;
      goto LABEL_x23C;
    }

    result.n = v11;
    result.err = io_ErrShortWrite;
  }

  return result;
}
