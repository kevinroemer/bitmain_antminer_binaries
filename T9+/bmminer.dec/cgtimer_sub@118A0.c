void __fastcall cgtimer_sub(cgtimer_t *a, cgtimer_t *b, cgtimer_t *res)
{
  __time_t tv_sec; // r4
  int tv_nsec; // r0
  int v5; // r3
  __time_t v6; // r1

  tv_sec = a->tv_sec;
  tv_nsec = a->tv_nsec;
  v5 = tv_nsec - b->tv_nsec;
  if ( v5 < 0 )
  {
    tv_nsec = 51712;
  }

  v6 = tv_sec - b->tv_sec;
  if ( v5 < 0 )
  {
    HIWORD(tv_nsec) = 15258;
  }

  res->tv_sec = v6;
  if ( v5 >= 0 )
  {
    res->tv_nsec = v5;
  }
  else
  {
    tv_nsec += v5;
    --v6;
  }

  if ( v5 < 0 )
  {
    res->tv_sec = v6;
    res->tv_nsec = tv_nsec;
  }
}
