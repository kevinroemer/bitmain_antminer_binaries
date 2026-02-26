// internal/poll.runtime_Semacquire
void __gostk internal_poll_runtime_Semacquire(uint32 *addr)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_semacquire1(addr, 0, 1, 0, 18u);
}
