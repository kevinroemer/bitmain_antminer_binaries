int __fastcall rand_pool_add_additional_data(_DWORD *a1)
{
  unsigned __int64 v2; // r6
  int v4; // r0
  struct timespec v5; // [sp+0h] [bp-18h] BYREF
  _DWORD v6[2]; // [sp+8h] [bp-10h] BYREF
  unsigned __int64 v7; // [sp+10h] [bp-8h]

  v7 = 0;
  v6[0] = openssl_get_fork_id();
  v6[1] = CRYPTO_THREAD_get_current_id();
  v2 = (unsigned int)OPENSSL_rdtsc();
  if ( !(_DWORD)v2 )
  {
    v4 = clock_gettime(7, &v5);
    if ( v4 && (v4 = gettimeofday((struct timeval *)&v5, nullptr)) != 0 )
    {
      v2 = time(nullptr);
    }
    else
    {
      v2 = __PAIR64__(v5.tv_sec, v4) + v5.tv_nsec;
    }
  }

  v7 = v2;
  return rand_pool_add(a1, (char *)v6, 16u, 0);
}
