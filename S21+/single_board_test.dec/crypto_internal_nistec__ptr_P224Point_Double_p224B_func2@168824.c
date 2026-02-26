// crypto/internal/nistec.(*P224Point).Double.p224B.func2
void __gostk crypto_internal_nistec__ptr_P224Point_Double_p224B_func2()
{
  crypto_internal_nistec_fiat_P224Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_fiat_P224Element *r0; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-38h]
  _slice_uint8 v; // [sp+8h] [bp-34h]
  _BYTE v6[22]; // [sp+20h] [bp-1Ch] BYREF
  _BYTE v7[6]; // [sp+36h] [bp-6h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v6[0] = -76;
  v6[1] = 5;
  v6[2] = 10;
  v6[3] = -123;
  v6[4] = 12;
  v6[5] = 4;
  v6[6] = -77;
  v6[7] = -85;
  v6[8] = -11;
  v6[9] = 65;
  v6[10] = 50;
  v6[11] = 86;
  v6[12] = 80;
  v6[13] = 68;
  v6[14] = -80;
  v6[15] = -73;
  v6[16] = -41;
  v6[17] = -65;
  v6[18] = -40;
  v6[19] = -70;
  v6[20] = 39;
  v6[21] = 11;
  qmemcpy(v7, "9C#U", 4);
  v7[4] = -1;
  v7[5] = -76;
  typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P224Element);
  v.array = v6;
  *(_QWORD *)&v.len = 120259084316LL;
  r0 = crypto_internal_nistec_fiat__ptr_P224Element_SetBytes((crypto_internal_nistec_fiat_P224Element *)typ, v)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = r0;
    v0[1] = crypto_internal_nistec__p224B;
  }

  crypto_internal_nistec__p224B = r0;
}
