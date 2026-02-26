// vendor/golang.org/x/crypto/chacha20poly1305.writeWithPadding
void __gostk vendor_golang_org_x_crypto_chacha20poly1305_writeWithPadding(
        vendor_golang_org_x_crypto_internal_poly1305_MAC *p,
        _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  char *v5; // r1
  interface__0 h; // [sp+4h] [bp-2Ch]
  interface__0 ha; // [sp+4h] [bp-2Ch]
  _slice_uint8 ba; // [sp+8h] [bp-28h]
  _BYTE v9[15]; // [sp+20h] [bp-10h] BYREF
  char v10; // [sp+2Fh] [bp-1h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  p->finalized;
  if ( p->finalized )
  {
    ha._type = (internal_abi_Type *)&RTYPE_string;
    ha.data = &sPoly1305WriteT;
    runtime_gopanic(ha);
  }

  vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Write(&p->mac.macGeneric, b);
  v4 = b.len & 0xF;
  if ( (b.len & 0xF) != 0 )
  {
    v5 = v9;
    do
    {
      *v5++ = 0;
    }
    while ( (int)v5 <= (int)&v10 );

    if ( (unsigned int)(16 - v4) <= 16 )
    {
      if ( !p->finalized )
      {
        ba.array = v9;
        *(_QWORD *)&ba.len = (unsigned int)(16 - v4) | 0x1000000000LL;
        vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Write(&p->mac.macGeneric, ba);
        return;
      }

      h._type = (internal_abi_Type *)&RTYPE_string;
      h.data = &sPoly1305WriteT;
      runtime_gopanic(h);
    }

    runtime_panicSliceAlen();
  }
}
