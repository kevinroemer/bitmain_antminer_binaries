// runtime.GOMAXPROCS
int __gostk runtime_GOMAXPROCS(int n)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  _BYTE l[32]; // [sp+4h] [bp-40h]
  int32 ret; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_sched.lock);
  ret = runtime_gomaxprocs;
  runtime_unlock2(&runtime_sched.lock);
  if ( n <= 0 )
  {
    return ret;
  }

  v3 = ret;
  if ( n == ret )
  {
    return v3;
  }

  *(runtime_worldStop *)&l[4] = runtime_stopTheWorldGC(9u);
  ((void (*)(void))loc_8F09C)();
  runtime_newprocs = n;
  ((void (*)(void))loc_8F09C)();
  runtime_startTheWorldGC(*(runtime_worldStop *)l);
  return ret;
}
