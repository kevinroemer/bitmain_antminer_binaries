int64_t __cdecl bitmain_soc_scanhash(thr_info *thr)
{
  pthread_t send_id[2]; // [sp+Ch] [bp+Ch] BYREF

  h = 0;
  pthread_create(send_id, nullptr, (void *(*)(void *))bitmain_scanhash, thr);
  pthread_join(send_id[0], nullptr);
  return h;
}
