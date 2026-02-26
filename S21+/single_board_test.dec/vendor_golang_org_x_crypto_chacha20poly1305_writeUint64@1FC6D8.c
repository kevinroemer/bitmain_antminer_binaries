// vendor/golang.org/x/crypto/chacha20poly1305.writeUint64
void __gostk vendor_golang_org_x_crypto_chacha20poly1305_writeUint64(
        vendor_golang_org_x_crypto_internal_poly1305_MAC *p,
        int n)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  interface__0 h; // [sp+4h] [bp-24h]
  _slice_uint8 v6; // [sp+8h] [bp-20h]
  _BYTE v7[4]; // [sp+20h] [bp-8h] BYREF
  __int16 v8; // [sp+24h] [bp-4h]
  char v9; // [sp+26h] [bp-2h]
  char v10; // [sp+27h] [bp-1h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v7;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v10 );

  v7[0] = n;
  v7[1] = (unsigned __int64)n >> 8;
  v7[2] = (unsigned __int64)n >> 16;
  v7[3] = (unsigned __int64)n >> 24;
  v8 = n >> 31;
  v9 = (unsigned int)(n >> 31) >> 16;
  v10 = (unsigned int)(n >> 31) >> 24;
  p->finalized;
  if ( p->finalized )
  {
    h._type = (internal_abi_Type *)&RTYPE_string;
    h.data = &sPoly1305WriteT;
    runtime_gopanic(h);
  }

  v6.array = v7;
  *(_QWORD *)&v6.len = 34359738376LL;
  vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Write(&p->mac.macGeneric, v6);
}
