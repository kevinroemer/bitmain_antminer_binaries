// syscall.forkAndExecInChild1
retval_C69A8 __gostk syscall_forkAndExecInChild1(
        uint8 *argv0,
        _slice__ptr_uint8 argv,
        _slice__ptr_uint8 envv,
        uint8 *chroot,
        uint8 *dir,
        syscall_ProcAttr *attr,
        syscall_SysProcAttr *sys,
        int pipe)
{
  int v8; // r10
  int v9; // r1
  int v10; // r0
  unsigned int v11; // r3
  signed __int32 v12; // r2
  syscall_SysProcAttr *v13; // r2
  syscall_SysProcIDMap *array; // r3
  int v15; // r0
  _BYTE *v16; // r1
  uintptr v17; // r3
  uintptr v18; // r5
  const char *v19; // r1
  _BYTE *v20; // r2
  char v21; // t1
  syscall_SysProcAttr *v22; // r6
  _BYTE *v23; // r2
  const char *v24; // r1
  char v25; // t1
  _BYTE *v26; // r2
  const char *v27; // r1
  char v28; // t1
  _BYTE *v29; // r2
  const char *v30; // r1
  char v31; // t1
  uintptr v32; // r1
  _BYTE *v33; // r2
  _BYTE *v34; // r2
  const char *v35; // r1
  char v36; // t1
  int v37; // r6
  _BYTE *v38; // r7
  uintptr v39; // r8
  uintptr v40; // r9
  int v41; // r12
  _BYTE *v42; // lr
  _DWORD *v43; // r0
  signed __int32 len; // r2
  uintptr *v45; // r1
  unsigned __int32 v46; // r3
  signed __int32 v47; // r4
  unsigned __int32 j; // r5
  signed __int32 v49; // r6
  uintptr v50; // r2
  signed __int32 v51; // r7
  syscall_SysProcAttr *v52; // r4
  uintptr Cloneflags; // r5
  int v54; // r0
  syscall_cloneArgs *v55; // r0
  syscall_SysProcAttr *v56; // r0
  uintptr v57; // r0
  syscall_SysProcAttr *v58; // r0
  uintptr Unshareflags; // r1
  syscall_SysProcAttr *v60; // r2
  syscall_Credential *Credential; // r2
  uintptr v62; // r1
  uintptr v63; // r3
  uintptr *v64; // r3
  signed __int32 v65; // r4
  signed __int32 k; // r0
  _DWORD *v67; // r6
  char v68; // r5
  uintptr v69; // r5
  syscall_SysProcAttr *v70; // r2
  uintptr *v71; // r3
  signed __int32 v72; // r4
  signed __int32 v73; // r0
  uintptr Pdeathsig; // r2
  int v75; // r3
  int v76; // r4
  _DWORD *v77; // r2
  signed __int32 v78; // r5
  int m; // r1
  signed __int32 v80; // r6
  int v81; // r2
  int v82; // r4
  _DWORD *v83; // r5
  int v84; // r1
  uintptr v85; // r3
  _slice_int idMap; // [sp+4h] [bp-1B0h]
  syscall_Rlimit *idMap_4; // [sp+8h] [bp-1ACh]
  __int128 a3; // [sp+10h] [bp-1A4h]
  uintptr a4; // [sp+14h] [bp-1A0h]
  retval_CEA68 v90; // [sp+20h] [bp-194h]
  retval_CEA68 v91; // [sp+20h] [bp-194h]
  retval_CEA68 v92; // [sp+20h] [bp-194h]
  _BYTE v93[5]; // [sp+2Eh] [bp-186h] BYREF
  _BYTE v94[6]; // [sp+33h] [bp-181h] BYREF
  _BYTE v95[19]; // [sp+39h] [bp-17Bh] BYREF
  _BYTE v96[21]; // [sp+4Ch] [bp-168h] BYREF
  _BYTE v97[19]; // [sp+61h] [bp-153h] BYREF
  uintptr v98; // [sp+74h] [bp-140h]
  uintptr v99; // [sp+78h] [bp-13Ch]
  int v100; // [sp+7Ch] [bp-138h]
  int v101; // [sp+80h] [bp-134h]
  uintptr ppid; // [sp+84h] [bp-130h]
  signed __int32 Pgid; // [sp+88h] [bp-12Ch] BYREF
  int v104; // [sp+8Ch] [bp-128h]
  int nextfd; // [sp+90h] [bp-124h]
  int i; // [sp+94h] [bp-120h]
  uintptr v107; // [sp+98h] [bp-11Ch]
  uintptr flags; // [sp+9Ch] [bp-118h]
  uintptr fd1; // [sp+A0h] [bp-114h]
  signed __int32 fd_len; // [sp+A4h] [bp-110h]
  unsigned int v111; // [sp+A8h] [bp-10Ch] BYREF
  _DWORD v112[2]; // [sp+ACh] [bp-108h] BYREF
  _DWORD v113[6]; // [sp+B4h] [bp-100h] BYREF
  int v114; // [sp+CCh] [bp-E8h]
  signed __int32 v115; // [sp+D0h] [bp-E4h]
  signed __int32 v116; // [sp+D4h] [bp-E0h]
  _DWORD v117[20]; // [sp+D8h] [bp-DCh] BYREF
  int CgroupFD; // [sp+128h] [bp-8Ch]
  int v119; // [sp+12Ch] [bp-88h]
  uintptr v120; // [sp+130h] [bp-84h]
  _BYTE *v121; // [sp+134h] [bp-80h]
  _BYTE *v122; // [sp+138h] [bp-7Ch]
  _BYTE *v123; // [sp+13Ch] [bp-78h]
  _BYTE *v124; // [sp+140h] [bp-74h]
  uintptr v125; // [sp+144h] [bp-70h]
  syscall_Credential *cred; // [sp+148h] [bp-6Ch]
  syscall_cloneArgs *clone3; // [sp+14Ch] [bp-68h]
  uintptr *v128; // [sp+150h] [bp-64h]
  _DWORD *v129; // [sp+154h] [bp-60h]
  syscall_Rlimit *rlim; // [sp+158h] [bp-5Ch]
  uintptr p_err1; // [sp+15Ch] [bp-58h]
  uintptr v132; // [sp+160h] [bp-54h]
  uintptr v133; // [sp+164h] [bp-50h]
  uintptr v134; // [sp+168h] [bp-4Ch]
  uintptr v135; // [sp+16Ch] [bp-48h]
  uintptr v136; // [sp+170h] [bp-44h]
  uintptr v137; // [sp+174h] [bp-40h]
  uintptr v138; // [sp+178h] [bp-3Ch]
  uintptr v139; // [sp+17Ch] [bp-38h]
  uintptr v140; // [sp+180h] [bp-34h]
  uintptr v141; // [sp+184h] [bp-30h]
  uintptr v142; // [sp+188h] [bp-2Ch]
  uintptr v143; // [sp+18Ch] [bp-28h]
  uintptr v144; // [sp+190h] [bp-24h]
  uintptr v145; // [sp+194h] [bp-20h]
  uintptr v146; // [sp+198h] [bp-1Ch]
  uintptr v147; // [sp+19Ch] [bp-18h]
  uintptr v148; // [sp+1A0h] [bp-14h]
  uintptr p_Pgid; // [sp+1A4h] [bp-10h]
  uintptr a2; // [sp+1A8h] [bp-Ch]
  int32 *p_pidfd; // [sp+1ACh] [bp-8h]
  syscall_cloneArgs *v152; // [sp+1B0h] [bp-4h]
  retval_C69A8 result; // [sp+1E8h] [bp+34h] BYREF

  v9 = *(_DWORD *)(v8 + 8);
  result.pidfd = 0;
  result.err1 = 0;
  v10 = ((int (__fastcall *)(_DWORD, int *))loc_8ECC8)(0, result.mapPipe);
  v111 = v11;
  ((void (__fastcall *)(int, _DWORD *))loc_8ECB0)(v10, v112);
  Pgid = v12;
  result.pidfd = -1;
  sync_atomic_LoadPointer();
  v13 = sys;
  array = sys->UidMappings.array;
  rlim = idMap_4;
  if ( array )
  {
    v19 = "/proc/self/uid_map";
    v20 = v97;
    do
    {
      v21 = *v19++;
      *v20++ = v21;
    }
    while ( (int)v19 <= (int)&aProcSelfUidMap[18] );

    *(_slice_uint8 *)&a3 = syscall_formatIDMappings(sys->UidMappings);
    v17 = DWORD1(a3);
    v13 = sys;
    v16 = v97;
    v18 = a3;
    v15 = 19;
  }
  else
  {
    v15 = 0;
    v16 = nullptr;
    v17 = 0;
    v18 = 0;
  }

  v100 = v15;
  v122 = v16;
  v98 = v17;
  v120 = v18;
  if ( v13->GidMappings.array )
  {
    v22 = v13;
    v23 = v96;
    v24 = "/proc/self/setgroups";
    do
    {
      v25 = *v24++;
      *v23++ = v25;
    }
    while ( (int)v24 <= (int)&aProcSelfSetgro[20] );

    v26 = v95;
    v27 = "/proc/self/gid_map";
    do
    {
      v28 = *v27++;
      *v26++ = v28;
    }
    while ( (int)v27 <= (int)&aProcSelfGidMap[18] );

    if ( v22->GidMappingsEnableSetgroups )
    {
      v29 = v94;
      v30 = "allow";
      do
      {
        v31 = *v30++;
        *v29++ = v31;
      }
      while ( (int)v30 <= (int)&aAllow[5] );

      v32 = 6;
      v33 = v94;
    }
    else
    {
      v34 = v93;
      v35 = "deny";
      do
      {
        v36 = *v35++;
        *v34++ = v36;
      }
      while ( (int)v35 <= (int)&aDeny[4] );

      v32 = 5;
      v33 = v93;
    }

    v99 = v32;
    v121 = v33;
    *(_slice_uint8 *)&a3 = syscall_formatIDMappings(v22->GidMappings);
    v37 = 21;
    v38 = v96;
    v39 = v99;
    v40 = (uintptr)v121;
    v41 = 19;
    v42 = v95;
    v107 = DWORD1(a3);
    v125 = a3;
  }
  else
  {
    v38 = nullptr;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = nullptr;
    v107 = 0;
    v125 = 0;
    v37 = 0;
  }

  v121 = (_BYTE *)v40;
  v101 = v37;
  v123 = v38;
  v104 = v41;
  v124 = v42;
  v99 = v39;
  syscall_rawSyscallNoError();
  fd_len = attr->Files.len;
  ppid = DWORD1(a3);
  v43 = runtime_makeslice((internal_abi_Type *)&RTYPE_int, fd_len, fd_len);
  len = attr->Files.len;
  v45 = attr->Files.array;
  v46 = fd_len;
  v47 = len;
  for ( j = 0; (int)j < v47; ++j )
  {
    v49 = v45[j];
    if ( len >= v49 )
    {
      v51 = len;
      v50 = v45[j];
      v49 = v51;
    }
    else
    {
      v50 = v45[j];
    }

    if ( j >= v46 )
    {
      runtime_panicIndex();
    }

    v43[j] = v50;
    len = v49;
  }

  v129 = v43;
  nextfd = len;
  v52 = sys;
  if ( sys->UidMappings.array || sys->GidMappings.array )
  {
    idMap.array = result.mapPipe;
    *(_QWORD *)&idMap.len = 8589934594LL;
    *(error_0 *)((char *)&a3 + 4) = syscall_Pipe2(idMap, 524288);
    if ( DWORD1(a3) )
    {
      if ( (const internal_abi_ITab *)DWORD1(a3) != &go_itab_syscall_Errno_comma_error )
      {
        runtime_panicdottypeI((internal_abi_ITab *)DWORD1(a3), &RTYPE_syscall_Errno, (internal_abi_Type *)&RTYPE_error);
      }

      result.err1 = *(_DWORD *)DWORD2(a3);
      result.pid = 0;
      result.locked = 0;
      return result;
    }

    v52 = sys;
  }

  Cloneflags = v52->Cloneflags;
  if ( (Cloneflags & 0x10000000) == 0 && (v52->Unshareflags & 0x10000000) == 0 )
  {
    Cloneflags |= 16640u;
  }

  if ( v52->PidFD )
  {
    Cloneflags |= 4096u;
  }

  flags = Cloneflags;
  if ( v52->UseCgroupFD || (Cloneflags & 0x80) != 0 || syscall_forceClone3 )
  {
    v54 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8EC78)(0, v117);
    v117[0] = Cloneflags;
    v117[8] = 17;
    if ( v52->UseCgroupFD )
    {
      v117[1] = 2;
      CgroupFD = v52->CgroupFD;
      v119 = CgroupFD >> 31;
    }

    if ( v52->PidFD )
    {
      v117[2] = &result.pidfd;
      v117[3] = v54;
    }

    v55 = (syscall_cloneArgs *)v117;
  }
  else
  {
    v55 = nullptr;
  }

  clone3 = v55;
  syscall_runtime_BeforeFork();
  if ( clone3 )
  {
    v152 = clone3;
  }
  else
  {
    p_pidfd = &result.pidfd;
  }

  syscall_rawVforkSyscall();
  result.err1 = DWORD2(a3);
  if ( !*(_QWORD *)((char *)&a3 + 4) )
  {
    v56 = sys;
    if ( sys->AmbientCaps.len )
    {
      result.err1 = syscall_RawSyscall6(172u, 8u, 1u, 0, 0, 0, 0).err;
      if ( result.err1 )
      {
        v57 = pipe;
        goto LABEL_x766C;
      }

      v56 = sys;
    }

    if ( v56->UidMappings.array || v56->GidMappings.array )
    {
      result.err1 = syscall_RawSyscall(6u, result.mapPipe[1], 0, 0).err;
      if ( result.err1 )
      {
        v57 = pipe;
        goto LABEL_x766C;
      }

      a2 = (uintptr)&v111;
      *(retval_CEA14 *)((char *)&a3 + 4) = syscall_RawSyscall(3u, result.mapPipe[0], (uintptr)&v111, 4u);
      result.err1 = HIDWORD(a3);
      if ( HIDWORD(a3) )
      {
        v57 = pipe;
        goto LABEL_x766C;
      }

      if ( DWORD1(a3) != 4 )
      {
        result.err1 = 22;
        v57 = pipe;
        goto LABEL_x766C;
      }

      if ( v111 )
      {
        result.err1 = v111;
        v57 = pipe;
        goto LABEL_x766C;
      }

      v56 = sys;
    }

    if ( v56->Setsid )
    {
      *(retval_CEA14 *)((char *)&a3 + 4) = syscall_RawSyscall(66u, 0, 0, 0);
      result.err1 = HIDWORD(a3);
      if ( HIDWORD(a3) )
      {
        v57 = pipe;
        goto LABEL_x766C;
      }

      v56 = sys;
    }

    if ( v56->Setpgid || v56->Foreground )
    {
      *(retval_CEA14 *)((char *)&a3 + 4) = syscall_RawSyscall(57u, 0, v56->Pgid, 0);
      result.err1 = HIDWORD(a3);
      if ( HIDWORD(a3) )
      {
        v57 = pipe;
        goto LABEL_x766C;
      }

      v56 = sys;
    }

    if ( !v56->Foreground )
    {
      goto LABEL_x7068;
    }

    Pgid = v56->Pgid;
    if ( !Pgid )
    {
      syscall_rawSyscallNoError();
      Pgid = DWORD1(a3);
      v56 = sys;
    }

    p_Pgid = (uintptr)&Pgid;
    result.err1 = syscall_RawSyscall(54u, v56->Ctty, 21520u, (uintptr)&Pgid).err;
    if ( result.err1 )
    {
      v57 = pipe;
    }
    else
    {
LABEL_x7068:
      syscall_runtime_AfterForkInChild();
      v58 = sys;
      Unshareflags = sys->Unshareflags;
      if ( Unshareflags )
      {
        result.err1 = syscall_RawSyscall(337u, Unshareflags, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v60 = sys;
        if ( (sys->Unshareflags & 0x10000000) != 0 && sys->GidMappings.array )
        {
          if ( !v101 )
          {
            runtime_panicIndex();
          }

          v148 = (uintptr)v123;
          v90 = syscall_RawSyscall6(322u, 4294967196u, (uintptr)v123, 1u, 0, 0, 0);
          result.err1 = v90.err;
          if ( v90.err )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          if ( !v99 )
          {
            runtime_panicIndex();
          }

          fd1 = v90.r1;
          v147 = (uintptr)v121;
          result.err1 = syscall_RawSyscall(4u, v90.r1, (uintptr)v121, v99).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          result.err1 = syscall_RawSyscall(6u, fd1, 0, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          if ( !v104 )
          {
            runtime_panicIndex();
          }

          v146 = (uintptr)v124;
          v91 = syscall_RawSyscall6(322u, 4294967196u, (uintptr)v124, 1u, 0, 0, 0);
          result.err1 = v91.err;
          if ( v91.err )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          if ( !v107 )
          {
            runtime_panicIndex();
          }

          fd1 = v91.r1;
          v145 = v125;
          result.err1 = syscall_RawSyscall(4u, v91.r1, v125, v107).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          result.err1 = syscall_RawSyscall(6u, fd1, 0, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          v60 = sys;
        }

        if ( (v60->Unshareflags & 0x10000000) != 0 && v60->UidMappings.array )
        {
          if ( !v100 )
          {
            runtime_panicIndex();
          }

          v144 = (uintptr)v122;
          v92 = syscall_RawSyscall6(322u, 4294967196u, (uintptr)v122, 1u, 0, 0, 0);
          result.err1 = v92.err;
          if ( v92.err )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          if ( !v98 )
          {
            runtime_panicIndex();
          }

          fd1 = v92.r1;
          v143 = v120;
          result.err1 = syscall_RawSyscall(4u, v92.r1, v120, v98).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          result.err1 = syscall_RawSyscall(6u, fd1, 0, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          v60 = sys;
        }

        if ( (v60->Unshareflags & 0x20000) != 0 )
        {
          v142 = (uintptr)syscall_none;
          v141 = (uintptr)syscall_slash;
          result.err1 = syscall_RawSyscall6(21u, (uintptr)syscall_none, (uintptr)syscall_slash, 0, 278528u, 0, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          v60 = sys;
        }

        v58 = v60;
      }

      if ( chroot )
      {
        v140 = (uintptr)chroot;
        result.err1 = syscall_RawSyscall(61u, (uintptr)chroot, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v58 = sys;
      }

      Credential = v58->Credential;
      if ( Credential )
      {
        v62 = Credential->Groups.len;
        if ( v62 )
        {
          v63 = (uintptr)Credential->Groups.array;
        }
        else
        {
          v63 = 0;
        }

        cred = v58->Credential;
        if ( (!v58->GidMappings.array || v58->GidMappingsEnableSetgroups || v62) && !Credential->NoSetGroups )
        {
          result.err1 = syscall_RawSyscall(206u, v62, v63, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          Credential = cred;
        }

        result.err1 = syscall_RawSyscall(214u, Credential->Gid, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        result.err1 = syscall_RawSyscall(213u, cred->Uid, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v58 = sys;
      }

      if ( v58->AmbientCaps.len )
      {
        v112[0] = 537396514;
        v139 = (uintptr)v112;
        v138 = (uintptr)v113;
        result.err1 = syscall_RawSyscall(184u, (uintptr)v112, (uintptr)v113, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v64 = sys->AmbientCaps.array;
        v65 = sys->AmbientCaps.len;
        for ( k = 0; k < v65; ++k )
        {
          v69 = v64[k];
          if ( v69 >> 5 >= 2 )
          {
            runtime_panicIndexU();
          }

          v67 = &v113[3 * (v69 >> 5)];
          v68 = v69 & 0x1F;
          v67[1] |= 1 << v68;
          v67[2] |= 1 << v68;
        }

        v137 = (uintptr)v112;
        v136 = (uintptr)v113;
        result.err1 = syscall_RawSyscall(185u, (uintptr)v112, (uintptr)v113, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v70 = sys;
        v71 = sys->AmbientCaps.array;
        v128 = v71;
        v72 = sys->AmbientCaps.len;
        v116 = v72;
        v73 = 0;
        while ( v73 < v72 )
        {
          v115 = v73;
          result.err1 = syscall_RawSyscall6(172u, 47u, 2u, v71[v73], 0, 0, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }

          v73 = v115 + 1;
          v70 = sys;
          v71 = v128;
          v72 = v116;
        }

        v58 = v70;
      }

      if ( dir )
      {
        v135 = (uintptr)dir;
        result.err1 = syscall_RawSyscall(12u, (uintptr)dir, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v58 = sys;
      }

      Pdeathsig = v58->Pdeathsig;
      if ( Pdeathsig )
      {
        result.err1 = syscall_RawSyscall6(172u, 1u, Pdeathsig, 0, 0, 0, 0).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        syscall_rawSyscallNoError();
        if ( a4 != ppid )
        {
          syscall_rawSyscallNoError();
          result.err1 = syscall_RawSyscall(37u, a4, sys->Pdeathsig, 0).err;
          if ( result.err1 )
          {
            v57 = pipe;
            goto LABEL_x766C;
          }
        }

        v58 = sys;
      }

      v75 = nextfd + 1;
      v76 = pipe;
      if ( pipe < nextfd + 1 )
      {
        v114 = nextfd + 1;
        result.err1 = syscall_RawSyscall(358u, pipe, nextfd + 1, 524288u).err;
        if ( result.err1 )
        {
          v57 = pipe;
          goto LABEL_x766C;
        }

        v75 = nextfd + 2;
        v58 = sys;
        v76 = v114;
      }

      v116 = v76;
      v77 = v129;
      v78 = fd_len;
      for ( m = 0; m < v78; ++m )
      {
        v80 = v77[m];
        if ( v80 >= 0 && m > v80 )
        {
          i = m;
          if ( v75 == v76 )
          {
            ++v75;
          }

          nextfd = v75;
          result.err1 = syscall_RawSyscall(358u, v80, v75, 524288u).err;
          if ( result.err1 )
          {
            v57 = v116;
            goto LABEL_x766C;
          }

          v81 = i;
          v82 = nextfd;
          v83 = v129;
          v129[i] = nextfd;
          v75 = v82 + 1;
          v58 = sys;
          m = v81;
          v77 = v83;
          v76 = v116;
          v78 = fd_len;
        }
      }

      v84 = 0;
      while ( v84 < v78 )
      {
        i = v84;
        v85 = v77[v84];
        if ( v85 == -1 )
        {
          syscall_RawSyscall(6u, v84, 0, 0);
        }

        else if ( v84 == v85 )
        {
          result.err1 = syscall_RawSyscall(syscall_fcntl64Syscall, v85, 2u, 0).err;
          if ( result.err1 )
          {
            v57 = v116;
            goto LABEL_x766C;
          }
        }
        else
        {
          result.err1 = syscall_RawSyscall(358u, v85, v84, 0).err;
          if ( result.err1 )
          {
            v57 = v116;
            goto LABEL_x766C;
          }
        }

        v84 = i + 1;
        v58 = sys;
        v77 = v129;
        v78 = fd_len;
      }

      while ( v78 < 3 )
      {
        i = v78;
        syscall_RawSyscall(6u, v78, 0, 0);
        v78 = i + 1;
        v58 = sys;
      }

      if ( v58->Noctty )
      {
        result.err1 = syscall_RawSyscall(54u, 0, 21538u, 0).err;
        if ( result.err1 )
        {
          v57 = v116;
          goto LABEL_x766C;
        }

        v58 = sys;
      }

      if ( v58->Setctty )
      {
        result.err1 = syscall_RawSyscall(54u, v58->Ctty, 21518u, 1u).err;
        if ( result.err1 )
        {
          v57 = v116;
          goto LABEL_x766C;
        }

        v58 = sys;
      }

      if ( rlim )
      {
        syscall_rawSetrlimit(7, rlim);
        v58 = sys;
      }

      if ( v58->Ptrace && (result.err1 = syscall_RawSyscall(26u, 0, 0, 0).err) != 0 )
      {
        v57 = v116;
      }
      else
      {
        v134 = (uintptr)argv0;
        if ( !argv.len )
        {
          runtime_panicIndex();
        }

        v133 = (uintptr)argv.array;
        if ( !envv.len )
        {
          runtime_panicIndex();
        }

        v132 = (uintptr)envv.array;
        result.err1 = syscall_RawSyscall(11u, v134, v133, (uintptr)envv.array).err;
        v57 = v116;
      }
    }

LABEL_x766C:
    p_err1 = (uintptr)&result.err1;
    syscall_RawSyscall(4u, v57, (uintptr)&result.err1, 4u);
    while ( 1 )
    {
      syscall_RawSyscall(1u, 253u, 0, 0);
    }
  }

  result.pid = DWORD1(a3);
  result.locked = 1;
  return result;
}
