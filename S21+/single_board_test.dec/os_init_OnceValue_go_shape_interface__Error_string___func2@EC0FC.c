// os.init.OnceValue[go.shape.interface { Error() string }].func2
void __gostk os_init_OnceValue_go_shape_interface__Error_string___func2()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r4
  int v5; // r5
  void *v6; // r1
  go_shape_interface__Error_string__1 *v7; // r2
  func_go_shape_interface__Error_string_ *v8; // r0
  internal_abi_ITab *v9; // [sp+4h] [bp-2Ch]
  void *v10; // [sp+8h] [bp-28h]
  _DWORD v11[4]; // [sp+10h] [bp-20h] BYREF
  bool *v12; // [sp+20h] [bp-10h]
  go_shape_interface__Error_string__1 *v13; // [sp+24h] [bp-Ch]
  func_go_shape_interface__Error_string_ *v14; // [sp+28h] [bp-8h]
  void (**v15)(void); // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v15 = nullptr;
  v13 = *(go_shape_interface__Error_string__1 **)(v0 + 12);
  v14 = *(func_go_shape_interface__Error_string_ **)(v0 + 16);
  v12 = *(bool **)(v0 + 8);
  v4 = *(_DWORD *)(v0 + 4);
  v5 = *(_DWORD *)(v0 + 20);
  v11[0] = os_init_OnceValue_go_shape_interface__Error_string___func2_1;
  v11[1] = v4;
  v11[2] = v12;
  v11[3] = v5;
  v15 = (void (**)(void))v11;
  (**v14)();
  v6 = v10;
  v7 = v13;
  v13->tab = v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = v6;
    v1[1] = v7->data;
    v8 = v14;
    v1[2] = *v14;
  }
  else
  {
    v8 = v14;
  }

  v7->data = v6;
  *v8 = nullptr;
  *v12 = 1;
  (*v15)();
}
