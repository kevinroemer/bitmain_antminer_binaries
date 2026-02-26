int pcba_test()
{
  pthread_t newthread; // [sp+4h] [bp+4h] BYREF

  singleboard_set_address_test();
  pthread_create(&newthread, nullptr, (void *(*)(void *))singleboard_sensor_test, nullptr);
  singleboard_patten_test();
  pthread_cancel(newthread);
  return pthread_join(newthread, nullptr);
}
