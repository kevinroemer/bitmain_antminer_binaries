// runtime.(*gcControllerState).needIdleMarkWorker
bool __gostk runtime__ptr_gcControllerState_needIdleMarkWorker(runtime_gcControllerState *c)
{
  int value_low; // r11
  int v2; // [sp+8h] [bp-8h]
  int v3; // [sp+Ch] [bp-4h]

  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Load64();
  return v2 < v3;
}
