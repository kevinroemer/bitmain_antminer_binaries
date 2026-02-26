int __fastcall rand_pool_add_nonce_data(_DWORD *a1)
{
  int v2; // r0
  unsigned __int64 v3; // r4
  struct timespec v5; // [sp+0h] [bp-1Ch] BYREF
  _DWORD v6[2]; // [sp+8h] [bp-14h] BYREF
  unsigned __int64 v7; // [sp+10h] [bp-Ch]

  v7 = 0;
  v6[0] = getpid();
  v6[1] = CRYPTO_THREAD_get_current_id();
  v2 = clock_gettime(0, &v5);
  if ( v2 && (v2 = gettimeofday((struct timeval *)&v5, nullptr)) != 0 )
  {
    v3 = time(nullptr);
  }
  else
  {
    v3 = __PAIR64__(v5.tv_sec, v2) + v5.tv_nsec;
  }

  v7 = v3;
  return rand_pool_add(a1, (char *)v6, 16u, 0);
}
