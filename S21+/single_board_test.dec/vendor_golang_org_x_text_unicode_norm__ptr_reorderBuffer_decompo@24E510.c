// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).decomposeHangul
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_decomposeHangul(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int32 r)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // [sp+10h] [bp-8h]
  int32 r_0; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  r_0 = ((int)(r + ((unsigned __int64)(-1840700269LL * (r - 44032)) >> 32) - 44032) >> 4) - ((r - 44032) >> 31);
  v4 = r - 28 * r_0;
  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_appendRune(rb, r_0 / 21 + 4352);
  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_appendRune(rb, r_0 % 21 + 4449);
  if ( v4 != 44032 )
  {
    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_appendRune(rb, v4 - 39513);
  }
}
