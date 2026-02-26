// time.init
void __gostk time_init()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_mapinitnoop();
  time_startNano = runtime_nanotime() - 1;
}
