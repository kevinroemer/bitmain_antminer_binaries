// syscall.init
void __gostk syscall_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  string *array; // r2
  runtime_hmap *v4; // r1
  _slice_string v5; // [sp+4h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = syscall_runtime_envs();
  array = v5.array;
  syscall_envs.len = v5.len;
  syscall_envs.cap = v5.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = array;
    v0[1] = syscall_envs.array;
  }

  syscall_envs.array = array;
  v4 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = dword_509568;
  }

  dword_509568 = (int)v4;
}
