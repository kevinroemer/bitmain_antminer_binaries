// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).doFlush
bool __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_doFlush(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v3; // r0
  bool v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = rb;
  if ( rb->f.composing )
  {
    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_compose(rb);
    v3 = rb;
  }

  (*(void (**)(void))v3->flushF)();
  rb->nrune = 0;
  rb->nbyte = 0;
  return v4;
}
