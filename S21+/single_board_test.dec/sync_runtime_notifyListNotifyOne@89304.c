// sync.runtime_notifyListNotifyOne
void __gostk sync_runtime_notifyListNotifyOne(runtime_notifyList *l)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(l->wait.value);
  internal_runtime_atomic_Load();
  internal_runtime_atomic_Load();
}
