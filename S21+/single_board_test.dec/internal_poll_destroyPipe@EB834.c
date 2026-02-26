// internal/poll.destroyPipe
void __gostk internal_poll_destroyPipe(internal_poll_splicePipe *p)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  (*internal_poll_CloseFunc)(p->splicePipeFields.rfd);
  (*internal_poll_CloseFunc)(p->splicePipeFields.wfd);
}
