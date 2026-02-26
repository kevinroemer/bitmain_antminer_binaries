// vendor/golang.org/x/text/unicode/norm.doAppendInner
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_doAppendInner(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int p)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v4; // r0
  int nsrc; // r1
  int i; // [sp+10h] [bp-8h]
  int n; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = rb;
  nsrc = rb->nsrc;
  n = nsrc;
  while ( p < nsrc )
  {
    i = vendor_golang_org_x_text_unicode_norm_decomposeSegment(v4, p, 1);
    p = vendor_golang_org_x_text_unicode_norm_appendQuick(rb, i);
    v4 = rb;
    nsrc = n;
  }

  return v4->out;
}
