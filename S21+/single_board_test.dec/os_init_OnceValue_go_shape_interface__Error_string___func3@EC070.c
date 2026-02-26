// os.init.OnceValue[go.shape.interface { Error() string }].func3
os_init_OnceValue_go_shape_interface__Error_string___func3::_param2 __gostk os_init_OnceValue_go_shape_interface__Error_string___func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  bool *v3; // [sp+Ch] [bp-Ch]
  os_init_OnceValue_go_shape_interface__Error_string___func3::_param2 *v4; // [sp+10h] [bp-8h]
  interface__0 *v5; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(bool **)(v0 + 12);
  v5 = *(interface__0 **)(v0 + 16);
  v4 = *(os_init_OnceValue_go_shape_interface__Error_string___func3::_param2 **)(v0 + 20);
  sync__ptr_Once_Do(*(sync_Once_1 **)(v0 + 4), *(func *)(v0 + 8));
  if ( !*v3 )
  {
    runtime_gopanic(*v5);
  }

  return *v4;
}
