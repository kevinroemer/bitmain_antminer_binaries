// os.init.0
void __gostk os_init_0()
{
  string **v0; // r8
  int v1; // r10
  int v2; // r1
  string *array; // r2
  _slice_string v4; // [sp+4h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = os_runtime_args();
  array = v4.array;
  os_Args.len = v4.len;
  os_Args.cap = v4.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = array;
    v0[1] = os_Args.array;
  }

  os_Args.array = array;
}
