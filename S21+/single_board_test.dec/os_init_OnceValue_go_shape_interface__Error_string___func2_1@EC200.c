// os.init.OnceValue[go.shape.interface { Error() string }].func2.1
void __gostk os_init_OnceValue_go_shape_interface__Error_string___func2_1()
{
  int v0; // r7
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  interface__0 v4; // r0
  interface__0 *v5; // r2
  bool *v6; // [sp+10h] [bp-8h]
  interface__0 *v7; // [sp+14h] [bp-4h]
  int argp; // [sp+1Ch] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v7 = *(interface__0 **)(v0 + 4);
  v6 = *(bool **)(v0 + 8);
  v4 = runtime_gorecover((uintptr)&argp);
  v5 = v7;
  v7->_type = v4._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v4.data;
    v1[1] = v5->data;
  }

  v5->data = v4.data;
  if ( !*v6 )
  {
    runtime_gopanic(v4);
  }
}
