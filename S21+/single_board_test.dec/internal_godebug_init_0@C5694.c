// internal/godebug.init.0
void __gostk internal_godebug_init_0()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  internal_godebug_setUpdate((funcstring_comma_string)&update);
  internal_godebug_setNewIncNonDefault((funcstring_func)&newIncNonDefault);
}
