// crypto/internal/nistec.(*P384Point).Double.p384B.func1
void __gostk crypto_internal_nistec__ptr_P384Point_Double_p384B_func1()
{
  crypto_internal_nistec_fiat_P384Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_fiat_P384Element *r0; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-4Ch]
  _slice_uint8 v; // [sp+8h] [bp-48h]
  _BYTE v6[48]; // [sp+20h] [bp-30h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v6[0] = -77;
  v6[1] = 49;
  v6[2] = 47;
  v6[3] = -89;
  v6[4] = -30;
  v6[5] = 62;
  v6[6] = -25;
  v6[7] = -28;
  v6[8] = -104;
  v6[9] = -114;
  v6[10] = 5;
  v6[11] = 107;
  v6[12] = -29;
  v6[13] = -8;
  v6[14] = 45;
  v6[15] = 25;
  v6[16] = 24;
  v6[17] = 29;
  v6[18] = -100;
  v6[19] = 110;
  v6[20] = -2;
  v6[21] = -127;
  v6[22] = 65;
  v6[23] = 18;
  v6[24] = 3;
  v6[25] = 20;
  v6[26] = 8;
  v6[27] = -113;
  v6[28] = 80;
  v6[29] = 19;
  v6[30] = -121;
  v6[31] = 90;
  v6[32] = -58;
  v6[33] = 86;
  v6[34] = 57;
  v6[35] = -115;
  v6[36] = -118;
  v6[37] = 46;
  v6[38] = -47;
  v6[39] = -99;
  v6[40] = 42;
  v6[41] = -123;
  v6[42] = -56;
  v6[43] = -19;
  v6[44] = -45;
  v6[45] = -20;
  v6[46] = 42;
  v6[47] = -17;
  typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P384Element);
  v.array = v6;
  *(_QWORD *)&v.len = 206158430256LL;
  r0 = crypto_internal_nistec_fiat__ptr_P384Element_SetBytes((crypto_internal_nistec_fiat_P384Element *)typ, v)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = r0;
    v0[1] = crypto_internal_nistec__p384B;
  }

  crypto_internal_nistec__p384B = r0;
}
