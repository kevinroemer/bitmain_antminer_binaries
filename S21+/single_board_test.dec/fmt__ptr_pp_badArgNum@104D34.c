// fmt.(*pp).badArgNum
void __gostk fmt__ptr_pp_badArgNum(fmt_pp_0 *p, int32 verb)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  fmt_pp_0 *v5; // r0
  signed __int32 len; // r1
  __int64 oldCap; // r2
  void *array; // r4
  char v9; // r1
  int v10; // r1
  fmt_pp_0 *v11; // r1
  uint8 *v12; // r0
  _slice_uint8 oldPtr; // [sp+4h] [bp-34h]
  _slice_uint8 et; // [sp+14h] [bp-24h]
  runtime_slice v15; // [sp+18h] [bp-20h]
  runtime_slice v16; // [sp+18h] [bp-20h]
  runtime_slice v17; // [sp+18h] [bp-20h]
  signed __int32 v18; // [sp+2Ch] [bp-Ch]
  signed __int32 v19; // [sp+30h] [bp-8h]
  signed __int32 v20; // [sp+30h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = p;
  len = p->buf.len;
  LODWORD(oldCap) = len + 2;
  HIDWORD(oldCap) = p->buf.cap;
  array = p->buf.array;
  if ( HIDWORD(oldCap) < len + 2 )
  {
    v19 = p->buf.len;
    v15 = runtime_growslice(array, len + 2, SHIDWORD(oldCap), 2, (internal_abi_Type *)&RTYPE_uint8);
    array = v15.array;
    oldCap = *(_QWORD *)&v15.len;
    v5 = p;
    len = v19;
  }

  *((_BYTE *)array + len) = 37;
  *((_BYTE *)array + len + 1) = 33;
  *(_QWORD *)&v5->buf.len = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v5->buf.array;
  }

  v5->buf.array = (uint8 *)array;
  v9 = verb;
  if ( (unsigned int)verb > 127 )
  {
    oldPtr.array = (uint8 *)array;
    *(_QWORD *)&oldPtr.len = oldCap;
    et = unicode_utf8_appendRuneNonASCII(oldPtr, verb);
    array = et.array;
    oldCap = *(_QWORD *)&et.len;
    v5 = p;
  }
  else
  {
    LODWORD(oldCap) = oldCap + 1;
    if ( HIDWORD(oldCap) < (unsigned int)oldCap )
    {
      v16 = runtime_growslice(array, oldCap, SHIDWORD(oldCap), 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v16.array;
      oldCap = *(_QWORD *)&v16.len;
      v5 = p;
      v9 = verb;
    }

    *((_BYTE *)array + oldCap - 1) = v9;
  }

  *(_QWORD *)&v5->buf.len = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v5->buf.array;
  }

  v5->buf.array = (uint8 *)array;
  v10 = oldCap + 10;
  if ( HIDWORD(oldCap) < (unsigned int)(oldCap + 10) )
  {
    v17 = runtime_growslice(array, (int)oldCap + 10, SHIDWORD(oldCap), 10, (internal_abi_Type *)&RTYPE_uint8);
    array = v17.array;
    v10 = v17.len;
    HIDWORD(oldCap) = v17.cap;
  }

  v20 = v10;
  v18 = HIDWORD(oldCap);
  runtime_memmove();
  v11 = p;
  p->buf.len = v20;
  p->buf.cap = v18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v12 = (uint8 *)array;
    *v2 = array;
    v2[1] = v11->buf.array;
  }
  else
  {
    v12 = (uint8 *)array;
  }

  v11->buf.array = v12;
}
