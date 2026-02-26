// syscall.init.1
void __gostk syscall_init_1()
{
  int v0; // r10
  int v1; // r1
  unsigned int Max_high; // r0
  syscall_Rlimit rlim; // [sp+14h] [bp-14h] BYREF
  syscall_Rlimit *p_syscall_Rlimit; // [sp+24h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_syscall_Rlimit = (syscall_Rlimit *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_Rlimit);
  if ( !(unsigned int)syscall_Getrlimit(7, p_syscall_Rlimit).tab
    && (HIDWORD(p_syscall_Rlimit->Max) != HIDWORD(p_syscall_Rlimit->Cur)
     || LODWORD(p_syscall_Rlimit->Max) != LODWORD(p_syscall_Rlimit->Cur)) )
  {
    sync_atomic_StorePointer(&syscall_origRlimitNofile.v, p_syscall_Rlimit);
    Max_high = HIDWORD(p_syscall_Rlimit->Max);
    LODWORD(rlim.Max) = p_syscall_Rlimit->Max;
    HIDWORD(rlim.Max) = Max_high;
    rlim.Cur = __PAIR64__(Max_high, rlim.Max);
    syscall_setrlimit(7, &rlim);
  }
}
