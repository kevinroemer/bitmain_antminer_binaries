// runtime.fcntl
retval_87228 __gostk runtime_fcntl(int32 fd, int32 cmd, int32 arg)
{
  int32 v3; // [sp+20h] [bp-Ch]
  int32 v4; // [sp+28h] [bp-4h]
  retval_87228 result; // [sp+3Ch] [bp+10h]

  internal_runtime_syscall_Syscall6();
  result.ret = v3;
  result.errno = v4;
  return result;
}
