// os.hostname
retval_F2E5C __gostk os_hostname()
{
  int v0; // r10
  int v1; // r1
  syscall_Utsname *v2; // r1
  uint8 *v3; // r1
  int i; // r0
  uint8 v5; // r2
  unsigned int n; // r0
  string buf; // [sp+4h] [bp-3B0h]
  _slice_uint8 ptr; // [sp+8h] [bp-3ACh]
  retval_EF80C v9; // [sp+14h] [bp-3A0h]
  retval_EEECC v10; // [sp+14h] [bp-3A0h]
  syscall_Utsname v11; // [sp+21h] [bp-393h] BYREF
  uint8 v12[511]; // [sp+1A7h] [bp-20Dh] BYREF
  __int16 v13; // [sp+3A6h] [bp-Eh] BYREF
  _DWORD v14[2]; // [sp+3A8h] [bp-Ch] BYREF
  void (**v15)(void); // [sp+3B0h] [bp-4h]
  retval_F2E5C name; // [sp+3B8h] [bp+4h]
  internal_abi_ITab *err; // [sp+3C0h] [bp+Ch]

  v1 = *(_DWORD *)(v0 + 8);
  v15 = nullptr;
  HIBYTE(v13) = 0;
  name.name.str = nullptr;
  name.name.len = 0;
  v2 = &v11;
  do
  {
    v2->Sysname[0] = 0;
    v2 = (syscall_Utsname *)((char *)v2 + 1);
  }
  while ( (int)v2 <= (int)&v11.Domainname[64] );

  err = syscall_Uname(&v11).tab;
  v3 = v12;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v13 );

  for ( i = 0; i < 65; ++i )
  {
    v5 = v11.Nodename[i];
    v12[i] = v5;
    if ( !v5 )
    {
      name.name = runtime_slicebytetostring(nullptr, v12, i);
      break;
    }
  }

  if ( err || !name.name.len || name.name.len >= 64 )
  {
    buf.str = (uint8 *)"/proc/sys/kernel/hostname";
    buf.len = 25;
    v9 = os_OpenFile(buf, 0, 0);
    name.err = v9._r1;
    if ( v9._r1.tab )
    {
      name.name.str = nullptr;
      name.name.len = 0;
    }
    else
    {
      v14[0] = os_hostname_deferwrap1;
      v14[1] = v9._r0;
      v15 = (void (**)(void))v14;
      HIBYTE(v13) = 1;
      ptr.array = v12;
      *(_QWORD *)&ptr.len = 2199023256064LL;
      v10 = os__ptr_File_Read(v9._r0, ptr);
      name.err = v10.err;
      if ( v10.err.tab )
      {
        name.name.str = nullptr;
        name.name.len = 0;
        HIBYTE(v13) = 0;
        (*v15)();
      }
      else
      {
        if ( v10.n <= 0 )
        {
          goto LABEL_x3050;
        }

        n = v10.n - 1;
        if ( (unsigned int)(v10.n - 1) >= 512 )
        {
          runtime_panicIndex();
        }

        if ( v12[n] != 10 )
        {
LABEL_x3050:
          n = v10.n;
        }

        if ( n > 512 )
        {
          runtime_panicSliceAlen();
        }

        name.name = runtime_slicebytetostring(nullptr, v12, n);
        name.err.tab = nullptr;
        name.err.data = nullptr;
        HIBYTE(v13) = 0;
        (*v15)();
      }
    }
  }
  else
  {
    name.err.tab = nullptr;
    name.err.data = nullptr;
  }

  return name;
}
