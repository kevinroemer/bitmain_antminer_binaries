// runtime.mcall
void __gostk __noreturn runtime_mcall()
{
  int v0; // r10
  int v1; // lr
  int v2; // r0
  int v3; // r1
  int v4; // sp
  int v5; // [sp+4h] [bp+0h] BYREF
  func_ptr_runtime_g fn; // [sp+8h] [bp+4h]

  *(_DWORD *)(v0 + 28) = &v5;
  *(_DWORD *)(v0 + 32) = v1;
  *(_DWORD *)(v0 + 48) = 0;
  v2 = **(_DWORD **)(v0 + 24);
  setg();
  if ( v3 == v0 )
  {
    runtime_badmcall(fn);
  }

  v4 = *(_DWORD *)(v0 + 28);
  v5 = ((int (__gostk *)(int))*fn)(v3);
  runtime_badmcall2(fn);
}
