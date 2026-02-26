// runtime.chanrecv.func1
void __gostk runtime_chanrecv_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_mutex_1 *v3; // r0
  int key_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_mutex_1 **)(v0 + 4);
  key_low = SLOBYTE(v3->key);
  runtime_unlock2(v3 + 13);
}
