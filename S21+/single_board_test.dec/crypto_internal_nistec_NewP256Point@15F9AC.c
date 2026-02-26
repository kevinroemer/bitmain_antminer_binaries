// crypto/internal/nistec.NewP256Point
crypto_internal_nistec_P256Point *__gostk crypto_internal_nistec_NewP256Point()
{
  crypto_internal_nistec_fiat_P256Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_P256Point *p_crypto_internal_nistec_P256Point; // r1
  crypto_internal_nistec_fiat_P256Element *v4; // r0
  crypto_internal_nistec_fiat_P256Element *v5; // r2
  crypto_internal_nistec_fiat_P256Element *v6; // r3
  crypto_internal_nistec_fiat_P256Element *v7; // [sp+10h] [bp-Ch]
  crypto_internal_nistec_fiat_P256Element *v8; // [sp+14h] [bp-8h]
  crypto_internal_nistec_fiat_P256Element *p_crypto_internal_nistec_fiat_P256Element; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_internal_nistec_fiat_P256Element = (crypto_internal_nistec_fiat_P256Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P256Element);
  v7 = (crypto_internal_nistec_fiat_P256Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P256Element);
  LODWORD(v7->x[0]) = 1;
  HIDWORD(v7->x[0]) = 0;
  LODWORD(v7->x[1]) = 0;
  HIDWORD(v7->x[1]) = -1;
  LODWORD(v7->x[2]) = -1;
  HIDWORD(v7->x[2]) = -1;
  LODWORD(v7->x[3]) = -2;
  HIDWORD(v7->x[3]) = 0;
  v8 = (crypto_internal_nistec_fiat_P256Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P256Element);
  p_crypto_internal_nistec_P256Point = (crypto_internal_nistec_P256Point *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_P256Point);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = p_crypto_internal_nistec_fiat_P256Element;
    *v0 = p_crypto_internal_nistec_fiat_P256Element;
    v5 = v7;
    v0[1] = v7;
    v6 = v8;
    v0[2] = v8;
  }
  else
  {
    v4 = p_crypto_internal_nistec_fiat_P256Element;
    v5 = v7;
    v6 = v8;
  }

  p_crypto_internal_nistec_P256Point->x = v4;
  p_crypto_internal_nistec_P256Point->y = v5;
  p_crypto_internal_nistec_P256Point->z = v6;
  return p_crypto_internal_nistec_P256Point;
}
