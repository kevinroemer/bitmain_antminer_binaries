int __fastcall mcast_thread(int a1)
{
  pthread_t v2; // r0

  v2 = pthread_self();
  pthread_detach(v2);
  pthread_setcanceltype(1, nullptr);
  RenameThread("APIMcast");
  mcast();
  *(_DWORD *)(a1 + 12) = 0;
  return 0;
}
