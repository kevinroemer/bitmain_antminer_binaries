// syscall.mmap
retval_CECB0 __gostk syscall_mmap(uintptr addr, uintptr length, int prot, int flags, int fd, int64 offset)
{
  int v6; // r10
  int v7; // r1
  retval_CECB0 result; // [sp+48h] [bp+20h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( HIDWORD(offset) == (unsigned int)(offset / 4096) >> 20 && (_DWORD)offset == (unsigned int)(offset / 4096) << 12 )
  {
    return syscall_mmap2(addr, length, prot, flags, fd, offset / 4096);
  }

  result.xaddr = 0;
  result.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  result.err.data = &unk_374734;
  return result;
}
