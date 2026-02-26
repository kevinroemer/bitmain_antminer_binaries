// os.startProcess
retval_EDF40 __gostk os_startProcess(string name, _slice_string argv, os_ProcAttr *attr)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  os_ProcAttr *v6; // r0
  internal_abi_ITab *v7; // r1
  _DWORD *v8; // r0
  int v9; // r2
  uint8 *v10; // r2
  os_ProcAttr *v11; // r0
  uint8 *str; // r1
  string *array; // r1
  signed __int32 v14; // r5
  syscall_SysProcAttr *v15; // r3
  int v16; // r1
  os_File_0 **v17; // r2
  int v18; // r3
  internal_poll_FD **v19; // r4
  int Sysfd; // r4
  signed __int32 v21; // r6
  _DWORD *v22; // r7
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *v24; // r1
  void *data; // r2
  string namea; // [sp+4h] [bp-70h]
  retval_F1908 cap; // [sp+Ch] [bp-68h]
  interface__0 capa; // [sp+Ch] [bp-68h]
  uintptr *num; // [sp+10h] [bp-64h]
  runtime_slice v31; // [sp+18h] [bp-5Ch]
  retval_C87EC v32; // [sp+1Ch] [bp-58h]
  bool shouldDupPidfd; // [sp+2Bh] [bp-49h]
  int v34; // [sp+38h] [bp-3Ch]
  int len; // [sp+3Ch] [bp-38h]
  int v36; // [sp+3Ch] [bp-38h]
  os_Process_0 *v37; // [sp+40h] [bp-34h]
  os_File_0 *f; // [sp+44h] [bp-30h]
  os_File_0 **v39; // [sp+4Ch] [bp-28h]
  syscall_ProcAttr v40; // [sp+50h] [bp-24h] BYREF
  retval_EDF40 p; // [sp+90h] [bp+1Ch]
  error_0 et; // 0:^14.8

  v5 = *(_DWORD *)(v4 + 8);
  v6 = attr;
  if ( !attr || attr->Sys || !attr->Dir.len )
  {
    goto LABEL_xDFE8;
  }

  et = os_Stat(attr->Dir)._r1;
  if ( !et.tab )
  {
    v6 = attr;

LABEL_xDFE8:
    shouldDupPidfd = os_ensurePidfd(v6->Sys)._r1;
    ((void (__fastcall *)(_DWORD, syscall_ProcAttr *))loc_8ECAC)(0, &v40);
    v11 = attr;
    str = attr->Dir.str;
    v40.Dir.len = attr->Dir.len;
    v40.Dir.str = str;
    array = attr->Env.array;
    v14 = attr->Env.cap;
    v40.Env.len = attr->Env.len;
    v40.Env.cap = v14;
    v40.Env.array = array;
    v40.Sys = v15;
    if ( !array )
    {
      v40.Env = syscall_Environ();
      v11 = attr;
    }

    len = v11->Files.len;
    num = (uintptr *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, 0, len);
    v16 = 0;
    v40.Files.len = 0;
    v40.Files.cap = len;
    v40.Files.array = num;
    v17 = attr->Files.array;
    v39 = v17;
    v18 = attr->Files.len;
    v36 = v18;
    while ( v16 < v18 )
    {
      v34 = v16;
      v19 = (internal_poll_FD **)v17[v16];
      if ( v19 )
      {
        if ( LOBYTE((*v19)[1].fdmu.wsema) )
        {
          f = v17[v16];
          internal_poll__ptr_FD_SetBlocking(*v19);
          v16 = v34;
          v17 = v39;
          v18 = v36;
          v19 = (internal_poll_FD **)f;
        }

        Sysfd = (*v19)->Sysfd;
      }
      else
      {
        Sysfd = -1;
      }

      v21 = v40.Files.len + 1;
      v22 = v40.Files.array;
      if ( v40.Files.cap < (unsigned int)(v40.Files.len + 1) )
      {
        v31 = runtime_growslice(
                v40.Files.array,
                v40.Files.len + 1,
                v40.Files.cap,
                1,
                (internal_abi_Type *)&RTYPE_uintptr);
        v22 = v31.array;
        v21 = v31.len;
        v40.Files.cap = v31.cap;
        v40.Files.array = (uintptr *)v31.array;
        v16 = v34;
        v17 = v39;
        v18 = v36;
      }

      v40.Files.len = v21;
      v22[v21 - 1] = Sysfd;
      ++v16;
    }

    v32 = syscall_forkExec(name, argv, &v40);
    if ( v32.err.tab )
    {
      p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
      p_io_fs_PathError->Op.len = 9;
      p_io_fs_PathError->Op.str = (uint8 *)"fork/exec";
      p_io_fs_PathError->Path.len = name.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v24 = name.str;
        *v3 = name.str;
        data = v32.err.data;
        v3[1] = (uint8 *)v32.err.data;
      }
      else
      {
        v24 = name.str;
        data = v32.err.data;
      }

      p_io_fs_PathError->Path.str = v24;
      p_io_fs_PathError->Err.tab = v32.err.tab;
      p_io_fs_PathError->Err.data = data;
      p.p = nullptr;
      p.err.tab = (internal_abi_ITab *)"`]-";
      p.err.data = p_io_fs_PathError;
    }
    else
    {
      cap = os_getPidfd(v40.Sys, shouldDupPidfd);
      if ( cap._r1 )
      {
        p.p = os_newHandleProcess(v32.pid, cap._r0);
      }
      else
      {
        namea.len = (__int32)runtime_newobject((internal_abi_Type *)&RTYPE_os_Process);
        v37 = (os_Process_0 *)namea.len;
        *(_DWORD *)namea.len = v32.pid;
        *(_BYTE *)(namea.len + 4) = 0;
        namea.str = (uint8 *)&RTYPE__ptr_os_Process;
        capa._type = &RTYPE_PTR_func_ptr_os_Process_error;
        capa.data = &off_3232B8;
        runtime_SetFinalizer((interface__0)namea, capa);
        p.p = v37;
      }

      p.err.tab = nullptr;
      p.err.data = nullptr;
    }

    return p;
  }

  v7 = (internal_abi_ITab *)"`]-";
  if ( (char *)et.tab != "`]-" )
  {
    runtime_panicdottypeI(et.tab, &RTYPE__ptr_io_fs_PathError, (internal_abi_Type *)&RTYPE_error);
  }

  v8 = et.data;
  *((_DWORD *)et.data + 1) = 5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v9 = *(_DWORD *)et.data;
    runtime_gcWriteBarrier1();
    *v3 = v10;
  }

  *v8 = "chdir";
  p.p = nullptr;
  p.err.tab = v7;
  p.err.data = v8;
  return p;
}
