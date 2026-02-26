// io.(*onceError).Load
error_0 __gostk io__ptr_onceError_Load(io_onceError_1 *a)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  _DWORD v4[2]; // [sp+Ch] [bp-Ch] BYREF
  _DWORD *v5; // [sp+14h] [bp-4h]
  error_0 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = nullptr;
  state_low = SLOBYTE(a->Mutex.state);
  sync__ptr_Mutex_Lock(&a->Mutex);
  v4[0] = io__ptr_onceError_Load_deferwrap1;
  v4[1] = a;
  v5 = v4;
  result = a->err;
  io__ptr_onceError_Load_deferwrap1();
  return result;
}
