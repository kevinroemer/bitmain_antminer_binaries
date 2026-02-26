// crypto/internal/nistec.NewP384Point
crypto_internal_nistec_P384Point *__gostk crypto_internal_nistec_NewP384Point()
{
  crypto_internal_nistec_fiat_P384Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_P384Point *p_crypto_internal_nistec_P384Point; // r1
  crypto_internal_nistec_fiat_P384Element *v4; // r0
  crypto_internal_nistec_fiat_P384Element *v5; // r2
  crypto_internal_nistec_fiat_P384Element *v6; // r3
  crypto_internal_nistec_fiat_P384Element *v7; // [sp+10h] [bp-Ch]
  crypto_internal_nistec_fiat_P384Element *v8; // [sp+14h] [bp-8h]
  crypto_internal_nistec_fiat_P384Element *p_crypto_internal_nistec_fiat_P384Element; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_internal_nistec_fiat_P384Element = (crypto_internal_nistec_fiat_P384Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P384Element);
  v7 = (crypto_internal_nistec_fiat_P384Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P384Element);
  LODWORD(v7->x[0]) = 1;
  HIDWORD(v7->x[0]) = -1;
  LODWORD(v7->x[1]) = -1;
  HIDWORD(v7->x[1]) = 0;
  LODWORD(v7->x[2]) = 1;
  HIDWORD(v7->x[2]) = 0;
  LODWORD(v7->x[3]) = 0;
  HIDWORD(v7->x[3]) = 0;
  LODWORD(v7->x[4]) = 0;
  HIDWORD(v7->x[4]) = 0;
  LODWORD(v7->x[5]) = 0;
  HIDWORD(v7->x[5]) = 0;
  v8 = (crypto_internal_nistec_fiat_P384Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P384Element);
  p_crypto_internal_nistec_P384Point = (crypto_internal_nistec_P384Point *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_P384Point);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = p_crypto_internal_nistec_fiat_P384Element;
    *v0 = p_crypto_internal_nistec_fiat_P384Element;
    v5 = v7;
    v0[1] = v7;
    v6 = v8;
    v0[2] = v8;
  }
  else
  {
    v4 = p_crypto_internal_nistec_fiat_P384Element;
    v5 = v7;
    v6 = v8;
  }

  p_crypto_internal_nistec_P384Point->x = v4;
  p_crypto_internal_nistec_P384Point->y = v5;
  p_crypto_internal_nistec_P384Point->z = v6;
  return p_crypto_internal_nistec_P384Point;
}
