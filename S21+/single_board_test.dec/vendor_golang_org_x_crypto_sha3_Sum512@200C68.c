// vendor/golang.org/x/crypto/sha3.Sum512
retval_200C68 __gostk vendor_golang_org_x_crypto_sha3_Sum512(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  retval_200C68 *p_result; // r1
  _slice_uint8 p; // [sp+8h] [bp-1A0h]
  vendor_golang_org_x_crypto_sha3_state d; // [sp+20h] [bp-188h] BYREF
  retval_200C68 result; // [sp+1B8h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_200C68 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[63] );

  memset(&d, 0, 132);
  d.rate = 72;
  d.outputLen = 64;
  d.dsbyte = 6;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, data);
  p.array = (uint8 *)&result;
  *(_QWORD *)&p.len = 274877906944LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Sum(&d, p);
  return result;
}
