// io.(*onceError).Store
void __gostk io__ptr_onceError_Store(io_onceError_1 *a, error_0 err)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  io_onceError_1 *v6; // r0
  void *data; // r1
  _DWORD v8[2]; // [sp+Ch] [bp-Ch] BYREF
  void (**v9)(void); // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v9 = nullptr;
  state_low = SLOBYTE(a->Mutex.state);
  sync__ptr_Mutex_Lock(&a->Mutex);
  v8[0] = io__ptr_onceError_Store_deferwrap1;
  v6 = a;
  v8[1] = a;
  v9 = (void (**)(void))v8;
  if ( a->err.tab )
  {
    (*v9)();
  }
  else
  {
    a->err.tab = err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      data = err.data;
      *v2 = err.data;
      v2[1] = v6->err.data;
    }
    else
    {
      data = err.data;
    }

    v6->err.data = data;
    (*v9)();
  }
}
