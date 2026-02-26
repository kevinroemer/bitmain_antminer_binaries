// runtime.runqempty
bool __gostk runtime_runqempty(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  int id_low; // r11
  int v4; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  id_low = SLOBYTE(pp->id);
  internal_runtime_atomic_Load();
  internal_runtime_atomic_Load();
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Load();
  return v4 == 0;
}
