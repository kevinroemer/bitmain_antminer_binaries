// crypto/sha256.Sum224
retval_1A7508 __gostk crypto_sha256_Sum224(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  retval_1A7508 *p_result; // r1
  uint8 *v4; // r2
  retval_1A7224 *p_p; // r1
  uint8 v6; // t1
  retval_1A7508 *v7; // r2
  uint8 *v8; // r1
  uint8 v9; // t1
  retval_1A7224 p; // [sp+8h] [bp-B0h] BYREF
  _BYTE v11[27]; // [sp+28h] [bp-90h] BYREF
  char v12; // [sp+43h] [bp-75h] BYREF
  crypto_sha256_digest d; // [sp+48h] [bp-70h] BYREF
  retval_1A7508 result; // [sp+C8h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1A7508 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[27] );

  ((void (*)(void))loc_8EC60)();
  d.is224 = 1;
  crypto_sha256__ptr_digest_Reset(&d);
  *(_DWORD *)p.arr = data.array;
  *(_DWORD *)&p.arr[4] = data.len;
  *(_DWORD *)&p.arr[8] = data.cap;
  crypto_sha256__ptr_digest_Write(&d, *(_slice_uint8 *)p.arr);
  p = crypto_sha256__ptr_digest_checkSum(&d);
  v4 = v11;
  p_p = &p;
  do
  {
    v6 = p_p->arr[0];
    p_p = (retval_1A7224 *)((char *)p_p + 1);
    *v4++ = v6;
  }
  while ( (int)p_p <= (int)&p.arr[31] );

  v7 = &result;
  v8 = v11;
  do
  {
    v9 = *v8++;
    v7->arr[0] = v9;
    v7 = (retval_1A7508 *)((char *)v7 + 1);
  }
  while ( (int)v8 <= (int)&v12 );

  return result;
}
