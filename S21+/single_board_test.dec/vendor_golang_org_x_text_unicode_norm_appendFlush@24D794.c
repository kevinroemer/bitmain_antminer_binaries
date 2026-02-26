// vendor/golang.org/x/text/unicode/norm.appendFlush
bool __gostk vendor_golang_org_x_text_unicode_norm_appendFlush(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v3; // r3
  unsigned int v4; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v5; // r4
  unsigned int pos; // r5
  unsigned int v7; // r1
  int v8; // r2
  unsigned int oldCap; // r4
  signed __int32 len; // r5
  int num; // r1
  signed __int32 v12; // r7
  _DWORD *oldPtr; // r8
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v14; // r1
  uint8 *v15; // r3
  runtime_slice v16; // [sp+18h] [bp-1Ch]
  int i; // [sp+24h] [bp-10h]
  signed __int32 v18; // [sp+2Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = rb;
  v4 = 0;
  while ( (signed int)v4 < v3->nrune )
  {
    if ( v4 >= 32 )
    {
      runtime_panicIndex();
    }

    v5 = &v3->rune[v4];
    pos = v5->pos;
    v7 = (unsigned __int8)(pos + v5->size);
    if ( v7 > 128 )
    {
      runtime_panicSliceAlen();
    }

    v8 = v5->pos;
    if ( pos > v7 )
    {
      runtime_panicSliceB();
    }

    i = v4;
    oldCap = v3->out.cap;
    len = v3->out.len;
    num = v7 - v8;
    v12 = len + num;
    oldPtr = v3->out.array;
    if ( oldCap < len + num )
    {
      v18 = v3->out.len;
      v16 = runtime_growslice(oldPtr, len + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v16.array;
      v12 = v16.len;
      oldCap = v16.cap;
    }

    runtime_memmove();
    v14 = rb;
    rb->out.len = v12;
    rb->out.cap = oldCap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v15 = (uint8 *)oldPtr;
      *oldPtr = oldPtr;
      oldPtr[1] = v14->out.array;
    }
    else
    {
      v15 = (uint8 *)oldPtr;
    }

    v14->out.array = v15;
    v4 = i + 1;
    v3 = v14;
  }

  return 1;
}
