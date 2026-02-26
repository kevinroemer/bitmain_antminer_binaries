// crypto/tls.kyberSharedSecret
_slice_uint8 __gostk crypto_tls_kyberSharedSecret(_slice_uint8 K, _slice_uint8 c)
{
  int v2; // r10
  int v3; // r1
  _BYTE *v4; // r2
  char *v5; // r1
  char v6; // t1
  _BYTE p[40]; // [sp+8h] [bp-1D4h] BYREF
  _BYTE v8[32]; // [sp+30h] [bp-1ACh] BYREF
  vendor_golang_org_x_crypto_sha3_state d; // [sp+50h] [bp-18Ch] BYREF
  uint8 *v10; // [sp+1D8h] [bp-4h]
  _slice_uint8 result; // [sp+1F8h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&d, 0, 132);
  d.rate = 136;
  d.outputLen = 64;
  d.dsbyte = 31;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, K);
  *(retval_200BAC *)&p[8] = vendor_golang_org_x_crypto_sha3_Sum256(c);
  v4 = v8;
  v5 = &p[8];
  do
  {
    v6 = *v5++;
    *v4++ = v6;
  }
  while ( (int)v5 <= (int)&p[39] );

  *(_DWORD *)p = v8;
  *(_DWORD *)&p[4] = 32;
  *(_DWORD *)&p[8] = 32;
  *(retval_203AE8 *)&p[12] = vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, *(_slice_uint8 *)p);
  *(_DWORD *)&p[8] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32, 32);
  v10 = *(uint8 **)&p[8];
  *(_DWORD *)p = *(_DWORD *)&p[8];
  *(_DWORD *)&p[4] = 32;
  *(_DWORD *)&p[8] = 32;
  vendor_golang_org_x_crypto_sha3__ptr_state_Read(&d, *(_slice_uint8 *)p);
  result.array = v10;
  result.len = 32;
  result.cap = 32;
  return result;
}
