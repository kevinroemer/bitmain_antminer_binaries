int __fastcall completion_thread(int a1)
{
  pthread_setcanceltype(1, nullptr);
  (*(void (__fastcall **)(_DWORD))(a1 + 16))(*(_DWORD *)(a1 + 20));
  cgsem_post((sem_t *)a1, "util.c", "completion_thread", 3669);
  return 0;
}
