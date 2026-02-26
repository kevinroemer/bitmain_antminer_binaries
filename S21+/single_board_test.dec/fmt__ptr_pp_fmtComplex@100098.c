// fmt.(*pp).fmtComplex
void __gostk fmt__ptr_pp_fmtComplex(fmt_pp_0 *p, complex128 v, int size, int32 verb)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  int32 v7; // r0
  fmt_pp_0 *v8; // r1
  unsigned __int32 oldCap; // r2
  unsigned int v10; // r3
  uint8 *array; // r5
  uint8 *v12; // r1
  int len; // r2
  fmt_pp_0 *v14; // r3
  fmt_pp_0 *v15; // r0
  signed __int32 v16; // r1
  int v17; // r2
  unsigned __int32 cap; // r3
  void *oldPtr; // r4
  runtime_slice v20; // [sp+18h] [bp-18h]
  runtime_slice v21; // [sp+18h] [bp-18h]
  bool oldPlus; // [sp+2Bh] [bp-5h]
  signed __int32 v23; // [sp+2Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = verb;
  if ( verb > 98 )
  {
    if ( (unsigned int)(verb - 101) > 2 && verb != 118 && verb != 120 )
    {
      goto LABEL_x288;
    }
  }

  else if ( (unsigned int)(verb - 69) > 2 && verb != 88 && verb != 98 )
  {
LABEL_x288:
    fmt__ptr_pp_badVerb(p, verb);
    return;
  }

  v8 = p;
  oldCap = p->buf.cap;
  v10 = p->buf.len + 1;
  oldPlus = p->fmt.fmtFlags.plus;
  array = p->buf.array;
  if ( oldCap < v10 )
  {
    v20 = runtime_growslice(p->buf.array, v10, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v12 = (uint8 *)v20.array;
    len = v20.len;
    v14 = p;
    p->buf.cap = v20.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v12;
      v4[1] = v14->buf.array;
    }

    v14->buf.array = v12;
    v7 = verb;
    v10 = len;
    array = v12;
    v8 = p;
  }

  v8->buf.len = v10;
  array[v10 - 1] = 40;
  fmt__ptr_pp_fmtFloat(v8, v.real, size / 2, v7);
  p->fmt.fmtFlags.plus = 1;
  fmt__ptr_pp_fmtFloat(p, v.imag, size / 2, verb);
  v15 = p;
  v16 = p->buf.len;
  v17 = v16 + 2;
  cap = p->buf.cap;
  oldPtr = p->buf.array;
  if ( cap < v16 + 2 )
  {
    v23 = p->buf.len;
    v21 = runtime_growslice(oldPtr, v16 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v21.array;
    v17 = v21.len;
    cap = v21.cap;
    v15 = p;
    v16 = v23;
  }

  *((_BYTE *)oldPtr + v16) = 105;
  *((_BYTE *)oldPtr + v16 + 1) = 41;
  v15->buf.len = v17;
  v15->buf.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = (uint8 *)oldPtr;
    v4[1] = v15->buf.array;
  }

  v15->buf.array = (uint8 *)oldPtr;
  v15->fmt.fmtFlags.plus = oldPlus;
}
