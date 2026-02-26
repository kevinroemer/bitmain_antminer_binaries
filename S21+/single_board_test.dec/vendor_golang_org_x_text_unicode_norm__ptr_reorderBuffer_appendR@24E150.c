// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).appendRune
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_appendRune(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int32 r)
{
  int v2; // r10
  int v3; // r1
  unsigned int nbyte; // r0
  unsigned int nrune; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *v6; // r1
  uint16 *p_index; // r3
  int v8; // r0
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  uint8 v10; // [sp+14h] [bp-Ch]
  uint8 bn; // [sp+1Bh] [bp-5h]
  uint8 *p_pos; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  nbyte = rb->nbyte;
  if ( nbyte > 128 )
  {
    runtime_panicSliceB();
  }

  bn = rb->nbyte;
  p.array = &rb->byte[nbyte & ((int)(nbyte - 128) >> 31)];
  p.len = 128 - nbyte;
  p.cap = 128 - nbyte;
  v10 = unicode_utf8_EncodeRune(p, r);
  rb->nbyte += 4;
  nrune = rb->nrune;
  if ( nrune >= 32 )
  {
    v8 = rb->nrune;
    runtime_panicIndex();
  }

  v6 = &rb->rune[nrune];
  p_pos = &v6->pos;
  p_index = &v6->index;
  do
  {
    *(_WORD *)&v6->pos = 0;
    v6 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v6 + 2);
  }
  while ( (int)v6 <= (int)p_index );

  *p_pos = bn;
  p_pos[1] = v10;
  ++rb->nrune;
}
