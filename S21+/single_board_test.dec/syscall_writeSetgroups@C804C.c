// syscall.writeSetgroups
error_0 __gostk syscall_writeSetgroups(int pid, bool enable)
{
  int v2; // r10
  int v3; // r1
  string a1; // r0
  uint8 *v5; // r2
  int fd; // r0
  const char *v7; // r1
  uint8 v8; // t1
  signed __int32 v9; // r1
  uint8 *v10; // r2
  string a0; // [sp+8h] [bp-58h]
  _slice_uint8 a0a; // [sp+8h] [bp-58h]
  string a2b; // [sp+18h] [bp-48h]
  retval_CC24C a2; // [sp+18h] [bp-48h]
  error_0 a2a; // [sp+18h] [bp-48h]
  string v16; // [sp+20h] [bp-40h]
  _BYTE v17[4]; // [sp+2Bh] [bp-35h] BYREF
  uint8 v18[37]; // [sp+2Fh] [bp-31h] BYREF
  internal_abi_ITab *tab; // [sp+54h] [bp-Ch]
  int v20; // [sp+58h] [bp-8h]
  void *data; // [sp+5Ch] [bp-4h]
  error_0 result; // [sp+6Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  a1 = internal_itoa_Itoa(pid);
  a0.str = (uint8 *)"/proc/";
  a0.len = 6;
  a2b.str = (uint8 *)"/setgroups";
  a2b.len = 10;
  v16 = runtime_concatstring3((runtime_tmpBuf *)&v18[5], a0, a1, a2b);
  a2 = syscall_openat(-100, v16, 131074, 0);
  if ( a2.err.tab )
  {
    return a2.err;
  }

  if ( enable )
  {
    v5 = v18;
    fd = a2.fd;
    v7 = "allow";
    do
    {
      v8 = *v7++;
      *v5++ = v8;
    }
    while ( (int)v7 <= (int)"w" );

    v9 = 5;
    v10 = v18;
  }
  else
  {
    qmemcpy(v17, "deny", sizeof(v17));
    fd = a2.fd;
    v9 = 4;
    v10 = v17;
  }

  v20 = fd;
  *(_QWORD *)&a0a.array = __PAIR64__(v9, (unsigned int)v10);
  a0a.cap = v9;
  a2a = syscall_write(fd, a0a).err;
  if ( !a2a.tab )
  {
    return syscall_Close(v20);
  }

  tab = a2a.tab;
  data = a2a.data;
  syscall_Close(v20);
  result.tab = tab;
  result.data = data;
  return result;
}
