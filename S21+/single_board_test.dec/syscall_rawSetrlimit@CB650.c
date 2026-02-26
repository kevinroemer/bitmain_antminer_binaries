// syscall.rawSetrlimit
unsigned int __gostk syscall_rawSetrlimit(int resource, syscall_Rlimit *rlim)
{
  int Cur_high; // r1
  int Max; // r1
  int Max_high; // r2
  unsigned int err; // [sp+28h] [bp-Ch]

  err = syscall_RawSyscall6(369u, 0, resource, (uintptr)rlim, 0, 0, 0).err;
  if ( err != 38 )
  {
    return err;
  }

  Cur_high = HIDWORD(rlim->Cur);
  LODWORD(rlim->Cur);
  if ( (Cur_high != -1 || LODWORD(rlim->Cur) != -1) && (LODWORD(rlim->Cur) == -1 || Cur_high != 0) )
  {
    return 22;
  }

  Max = rlim->Max;
  Max_high = HIDWORD(rlim->Max);
  if ( Max_high == -1 && Max == -1 || Max != -1 && Max_high == 0 )
  {
    return syscall_RawSyscall(75u, resource, (uintptr)rlim, 0).err;
  }
  else
  {
    return 22;
  }
}
