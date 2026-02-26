void __noreturn nonce_scanhash_loop()
{
  pthread_t newthread; // [sp+4h] [bp+4h] BYREF

  while ( 1 )
  {
    pthread_create(&newthread, nullptr, (void *(*)(void *))nonce_scanhash, nullptr);
    pthread_join(newthread, nullptr);
    usleep(1000u);
  }
}
