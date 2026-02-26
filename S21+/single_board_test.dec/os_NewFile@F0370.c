// os.NewFile
os_File_0 *__gostk os_NewFile(uintptr fd, string name)
{
  int v2; // r10
  int v3; // r1
  __int16 r0; // r1
  retval_E6808 kind; // [sp+10h] [bp-10h]
  os_File_0 *v6; // [sp+18h] [bp-8h]
  bool v7; // [sp+1Fh] [bp-1h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (fd & 2147483648) != 0 )
  {
    return nullptr;
  }

  kind = internal_syscall_unix_Fcntl(fd, 3, 0);
  r0 = kind._r0;
  if ( kind._r1.tab )
  {
    r0 = 0;
  }

  v7 = (r0 & 0x400) != 0;
  v6 = os_newFile(fd, name, 0, (r0 & 0x800) != 0);
  v6->file->appendMode = v7;
  return v6;
}
