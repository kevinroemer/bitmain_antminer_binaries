// sync.init.1
void __gostk sync_init_1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  sync_runtime_notifyListCheck(20u);
}
