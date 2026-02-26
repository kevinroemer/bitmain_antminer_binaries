__time_t *__fastcall curlx_tvnow(__time_t *a1)
{
  __suseconds_t tv_usec; // r1
  struct timeval v4; // [sp+0h] [bp-14h] BYREF
  struct timespec tp; // [sp+8h] [bp-Ch] BYREF

  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&v4, nullptr);
  }
  else
  {
    v4.tv_sec = tp.tv_sec;
    v4.tv_usec = tp.tv_nsec / 1000;
  }

  tv_usec = v4.tv_usec;
  *a1 = v4.tv_sec;
  a1[1] = tv_usec;
  return a1;
}
