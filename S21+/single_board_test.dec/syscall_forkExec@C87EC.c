// syscall.forkExec
retval_C87EC __gostk syscall_forkExec(string argv0, _slice_string argv, syscall_ProcAttr *attr)
{
  int v3; // r10
  int v4; // r1
  syscall_ProcAttr *v5; // r2
  syscall_SysProcAttr *v6; // r0
  internal_abi_ITab *tab; // r0
  void *data; // r1
  uint8 *array; // r2
  syscall_SysProcAttr *v10; // r0
  int v11; // r4
  internal_abi_ITab *v12; // r0
  void *v13; // r1
  uint8 *v14; // r2
  syscall_ProcAttr *v15; // r5
  int v16; // r6
  internal_abi_ITab *v17; // r0
  void *v18; // r1
  uint8 *v19; // r2
  const internal_abi_ITab *v20; // r0
  int v21; // r1
  const char *len; // r2
  internal_abi_ITab *v23; // r0
  void *i; // r1
  _ptr_int PidFD; // r1
  int v26; // r1
  _slice_int s; // [sp+4h] [bp-8Ch]
  _DWORD *s_4; // [sp+8h] [bp-88h]
  _DWORD *s_4a; // [sp+8h] [bp-88h]
  _slice__ptr_uint8 s_4b; // [sp+8h] [bp-88h]
  retval_C9F08 np; // [sp+Ch] [bp-84h]
  retval_C9F08 npa; // [sp+Ch] [bp-84h]
  retval_C9F08 npb; // [sp+Ch] [bp-84h]
  retval_C84D8 flags; // [sp+10h] [bp-80h]
  retval_C84D8 flagsa; // [sp+10h] [bp-80h]
  retval_CD210 flagsb; // [sp+10h] [bp-80h]
  error_0 envv; // [sp+14h] [bp-7Ch]
  _slice__ptr_uint8 envva; // [sp+14h] [bp-7Ch]
  retval_C67B8 v39; // [sp+34h] [bp-5Ch]
  unsigned int wstatus; // [sp+40h] [bp-50h] BYREF
  int v41; // [sp+44h] [bp-4Ch] BYREF
  int fd; // [sp+48h] [bp-48h]
  int n; // [sp+4Ch] [bp-44h]
  uint32 val; // [sp+50h] [bp-40h] BYREF
  __int64 v45; // [sp+54h] [bp-3Ch]
  __int64 v46; // [sp+5Ch] [bp-34h]
  internal_abi_ITab *v47; // [sp+64h] [bp-2Ch]
  int pid; // [sp+68h] [bp-28h]
  void *v49; // [sp+6Ch] [bp-24h]
  uint8 *argv0p; // [sp+70h] [bp-20h]
  syscall_SysProcAttr *sys; // [sp+74h] [bp-1Ch]
  _slice__ptr_uint8 v52; // [sp+78h] [bp-18h]
  syscall_ProcAttr *attr_0; // [sp+84h] [bp-Ch]
  _slice__ptr_uint8 argva; // [sp+88h] [bp-8h]
  retval_C87EC result; // [sp+ACh] [bp+1Ch]
  error_0 envv_4; // 0:^18.8
  error_0 envv_4a; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, int *))loc_8ECC8)(0, &v41);
  val = 0;
  wstatus = 0;
  v5 = attr;
  if ( !attr )
  {
    v5 = &syscall_zeroProcAttr;
  }

  attr_0 = v5;
  v6 = v5->Sys;
  if ( !v6 )
  {
    v6 = &syscall_zeroSysProcAttr;
  }

  sys = v6;
  np = syscall_ByteSliceFromString(argv0);
  tab = np._r1.tab;
  if ( np._r1.tab )
  {
    data = np._r1.data;
    array = nullptr;
  }
  else
  {
    if ( !np._r0.len )
    {
      runtime_panicIndex();
    }

    array = np._r0.array;
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result.pid = 0;
    result.err.tab = tab;
    result.err.data = data;
    return result;
  }

  argv0p = array;
  flags = syscall_SlicePtrFromStrings(argv);
  if ( flags._r1.tab )
  {
    result.pid = 0;
    result.err = flags._r1;
    return result;
  }

  argva.array = flags._r0.array;
  v46 = *(_QWORD *)&flags._r0.len;
  flagsa = syscall_SlicePtrFromStrings(attr_0->Env);
  if ( flagsa._r1.tab )
  {
    result.pid = 0;
    result.err = flagsa._r1;
    return result;
  }

  v45 = *(_QWORD *)&flagsa._r0.len;
  v52.array = flagsa._r0.array;
  v10 = sys;
  if ( sys->Chroot.len )
  {
    npa = syscall_ByteSliceFromString(sys->Chroot);
    v12 = npa._r1.tab;
    if ( npa._r1.tab )
    {
      v13 = npa._r1.data;
      v14 = nullptr;
    }
    else
    {
      if ( !npa._r0.len )
      {
        runtime_panicIndex();
      }

      v14 = npa._r0.array;
      v12 = nullptr;
      v13 = nullptr;
    }

    if ( v12 )
    {
      result.pid = 0;
      result.err.tab = v12;
      result.err.data = v13;
      return result;
    }

    v10 = sys;
    v11 = (int)v14;
  }
  else
  {
    v11 = 0;
  }

  v52.cap = v11;
  v15 = attr_0;
  if ( attr_0->Dir.len )
  {
    npb = syscall_ByteSliceFromString(attr_0->Dir);
    v17 = npb._r1.tab;
    if ( npb._r1.tab )
    {
      v18 = npb._r1.data;
      v19 = nullptr;
    }
    else
    {
      if ( !npb._r0.len )
      {
        runtime_panicIndex();
      }

      v19 = npb._r0.array;
      v17 = nullptr;
      v18 = nullptr;
    }

    if ( v17 )
    {
      result.pid = 0;
      result.err.tab = v17;
      result.err.data = v18;
      return result;
    }

    v10 = sys;
    v15 = attr_0;
    v16 = (int)v19;
  }
  else
  {
    v16 = 0;
  }

  v52.len = v16;
  if ( v10->Setctty )
  {
    if ( v10->Foreground )
    {
      s_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      s_4a[1] = 46;
      *s_4a = "both Setctty and Foreground set in SysProcAttr";
      result.pid = 0;
      result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.err.data = s_4a;
      return result;
    }

    v10->Setctty;
    if ( v10->Setctty && v15->Files.len <= v10->Ctty )
    {
      s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      s_4[1] = 39;
      *s_4 = "Setctty set but Ctty not valid in child";
      result.pid = 0;
      result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.err.data = s_4;
      return result;
    }
  }

  syscall_acquireForkLock();
  s.array = &v41;
  *(_QWORD *)&s.len = 8589934594LL;
  envv = syscall_Pipe2(s, 524288);
  if ( envv.tab )
  {
    v49 = envv.data;
    syscall_releaseForkLock();
    result.pid = 0;
    result.err.tab = envv.tab;
    result.err.data = v49;
    return result;
  }

  s_4b.array = argva.array;
  *(_QWORD *)&s_4b.len = v46;
  envva.array = v52.array;
  *(_QWORD *)&envva.len = v45;
  v39 = syscall_forkAndExecInChild(argv0p, s_4b, envva, (uint8 *)v52.cap, (uint8 *)v52.len, attr_0, sys, fd);
  val = v39.err;
  if ( v39.err )
  {
    syscall_Close(v41);
    syscall_Close(fd);
    syscall_releaseForkLock();
    result.pid = 0;
    result.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.err.data = runtime_convT32(val);
    return result;
  }

  pid = v39.pid;
  syscall_releaseForkLock();
  syscall_Close(fd);
  do
  {
    flagsb = syscall_readlen(v41, (uint8 *)&val, 4);
    v47 = flagsb.err.tab;
    n = flagsb.n;
    argva.len = (int)flagsb.err.data;
  }
  while ( flagsb.err.tab == &go_itab_syscall_Errno_comma_error
       && runtime_ifaceeq(flagsb.err.tab, flagsb.err.data, &unk_374624) );

  syscall_Close(v41);
  v20 = v47;
  if ( v47 )
  {
    v21 = n;
  }
  else
  {
    v21 = n;
    if ( !n )
    {
      result.pid = pid;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      return result;
    }
  }

  if ( v21 == 4 )
  {
    len = (const char *)runtime_convT32(val);
    v20 = &go_itab_syscall_Errno_comma_error;
  }
  else
  {
    len = (const char *)argva.len;
  }

  if ( !v20 )
  {
    v20 = &go_itab_syscall_Errno_comma_error;
    len = " ";
  }

  v47 = (internal_abi_ITab *)v20;
  argva.len = (int)len;
  envv_4 = syscall_Wait4(pid, &wstatus, 0, nullptr).err;
  v23 = envv_4.tab;
  for ( i = envv_4.data; v23 == &go_itab_syscall_Errno_comma_error && runtime_ifaceeq(v23, i, &unk_374624); i = envv_4a.data )
  {
    envv_4a = syscall_Wait4(pid, &wstatus, 0, nullptr).err;
    v23 = envv_4a.tab;
  }

  PidFD = sys->PidFD;
  if ( PidFD )
  {
    v26 = *PidFD;
    if ( v26 != -1 )
    {
      syscall_Close(v26);
      *sys->PidFD = -1;
    }
  }

  result.pid = 0;
  result.err.tab = v47;
  result.err.data = (void *)argva.len;
  return result;
}
