// os.(*SyscallError).Error
string __gostk os__ptr_SyscallError_Error(os_SyscallError_0 *e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)((int (__gostk *)(void *))e->Err.tab->Fun[0])(e->Err.data);
  return runtime_concatstring3(nullptr, e->Syscall, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), a0);
}
