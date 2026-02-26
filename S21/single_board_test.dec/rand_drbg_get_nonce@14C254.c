int __fastcall rand_drbg_get_nonce(int a1, int *a2, int a3, void *a4, unsigned int a5)
{
  int result; // r0
  int v8; // r1
  int *v9; // r5
  int v10; // r4
  int v11; // [sp+0h] [bp-8h] BYREF
  int v12; // [sp+4h] [bp-4h] BYREF

  v11 = 0;
  v12 = 0;
  result = rand_pool_new(0, 0, a4, a5);
  v9 = (int *)result;
  if ( result )
  {
    if ( rand_pool_add_nonce_data(result, v8)
      && (((void (__fastcall *)(void *, int, int *, int, int))CRYPTO_atomic_add)(
            &rand_nonce_count,
            1,
            &v12,
            rand_nonce_lock,
            a1),
          rand_pool_add(v9, (char *)&v11, 8u, 0)) )
    {
      v10 = rand_pool_length((int)v9);
      *a2 = rand_pool_detach(v9);
    }
    else
    {
      v10 = 0;
    }

    rand_pool_free(v9);
    return v10;
  }

  return result;
}
