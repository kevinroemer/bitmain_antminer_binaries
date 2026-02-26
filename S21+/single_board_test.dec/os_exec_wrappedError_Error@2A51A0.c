// os/exec.wrappedError.Error
string __gostk os_exec_wrappedError_Error(os_exec_wrappedError_0 w)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)((int (__gostk *)(void *))w.err.tab->Fun[0])(w.err.data);
  return runtime_concatstring3(nullptr, w.prefix, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), a0);
}
