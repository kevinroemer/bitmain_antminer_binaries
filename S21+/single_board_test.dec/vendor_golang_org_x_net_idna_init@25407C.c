// vendor/golang.org/x/net/idna.init
void __gostk vendor_golang_org_x_net_idna_init()
{
  uint16 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint16 *v3; // r0
  uint16 *array; // r2

  v2 = *(_DWORD *)(v1 + 8);
  vendor_golang_org_x_net_idna_idnaSparse.values.len = 2180;
  vendor_golang_org_x_net_idna_idnaSparse.values.cap = 2180;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v3;
  }

  vendor_golang_org_x_net_idna_idnaSparse.values.array = vendor_golang_org_x_net_idna_idnaSparseValues;
  array = vendor_golang_org_x_net_idna_idnaSparseOffset.array;
  vendor_golang_org_x_net_idna_idnaSparse.offset.len = vendor_golang_org_x_net_idna_idnaSparseOffset.len;
  vendor_golang_org_x_net_idna_idnaSparse.offset.cap = vendor_golang_org_x_net_idna_idnaSparseOffset.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = array;
    v0[1] = vendor_golang_org_x_net_idna_idnaSparse.offset.array;
  }

  vendor_golang_org_x_net_idna_idnaSparse.offset.array = array;
}
