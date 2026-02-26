int StartHttpThread()
{
  pthread_attr_t v1; // [sp+0h] [bp+0h] BYREF
  pthread_t newthread[2]; // [sp+24h] [bp+24h] BYREF
  int v3; // [sp+2Ch] [bp+2Ch]

  v3 = pthread_attr_init(&v1);
  newthread[1] = 2097152;
  v3 = pthread_attr_setstacksize(&v1, 2097152u);
  v3 = pthread_create(newthread, &v1, (void *(*)(void *))httpListenThread, nullptr);
  return printf("httpListenThread start ret=%d\n", v3);
}
