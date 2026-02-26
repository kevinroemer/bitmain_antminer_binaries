// runtime.clone
// positive sp value has been detected, the output may be wrong!
void __gostk runtime_clone()
{
  _DWORD *v0; // r1
  int v1; // t1
  int v2; // r0
  void *v3; // r0
  void *v4; // r1
  void *v5; // r2
  void *v6; // r3
  int *v7; // [sp-Ch] [bp-Ch]
  int *v8; // [sp-8h] [bp-8h]
  void (*v9)(void); // [sp-4h] [bp-4h]
  int vars0; // [sp+0h] [bp+0h]
  int v11; // [sp+4h] [bp+4h]
  int v12; // [sp+8h] [bp+8h]
  int v13; // [sp+Ch] [bp+Ch]

  v0 = (_DWORD *)(vars0 - 16);
  *v0 = v11;
  v0[1] = v12;
  v0[2] = v13;
  v0[3] = 1234;
  if ( !linux_eabi_syscall(__NR_clone, (int (*)(void *))v9, (void *)(vars0 - 16), 0, nullptr) )
  {
    if ( vars0 != 1234 )
    {
      runtime_abort();
    }

    if ( v7 )
    {
      if ( v8 )
      {
        v8[6] = (int)v7;
        v1 = *v7;
        v2 = *v8;
        runtime_emptyfunc();
        *(_DWORD *)(v8[6] + 40) = linux_eabi_syscall(__NR_gettid, v3, v4, v5, v6, nullptr, nullptr, (void *)1234);
      }
    }

    v9();
    exit1();
    MEMORY[0x3ED] = 1234;
    runtime_sigaltstack();
  }
}
