// runtime.(*gcControllerState).findRunnableGCWorker.func1
bool __gostk runtime__ptr_gcControllerState_findRunnableGCWorker_func1(internal_runtime_atomic_Int64_1 *val)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  int v4; // [sp+8h] [bp-14h]
  int v5; // [sp+Ch] [bp-10h]
  char v6; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    value_low = SLOBYTE(val->value);
    internal_runtime_atomic_Loadint64();
    if ( v5 < 0 || v5 == 0 && v4 == 0 )
    {
      break;
    }

    internal_runtime_atomic_Casint64();
    if ( v6 )
    {
      return 1;
    }
  }

  return 0;
}
