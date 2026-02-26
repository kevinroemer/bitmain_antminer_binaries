// vendor/golang.org/x/crypto/sha3.Sum256
retval_200BAC __gostk vendor_golang_org_x_crypto_sha3_Sum256(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  retval_200BAC *p_result; // r1
  _slice_uint8 p; // [sp+8h] [bp-1A0h]
  vendor_golang_org_x_crypto_sha3_state d; // [sp+20h] [bp-188h] BYREF
  retval_200BAC result; // [sp+1B8h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_200BAC *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[31] );

  memset(&d, 0, 132);
  d.rate = 136;
  d.outputLen = 32;
  d.dsbyte = 6;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, data);
  p.array = (uint8 *)&result;
  *(_QWORD *)&p.len = 137438953472LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Sum(&d, p);
  return result;
}
