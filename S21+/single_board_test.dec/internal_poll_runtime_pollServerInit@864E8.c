// internal/poll.runtime_pollServerInit
void __gostk internal_poll_runtime_pollServerInit()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_netpollGenericInit();
}
