// internal/poll.runtime_Semrelease
void __gostk internal_poll_runtime_Semrelease(uint32 *addr)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_semrelease1(addr, 0, 0);
}
