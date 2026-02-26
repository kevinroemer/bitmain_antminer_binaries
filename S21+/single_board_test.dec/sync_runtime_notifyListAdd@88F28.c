// sync.runtime_notifyListAdd
uint32 __gostk sync_runtime_notifyListAdd(runtime_notifyList *l)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(l->wait.value);
  return internal_runtime_atomic__ptr_Uint32_Add(&l->wait, 1) - 1;
}
