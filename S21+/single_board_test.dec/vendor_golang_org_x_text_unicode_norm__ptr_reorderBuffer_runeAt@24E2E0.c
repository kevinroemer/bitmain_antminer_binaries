// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).runeAt
int32 __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_runeAt(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int n)
{
  int v2; // r10
  int v3; // r1
  int pos; // r11
  vendor_golang_org_x_text_unicode_norm_Properties *v5; // r1
  uint16 *p_index; // r4
  unsigned __int8 *v7; // r2
  __int16 v8; // t1
  unsigned __int8 v9; // r5
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  unsigned __int8 v11; // [sp+18h] [bp-8h] BYREF
  char v12; // [sp+19h] [bp-7h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)n >= 32 )
  {
    runtime_panicIndex();
  }

  pos = (char)rb->rune[0].pos;
  v5 = &rb->rune[n];
  p_index = &v5->index;
  v7 = &v11;
  do
  {
    v8 = *(_WORD *)&v5->pos;
    v5 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v5 + 2);
    *(_WORD *)v7 = v8;
    v7 += 2;
  }
  while ( (int)v5 <= (int)p_index );

  v9 = v11 + v12;
  if ( (unsigned __int8)(v11 + v12) > 128u )
  {
    runtime_panicSliceAlen();
  }

  if ( v11 > (unsigned int)v9 )
  {
    runtime_panicSliceB();
  }

  p.array = &rb->byte[v11 & ((v11 - 128) >> 31)];
  p.len = v9 - v11;
  p.cap = 128 - v11;
  return unicode_utf8_DecodeRune(p).r;
}
