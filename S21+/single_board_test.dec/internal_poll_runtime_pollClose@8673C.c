// internal/poll.runtime_pollClose
void __gostk internal_poll_runtime_pollClose(runtime_pollDesc_0 *pd)
{
  int v1; // r10
  int v2; // r1
  string fd; // [sp+4h] [bp-8h]
  string fda; // [sp+4h] [bp-8h]
  runtime_pollDesc_0 *v5; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !pd->closing )
  {
LABEL_x67F8:
    fda.str = (uint8 *)"runtime: close polldesc w/o unblock";
    fda.len = 35;
    runtime_throw(fda);
  }

  internal_runtime_atomic_Loaduintptr();
  if ( (unsigned int)v5 > 1 )
  {
    fd.str = (uint8 *)"runtime: blocked write on closing polldesc";
    fd.len = 42;
    runtime_throw(fd);
    goto LABEL_x67F8;
  }

  internal_runtime_atomic_Loaduintptr();
  runtime_netpollclose(pd->fd);
  runtime__ptr_pollCache_free(&runtime_pollcache, pd);
}
