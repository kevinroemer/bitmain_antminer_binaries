// fmt.(*pp).Write
retval_FE9F8 __gostk fmt__ptr_pp_Write(fmt_pp_0 *p, _slice_uint8 b)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 oldCap; // r1
  signed __int32 len; // r2
  signed __int32 v7; // r4
  void *oldPtr; // r5
  fmt_pp_0 *v9; // r1
  uint8 *v10; // r0
  runtime_slice v11; // [sp+18h] [bp-18h]
  signed __int32 v12; // [sp+24h] [bp-Ch]
  signed __int32 v13; // [sp+28h] [bp-8h]
  retval_FE9F8 result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  oldCap = p->buf.cap;
  len = p->buf.len;
  v7 = len + b.len;
  oldPtr = p->buf.array;
  if ( oldCap < len + b.len )
  {
    v13 = p->buf.len;
    v11 = runtime_growslice(oldPtr, len + b.len, oldCap, b.len, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v11.array;
    v7 = v11.len;
    oldCap = v11.cap;
  }

  v12 = oldCap;
  runtime_memmove();
  v9 = p;
  p->buf.len = v7;
  p->buf.cap = v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = (uint8 *)oldPtr;
    *v2 = oldPtr;
    v2[1] = v9->buf.array;
  }
  else
  {
    v10 = (uint8 *)oldPtr;
  }

  v9->buf.array = v10;
  result.ret = b.len;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
