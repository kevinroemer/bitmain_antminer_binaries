// crypto/internal/mlkem768.kemDecaps
// local variable allocation has failed, the output may be wrong!
_slice_uint8 __gostk crypto_internal_mlkem768_kemDecaps(
        crypto_internal_mlkem768_DecapsulationKey *dk,
        uint8 (*c)[1088])
{
  int v2; // r10
  int v3; // r1
  uint8 v4; // t1
  uint8 v5; // t1
  uint8 *v6; // r1
  unsigned int v7; // r0
  int v8; // r2
  unsigned __int8 v9; // r3
  char v10; // r4
  char v11; // r1
  int v12; // r0
  uint8 *v13; // r2
  signed __int32 v14; // r3
  int i; // r4
  uint8 *p; // [sp+8h] [bp-790h]
  int pa; // [sp+8h] [bp-790h]
  _slice_uint8 pb; // [sp+8h] [bp-790h]
  _slice_uint8 pc; // [sp+8h] [bp-790h]
  _slice_uint8 pd; // [sp+8h] [bp-790h]
  _slice_uint8 p_4; // [sp+Ch] [bp-78Ch] OVERLAPPED
  _slice_uint8 p_8; // [sp+10h] [bp-788h]
  _slice_uint8 v23; // [sp+14h] [bp-784h]
  _slice_uint8 v24; // [sp+1Ch] [bp-77Ch]
  uint8 cc[1088]; // [sp+28h] [bp-770h] BYREF
  unsigned __int32 len; // [sp+468h] [bp-330h]
  signed __int32 v27; // [sp+46Ch] [bp-32Ch]
  signed __int32 cap; // [sp+470h] [bp-328h]
  vendor_golang_org_x_crypto_sha3_state v29; // [sp+474h] [bp-324h] BYREF
  vendor_golang_org_x_crypto_sha3_state v30; // [sp+5FCh] [bp-19Ch] BYREF
  uint8 *r; // [sp+784h] [bp-14h]
  uint8 *m_array; // [sp+788h] [bp-10h]
  _slice_uint8 Kout; // [sp+78Ch] [bp-Ch]
  _slice_uint8 K; // [sp+7A4h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = dk->dk[0];
  Kout.array = &dk->dk[2336];
  p_4 = crypto_internal_mlkem768_pkeDecrypt(&dk->decryptionKey, c);
  m_array = p_4.array;
  len = p_4.len;
  memset(&v30, 0, 132);
  v30.rate = 72;
  v30.outputLen = 64;
  v30.dsbyte = 6;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&v30, p_4);
  p = Kout.array;
  *(_QWORD *)&p_4.array = 274877906976LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&v30, *(_slice_uint8 *)((char *)&p_4 - 4));
  pa = 0;
  *(_QWORD *)&p_4.array = 0;
  v23 = vendor_golang_org_x_crypto_sha3__ptr_state_Sum(&v30, *(_slice_uint8 *)((char *)&p_4 - 4));
  if ( v23.cap < 32u )
  {
    runtime_panicSliceAcap();
  }

  if ( v23.len < 32u )
  {
    runtime_panicSliceB();
  }

  cap = v23.cap;
  v27 = v23.len;
  Kout.len = (signed __int32)v23.array;
  r = &v23.array[((32 - v23.cap) >> 31) & 0x20];
  memset(&v29, 0, 132);
  v29.rate = 136;
  v29.outputLen = 64;
  v29.dsbyte = 31;
  pb.array = &dk->dk[2368];
  *(_QWORD *)&pb.len = 137438953504LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&v29, pb);
  v5 = (*c)[0];
  pc.array = (uint8 *)c;
  *(_QWORD *)&pc.len = 4672924419136LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&v29, pc);
  Kout.cap = (signed __int32)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32, 32);
  pd.array = (uint8 *)Kout.cap;
  *(_QWORD *)&pd.len = 137438953504LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Read(&v29, pd);
  v6 = cc;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&cc[1087] );

  if ( len < 32 )
  {
    runtime_panicSliceConvert();
  }

  p_8.array = r;
  p_8.len = v27 - 32;
  p_8.cap = cap - 32;
  v24 = crypto_internal_mlkem768_pkeEncrypt((uint8 (*)[1088])cc, &dk->encryptionKey, (uint8 (*)[32])m_array, p_8);
  if ( v24.len == 1088 )
  {
    v8 = 0;
    v9 = 0;
    while ( v8 < 1088 )
    {
      v10 = (*c)[v8] ^ v24.array[v8];
      ++v8;
      v9 |= v10;
    }

    v7 = ((unsigned int)v9 - 1) >> 31;
  }
  else
  {
    v7 = 0;
  }

  v11 = v7 - 1;
  v12 = -v7;
  v13 = (uint8 *)Kout.cap;
  v14 = Kout.len;
  for ( i = 0; i < 32; ++i )
  {
    v13[i] = *(_BYTE *)(v14 + i) & v12 | v13[i] & v11;
  }

  K.array = v13;
  K.len = 32;
  K.cap = 32;
  return K;
}
