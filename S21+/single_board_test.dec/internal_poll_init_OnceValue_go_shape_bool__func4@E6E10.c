// internal/poll.init.OnceValue[go.shape.bool].func4
void __gostk internal_poll_init_OnceValue_go_shape_bool__func4()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r3
  int v5; // r5
  func_go_shape_bool *v6; // r0
  func_go_shape_bool v7; // r1
  int v8; // r1
  bool v9; // [sp+4h] [bp-28h]
  _DWORD v10[4]; // [sp+Ch] [bp-20h] BYREF
  bool *v11; // [sp+1Ch] [bp-10h]
  bool *v12; // [sp+20h] [bp-Ch]
  func_go_shape_bool *v13; // [sp+24h] [bp-8h]
  void (**v14)(void); // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v14 = nullptr;
  v13 = *(func_go_shape_bool **)(v0 + 16);
  v11 = *(bool **)(v0 + 8);
  v4 = *(_DWORD *)(v0 + 4);
  v12 = *(bool **)(v0 + 12);
  v5 = *(_DWORD *)(v0 + 20);
  v10[0] = internal_poll_init_OnceValue_go_shape_bool__func4_1;
  v10[1] = v4;
  v10[2] = v11;
  v10[3] = v5;
  v14 = (void (**)(void))v10;
  (**v13)();
  *v12 = v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v13;
    runtime_gcWriteBarrier1();
    *v1 = v8;
  }
  else
  {
    v6 = v13;
  }

  *v6 = nullptr;
  *v11 = 1;
  (*v14)();
}
