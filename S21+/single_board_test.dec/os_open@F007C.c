// os.open
retval_F007C __gostk os_open(string path, int flag, uint32 perm)
{
  int v3; // r10
  int v4; // r1
  retval_CC24C v5; // [sp+18h] [bp-Ch]
  retval_F007C result; // [sp+38h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = syscall_openat(-100, path, flag | 0x20000u, perm);
  result._r0 = v5.fd;
  result._r1.iovecs = nullptr;
  result._r2 = v5.err;
  return result;
}
