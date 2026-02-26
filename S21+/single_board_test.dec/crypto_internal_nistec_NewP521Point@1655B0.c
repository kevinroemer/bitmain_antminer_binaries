// crypto/internal/nistec.NewP521Point
crypto_internal_nistec_P521Point *__gostk crypto_internal_nistec_NewP521Point()
{
  crypto_internal_nistec_fiat_P521Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_P521Point *p_crypto_internal_nistec_P521Point; // r1
  crypto_internal_nistec_fiat_P521Element *v4; // r0
  crypto_internal_nistec_fiat_P521Element *v5; // r2
  crypto_internal_nistec_fiat_P521Element *v6; // r3
  crypto_internal_nistec_fiat_P521Element *v7; // [sp+10h] [bp-Ch]
  crypto_internal_nistec_fiat_P521Element *v8; // [sp+14h] [bp-8h]
  crypto_internal_nistec_fiat_P521Element *p_crypto_internal_nistec_fiat_P521Element; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_internal_nistec_fiat_P521Element = (crypto_internal_nistec_fiat_P521Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P521Element);
  v7 = (crypto_internal_nistec_fiat_P521Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P521Element);
  LODWORD(v7->x[0]) = 0;
  HIDWORD(v7->x[0]) = 8388608;
  LODWORD(v7->x[1]) = 0;
  HIDWORD(v7->x[1]) = 0;
  LODWORD(v7->x[2]) = 0;
  HIDWORD(v7->x[2]) = 0;
  LODWORD(v7->x[3]) = 0;
  HIDWORD(v7->x[3]) = 0;
  LODWORD(v7->x[4]) = 0;
  HIDWORD(v7->x[4]) = 0;
  LODWORD(v7->x[5]) = 0;
  HIDWORD(v7->x[5]) = 0;
  LODWORD(v7->x[6]) = 0;
  HIDWORD(v7->x[6]) = 0;
  LODWORD(v7->x[7]) = 0;
  HIDWORD(v7->x[7]) = 0;
  LODWORD(v7->x[8]) = 0;
  HIDWORD(v7->x[8]) = 0;
  v8 = (crypto_internal_nistec_fiat_P521Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P521Element);
  p_crypto_internal_nistec_P521Point = (crypto_internal_nistec_P521Point *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_P521Point);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = p_crypto_internal_nistec_fiat_P521Element;
    *v0 = p_crypto_internal_nistec_fiat_P521Element;
    v5 = v7;
    v0[1] = v7;
    v6 = v8;
    v0[2] = v8;
  }
  else
  {
    v4 = p_crypto_internal_nistec_fiat_P521Element;
    v5 = v7;
    v6 = v8;
  }

  p_crypto_internal_nistec_P521Point->x = v4;
  p_crypto_internal_nistec_P521Point->y = v5;
  p_crypto_internal_nistec_P521Point->z = v6;
  return p_crypto_internal_nistec_P521Point;
}
