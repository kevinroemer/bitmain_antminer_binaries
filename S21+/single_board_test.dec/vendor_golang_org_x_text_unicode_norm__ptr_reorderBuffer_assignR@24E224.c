// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).assignRune
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_assignRune(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int pos,
        int32 r)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  uint8 v6; // r4
  char v7; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v8; // r1
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_Properties *v10; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned int)pos >= 32 )
  {
    runtime_panicIndex();
  }

  v5 = (char)rb->rune[0].pos;
  v6 = rb->rune[pos].pos;
  if ( v6 > 128u )
  {
    runtime_panicSliceB();
  }

  v10 = &rb->rune[pos];
  p.array = &rb->byte[v6 & ((v6 - 128) >> 31)];
  p.len = 128 - v6;
  p.cap = p.len;
  v7 = unicode_utf8_EncodeRune(p, r);
  v8 = v10;
  do
  {
    *(_WORD *)&v8->pos = 0;
    v8 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v8 + 2);
  }
  while ( (int)v8 <= (int)&v10->index );

  v10->pos = v6;
  v10->size = v7;
}
