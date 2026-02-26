__int64 __fastcall bitmain_c5_scanhash(void *arg)
{
  pthread_t newthread; // [sp+4h] [bp-4h] BYREF

  *(_QWORD *)&h = 0;
  pthread_create(&newthread, nullptr, (void *(*)(void *))bitmain_scanhash, arg);
  pthread_join(newthread, nullptr);
  return *(_QWORD *)&h;
}
