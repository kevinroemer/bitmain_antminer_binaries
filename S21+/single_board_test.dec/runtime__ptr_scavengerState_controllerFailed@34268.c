// runtime.(*scavengerState).controllerFailed
void __gostk runtime__ptr_scavengerState_controllerFailed(runtime_scavengerState_0 *s)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(s->lock.key);
  runtime_lock2(&s->lock);
  s->printControllerReset = 1;
  runtime_unlock2(&s->lock);
}
