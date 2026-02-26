int __fastcall api_thread(int a1)
{
  pthread_t v2; // r0

  v2 = pthread_self();
  pthread_detach(v2);
  pthread_setcanceltype(1, nullptr);
  RenameThread("API");
  set_lowprio();
  api();
  *(_DWORD *)(a1 + 12) = 0;
  return 0;
}
