// crypto/rand.init.0.batched.func1
error_0 __gostk crypto_rand_init_0_batched_func1(_slice_uint8 out)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (**v4)(void); // r0
  unsigned __int32 v5; // r3
  uint8 *array; // r4
  unsigned __int32 cap; // r5
  signed __int32 len; // r6
  int readMax; // [sp+18h] [bp-18h]
  signed __int32 out_cap_0; // [sp+1Ch] [bp-14h]
  unsigned int read; // [sp+20h] [bp-10h]
  func_slice_uint8_error f; // [sp+28h] [bp-8h]
  error_0 result; // [sp+40h] [bp+10h]
  error_0 v15; // 0:^10.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(void (***)(void))(v1 + 8);
  f = (func_slice_uint8_error)v4;
  v5 = *(_DWORD *)(v1 + 4);
  readMax = v5;
  array = out.array;
  cap = out.cap;
  len = out.len;
  while ( len )
  {
    if ( len <= (int)v5 )
    {
      v5 = len;
    }

    if ( v5 > cap )
    {
      runtime_panicSliceAcap();
    }

    read = v5;
    out_cap_0 = cap;
    (*v4)();
    if ( v15.tab )
    {
      return v15;
    }

    if ( read > len )
    {
      runtime_panicSliceB();
    }

    cap -= read;
    len -= read;
    array += read & ((int)(read - out_cap_0) >> 31);
    v4 = (void (**)(void))f;
    v5 = readMax;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
