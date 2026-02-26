// internal/runtime/exithook.Run
void __gostk internal_runtime_exithook_Run(int code)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  func F; // r7
  _BOOL4 RunOnFailure; // r2
  internal_runtime_atomic_Uint64_0 *v6; // [sp+4h] [bp-38h]
  internal_runtime_atomic_Int32_1 *v7; // [sp+8h] [bp-34h]
  int v8; // [sp+Ch] [bp-30h]
  char v9; // [sp+10h] [bp-2Ch]
  _DWORD v10[2]; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v11[2]; // [sp+28h] [bp-14h] BYREF
  void (**v12)(void); // [sp+30h] [bp-Ch]
  void (__gostk **v13)(internal_runtime_atomic_Uint64_0 *, internal_runtime_atomic_Int32_1 *, int); // [sp+34h] [bp-8h]
  int (**v14)(); // [sp+38h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v12 = nullptr;
  v13 = nullptr;
  v14 = nullptr;
  while ( 1 )
  {
    internal_runtime_atomic_Casint32();
    if ( v9 )
    {
      break;
    }

    (*internal_runtime_exithook_Goid)();
    internal_runtime_atomic_Load64();
    ((void (__gostk *)(internal_runtime_atomic_Uint64_0 *))*internal_runtime_exithook_Gosched)(&internal_runtime_exithook_runGoid);
  }

  v11[0] = internal_runtime_exithook_Run_deferwrap1;
  v11[1] = &internal_runtime_exithook_locked;
  v12 = (void (**)(void))v11;
  (*internal_runtime_exithook_Goid)();
  v6 = &internal_runtime_exithook_runGoid;
  v7 = &internal_runtime_exithook_locked;
  v8 = 0;
  internal_runtime_atomic_Store64();
  v10[0] = internal_runtime_exithook_Run_deferwrap2;
  v10[1] = &internal_runtime_exithook_runGoid;
  v13 = (void (__gostk **)(internal_runtime_atomic_Uint64_0 *, internal_runtime_atomic_Int32_1 *, int))v10;
  v14 = &off_3237D4;
  v3 = code;
  while ( internal_runtime_exithook_hooks.len )
  {
    F = internal_runtime_exithook_hooks.array[internal_runtime_exithook_hooks.len - 1].F;
    RunOnFailure = internal_runtime_exithook_hooks.array[--internal_runtime_exithook_hooks.len].RunOnFailure;
    if ( !v3 || RunOnFailure )
    {
      ((void (__gostk *)(internal_runtime_atomic_Uint64_0 *, internal_runtime_atomic_Int32_1 *, int))*F)(v6, v7, v8);
      v3 = code;
    }
  }

  internal_runtime_exithook_Run_func1();
  (*v13)(v6, v7, v8);
  (*v12)();
}
