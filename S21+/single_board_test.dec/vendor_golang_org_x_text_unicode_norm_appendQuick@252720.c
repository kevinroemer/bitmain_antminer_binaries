// vendor/golang.org/x/text/unicode/norm.appendQuick
int __gostk vendor_golang_org_x_text_unicode_norm_appendQuick(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int i)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int nsrc; // r5
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *v6; // r3
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v7; // r0
  signed __int32 v8; // r1
  unsigned __int32 oldCap; // r4
  void *array; // r5
  signed __int32 len; // r6
  int j; // r2
  unsigned int v13; // r9
  signed __int32 v14; // r0
  signed __int32 v15; // r1
  uint8 *v16; // r2
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v17; // r3
  unsigned int v18; // r3
  uint8 v19; // r6
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *f; // [sp+4h] [bp-64h]
  vendor_golang_org_x_text_unicode_norm_input newLen; // [sp+8h] [bp-60h]
  runtime_slice v22; // [sp+18h] [bp-50h]
  runtime_slice v23; // [sp+18h] [bp-50h]
  unsigned __int32 n; // [sp+28h] [bp-40h]
  uint8 v25; // [sp+33h] [bp-35h]
  int v26; // [sp+3Ch] [bp-2Ch]
  signed __int32 v27; // [sp+44h] [bp-24h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( i == rb->nsrc )
  {
    return i;
  }

  ((void (*)(void))loc_8F0AC)();
  nsrc = rb->nsrc;
  f = v6;
  ((void (*)(void))loc_8F0AC)();
  n = vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(f, newLen, i, nsrc, 1).n;
  v7 = rb;
  v8 = n;
  oldCap = rb->out.cap;
  array = rb->out.array;
  len = rb->out.len;
  if ( rb->src.bytes.array )
  {
    if ( rb->src.bytes.cap < n )
    {
      runtime_panicSliceAcap();
    }

    if ( i > n )
    {
      runtime_panicSliceB();
    }

    v2 = (uint8 **)(n - i);
    v13 = len + n - i;
    if ( oldCap < v13 )
    {
      v27 = rb->out.len;
      v22 = runtime_growslice(array, len + n - i, oldCap, n - i, (internal_abi_Type *)&RTYPE_uint8);
      array = v22.array;
      v13 = v22.len;
      oldCap = v22.cap;
      v2 = (uint8 **)(n - i);
    }

    runtime_memmove();
    v14 = oldCap;
    v15 = v13;
    v16 = (uint8 *)array;
  }
  else
  {
    for ( j = i; j < v8; ++j )
    {
      if ( (unsigned int)j >= v7->src.str.len )
      {
        runtime_panicIndex();
      }

      v18 = len + 1;
      v19 = v7->src.str.str[j];
      if ( oldCap < v18 )
      {
        v26 = j;
        v25 = v7->src.str.str[j];
        v23 = runtime_growslice(array, v18, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v23.array;
        v18 = v23.len;
        oldCap = v23.cap;
        v7 = rb;
        v8 = n;
        j = v26;
      }

      *((_BYTE *)array + v18 - 1) = v19;
      len = v18;
    }

    v14 = oldCap;
    v15 = len;
    v16 = (uint8 *)array;
  }

  v17 = rb;
  rb->out.len = v15;
  rb->out.cap = v14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v16;
    v2[1] = v17->out.array;
  }

  v17->out.array = v16;
  return n;
}
