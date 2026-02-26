// internal/poll.SendFile.func1
void __gostk internal_poll_SendFile_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  (*internal_poll_TestHookDidSendFile)(
    *(internal_poll_FD **)(v0 + 4),
    *(_DWORD *)(v0 + 8),
    *(_QWORD *)*(_DWORD *)(v0 + 12),
    *(error_0 *)*(_DWORD *)(v0 + 16),
    **(_BYTE **)(v0 + 20));
}
