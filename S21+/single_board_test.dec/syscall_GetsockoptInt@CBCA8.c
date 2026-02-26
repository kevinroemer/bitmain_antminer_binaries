// syscall.GetsockoptInt
retval_CBCA8 __gostk syscall_GetsockoptInt(int fd, int level, int opt)
{
  int v3; // r10
  int v4; // r1
  error_0 v5; // r0
  unsigned int vallen; // [sp+20h] [bp-8h] BYREF
  int val; // [sp+24h] [bp-4h] BYREF
  retval_CBCA8 result; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  val = 0;
  vallen = 4;
  v5 = syscall_getsockopt(fd, level, opt, &val, &vallen);
  result.value = val;
  result.err = v5;
  return result;
}
