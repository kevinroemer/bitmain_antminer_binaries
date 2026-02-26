// crypto/internal/nistec.(*P256Point).Double.p256B.func2
void __gostk crypto_internal_nistec__ptr_P256Point_Double_p256B_func2()
{
  crypto_internal_nistec_fiat_P256Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_fiat_P256Element *r0; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-3Ch]
  _slice_uint8 v; // [sp+8h] [bp-38h]
  _BYTE v6[30]; // [sp+20h] [bp-20h] BYREF
  _BYTE v7[2]; // [sp+3Eh] [bp-2h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v6[0] = 90;
  v6[1] = -58;
  v6[2] = 53;
  v6[3] = -40;
  v6[4] = -86;
  v6[5] = 58;
  v6[6] = -109;
  v6[7] = -25;
  v6[8] = -77;
  v6[9] = -21;
  v6[10] = -67;
  v6[11] = 85;
  v6[12] = 118;
  v6[13] = -104;
  v6[14] = -122;
  v6[15] = -68;
  v6[16] = 101;
  v6[17] = 29;
  v6[18] = 6;
  v6[19] = -80;
  v6[20] = -52;
  v6[21] = 83;
  v6[22] = -80;
  v6[23] = -10;
  v6[24] = 59;
  v6[25] = -50;
  v6[26] = 60;
  v6[27] = 62;
  v6[28] = 39;
  v6[29] = -46;
  qmemcpy(v7, "`K", sizeof(v7));
  typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P256Element);
  v.array = v6;
  *(_QWORD *)&v.len = 137438953504LL;
  r0 = crypto_internal_nistec_fiat__ptr_P256Element_SetBytes((crypto_internal_nistec_fiat_P256Element *)typ, v)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = r0;
    v0[1] = crypto_internal_nistec__p256B;
  }

  crypto_internal_nistec__p256B = r0;
}
