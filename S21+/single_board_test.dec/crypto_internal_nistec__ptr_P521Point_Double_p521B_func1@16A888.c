// crypto/internal/nistec.(*P521Point).Double.p521B.func1
void __gostk crypto_internal_nistec__ptr_P521Point_Double_p521B_func1()
{
  crypto_internal_nistec_fiat_P521Element **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_internal_nistec_fiat_P521Element *p_crypto_internal_nistec_fiat_P521Element; // r0
  char *v4; // r1
  crypto_internal_nistec_fiat_P521Element *r0; // r1
  _slice_uint8 v; // [sp+8h] [bp-5Ch]
  _BYTE v7[62]; // [sp+22h] [bp-42h] BYREF
  char v8[4]; // [sp+60h] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_internal_nistec_fiat_P521Element = (crypto_internal_nistec_fiat_P521Element *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_nistec_fiat_P521Element);
  v4 = v7;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v8[3] );

  v7[1] = 81;
  v7[2] = -107;
  v7[3] = 62;
  v7[4] = -71;
  v7[5] = 97;
  v7[6] = -114;
  v7[7] = 28;
  v7[8] = -102;
  v7[9] = 31;
  v7[10] = -110;
  v7[11] = -102;
  v7[12] = 33;
  v7[13] = -96;
  v7[14] = -74;
  v7[15] = -123;
  v7[16] = 64;
  v7[17] = -18;
  v7[18] = -94;
  v7[19] = -38;
  v7[20] = 114;
  v7[21] = 91;
  v7[22] = -103;
  v7[23] = -77;
  v7[24] = 21;
  v7[25] = -13;
  v7[26] = -72;
  v7[27] = -76;
  v7[28] = -119;
  v7[29] = -111;
  v7[30] = -114;
  v7[31] = -15;
  v7[32] = 9;
  v7[33] = -31;
  v7[34] = 86;
  v7[35] = 25;
  v7[36] = 57;
  v7[37] = 81;
  v7[38] = -20;
  v7[39] = 126;
  v7[40] = -109;
  v7[41] = 123;
  v7[42] = 22;
  v7[43] = 82;
  v7[44] = -64;
  v7[45] = -67;
  v7[46] = 59;
  v7[47] = -79;
  v7[48] = -65;
  v7[49] = 7;
  v7[50] = 53;
  v7[51] = 115;
  v7[52] = -33;
  v7[53] = -120;
  v7[54] = 61;
  v7[55] = 44;
  v7[56] = 52;
  v7[57] = -15;
  v7[58] = -17;
  v7[59] = 69;
  v7[60] = 31;
  v7[61] = -44;
  strcpy(v8, "kP?");
  v.array = v7;
  *(_QWORD *)&v.len = 283467841602LL;
  r0 = crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(p_crypto_internal_nistec_fiat_P521Element, v)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = r0;
    v0[1] = crypto_internal_nistec__p521B;
  }

  crypto_internal_nistec__p521B = r0;
}
