// vendor/golang.org/x/text/unicode/norm.init
void __gostk vendor_golang_org_x_text_unicode_norm_init()
{
  uint16 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint16 *data; // r1
  uint16 *v4; // r1
  uint16 *array; // r2
  uint16 *v6; // r2

  v2 = *(_DWORD *)(v1 + 8);
  data = (uint16 *)vendor_golang_org_x_text_transform_ErrShortDst.data;
  dword_50D7E8 = (int)vendor_golang_org_x_text_transform_ErrShortDst.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = data;
    v0[1] = (uint16 *)dword_50D7EC;
  }

  dword_50D7EC = (int)data;
  v4 = (uint16 *)vendor_golang_org_x_text_transform_ErrShortSrc.data;
  dword_50D7F0 = (int)vendor_golang_org_x_text_transform_ErrShortSrc.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = v4;
    v0[1] = (uint16 *)dword_50D7F4;
    v0[2] = (uint16 *)vendor_golang_org_x_text_unicode_norm_nfcSparse.values.array;
  }

  dword_50D7F4 = (int)v4;
  vendor_golang_org_x_text_unicode_norm_nfcSparse.values.len = 730;
  vendor_golang_org_x_text_unicode_norm_nfcSparse.values.cap = 730;
  vendor_golang_org_x_text_unicode_norm_nfcSparse.values.array = vendor_golang_org_x_text_unicode_norm_nfcSparseValues;
  array = vendor_golang_org_x_text_unicode_norm_nfcSparseOffset.array;
  vendor_golang_org_x_text_unicode_norm_nfcSparse.offset.len = vendor_golang_org_x_text_unicode_norm_nfcSparseOffset.len;
  vendor_golang_org_x_text_unicode_norm_nfcSparse.offset.cap = vendor_golang_org_x_text_unicode_norm_nfcSparseOffset.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = array;
    v0[1] = vendor_golang_org_x_text_unicode_norm_nfcSparse.offset.array;
    v0[2] = (uint16 *)vendor_golang_org_x_text_unicode_norm_nfkcSparse.values.array;
  }

  vendor_golang_org_x_text_unicode_norm_nfcSparse.offset.array = array;
  vendor_golang_org_x_text_unicode_norm_nfkcSparse.values.len = 919;
  vendor_golang_org_x_text_unicode_norm_nfkcSparse.values.cap = 919;
  vendor_golang_org_x_text_unicode_norm_nfkcSparse.values.array = vendor_golang_org_x_text_unicode_norm_nfkcSparseValues;
  v6 = vendor_golang_org_x_text_unicode_norm_nfkcSparseOffset.array;
  vendor_golang_org_x_text_unicode_norm_nfkcSparse.offset.len = vendor_golang_org_x_text_unicode_norm_nfkcSparseOffset.len;
  vendor_golang_org_x_text_unicode_norm_nfkcSparse.offset.cap = vendor_golang_org_x_text_unicode_norm_nfkcSparseOffset.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v6;
    v0[1] = vendor_golang_org_x_text_unicode_norm_nfkcSparse.offset.array;
  }

  vendor_golang_org_x_text_unicode_norm_nfkcSparse.offset.array = v6;
}
