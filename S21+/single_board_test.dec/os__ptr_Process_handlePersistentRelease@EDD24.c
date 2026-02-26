// os.(*Process).handlePersistentRelease
unsigned __int64 __gostk os__ptr_Process_handlePersistentRelease(os_Process_0 *p, unsigned __int64 reason)
{
  int v2; // r10
  int v3; // r1
  interface__0 fd; // [sp+4h] [bp-24h]
  interface__0 fda; // [sp+4h] [bp-24h]
  unsigned __int64 reasona; // [sp+8h] [bp-20h]
  char v7; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->mode != 1 )
  {
LABEL_xE50:
    fda._type = (internal_abi_Type *)&RTYPE_string;
    fda.data = &sHandlepersiste_0;
    runtime_gopanic(fda);
  }

  do
  {
    sync_atomic_LoadUint64();
    if ( (reasona & 0xC000000000000000LL) != 0 )
    {
      return reasona & 0xC000000000000000LL;
    }

    if ( (_DWORD)reasona == 0 && HIDWORD(reasona) == 0 )
    {
      fd._type = (internal_abi_Type *)&RTYPE_string;
      fd.data = &sReleaseOfHandl;
      runtime_gopanic(fd);
      goto LABEL_xE50;
    }

    sync_atomic_CompareAndSwapUint64();
  }
  while ( !v7 );

  if ( (((_DWORD)reasona - 1) | (unsigned int)reason) == 0 && (((reasona - 1) | reason) & 0x3FFFFFFF00000000LL) == 0 )
  {
    syscall_Close(p->handle);
  }

  return 0;
}
