// vendor/golang.org/x/crypto/sha3.(*state).Reset
void __gostk vendor_golang_org_x_crypto_sha3__ptr_state_Reset(vendor_golang_org_x_crypto_sha3_state *d)
{
  int v1; // r10
  int v2; // r1
  int v3; // r11

  v2 = *(_DWORD *)(v1 + 8);
  v3 = SLOBYTE(d->a[0]);
  runtime_memclrNoHeapPointers();
  d->state = 0;
  d->i = 0;
  d->n = 0;
}
