// net.socket.listenerBacklog.func1
void __gostk net_socket_listenerBacklog_func1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  net_listenerBacklogCache.val = net_maxListenerBacklog();
}
