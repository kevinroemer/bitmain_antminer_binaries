int __fastcall atexit(void (*func)(void))
{
  return j___cxa_atexit((void (*)(void *))func, nullptr, (void *)_dso_handle);
}
