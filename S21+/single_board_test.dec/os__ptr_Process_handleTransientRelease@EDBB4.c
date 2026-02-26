// os.(*Process).handleTransientRelease
void __gostk os__ptr_Process_handleTransientRelease(os_Process_0 *p)
{
  int v1; // r10
  int v2; // r1
  interface__0 fd; // [sp+4h] [bp-24h]
  interface__0 fda; // [sp+4h] [bp-24h]
  interface__0 fdb; // [sp+4h] [bp-24h]
  __int64 v6; // [sp+8h] [bp-20h]
  char v7; // [sp+18h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p->mode != 1 )
  {
    goto LABEL_xCEC;
  }

  do
  {
    sync_atomic_LoadUint64();
    if ( (_DWORD)v6 == 0 && (v6 & 0x3FFFFFFF00000000LL) == 0 )
    {
      goto LABEL_xCD8;
    }

    if ( (_DWORD)v6 == 1 && (v6 & 0x3FFFFFFF00000000LL) == 0 && (v6 & 0xC000000000000000LL) == 0 )
    {
      fd._type = (internal_abi_Type *)&RTYPE_string;
      fd.data = &sFinalReleaseOf;
      runtime_gopanic(fd);

LABEL_xCD8:
      fda._type = (internal_abi_Type *)&RTYPE_string;
      fda.data = &sReleaseOfHandl;
      runtime_gopanic(fda);

LABEL_xCEC:
      fdb._type = (internal_abi_Type *)&RTYPE_string;
      fdb.data = &sHandletransien_2;
      runtime_gopanic(fdb);
    }

    sync_atomic_CompareAndSwapUint64();
  }
  while ( !v7 );

  if ( (_DWORD)v6 == 1 && ((v6 - 1) & 0x3FFFFFFF00000000LL) == 0 )
  {
    syscall_Close(p->handle);
  }
}
