// internal/poll.(*FD).Write
retval_E904C __gostk internal_poll__ptr_FD_Write(internal_poll_FD *fd, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  uint8 *array; // r3
  unsigned __int32 cap; // r2
  signed __int32 len; // r4
  internal_poll_FD *v11; // r5
  unsigned int i; // r0
  unsigned __int32 v13; // r6
  unsigned __int32 v14; // r1
  int Sysfd; // r8
  int v16; // r6
  uint8 *v17; // r7
  int v18; // r4
  signed __int32 v19; // r5
  _BOOL4 v20; // r6
  int v21; // r1
  void *v22; // r2
  internal_abi_ITab *str; // r0
  internal_poll_FD *v24; // r6
  string v25; // kr00_8
  string a3; // r0
  interface__0 mu; // [sp+4h] [bp-68h]
  _slice_uint8 read; // [sp+8h] [bp-64h]
  string reada; // [sp+8h] [bp-64h]
  void *isFile; // [sp+Ch] [bp-60h]
  error_0 a1; // [sp+10h] [bp-5Ch]
  bool a1b; // [sp+10h] [bp-5Ch]
  string a1a; // [sp+10h] [bp-5Ch]
  retval_CD0FC a1_4; // [sp+14h] [bp-58h]
  string a2; // [sp+18h] [bp-54h]
  string v36; // [sp+28h] [bp-44h]
  int val; // [sp+34h] [bp-38h]
  unsigned __int32 v38; // [sp+38h] [bp-34h]
  int nn; // [sp+3Ch] [bp-30h]
  int nna; // [sp+3Ch] [bp-30h]
  int n; // [sp+40h] [bp-2Ch]
  int v42; // [sp+44h] [bp-28h]
  internal_poll_pollDesc *pd; // [sp+50h] [bp-1Ch]
  uint8 *v44; // [sp+54h] [bp-18h]
  string v45; // [sp+5Ch] [bp-10h] BYREF
  internal_poll_FD *v46; // [sp+64h] [bp-8h]
  __int32 *p_len; // [sp+68h] [bp-4h]
  retval_E904C result; // [sp+80h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  p_len = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&fd->fdmu, 0) )
  {
    v5 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v5 = fd;
    if ( fd->isFile )
    {
      tab = internal_poll_ErrFileClosing.tab;
      data = (internal_godebug_runtimeStderr *)internal_poll_ErrFileClosing.data;
    }
    else
    {
      tab = (internal_abi_ITab *)"`]-";
      data = &internal_godebug_stderr;
    }
  }

  if ( tab )
  {
    result._r0 = 0;
    result._r1.tab = tab;
    result._r1.data = data;
    return result;
  }

  v45.len = (__int32)internal_poll__ptr_FD_Write_deferwrap1;
  v46 = v5;
  p_len = &v45.len;
  pd = &v5->pd;
  a1 = internal_poll__ptr_pollDesc_prepare(&v5->pd, 119, v5->isFile);
  if ( a1.tab )
  {
    result._r0 = 0;
    result._r1 = a1;
    ((void (*)(void))*p_len)();
    return result;
  }

  array = p.array;
  cap = p.cap;
  len = p.len;
  v11 = fd;
  for ( i = 0; ; i = nna )
  {
    if ( v11->IsStream && (int)(len - i) > 1073741824 )
    {
      v13 = i + 1073741824;
    }
    else
    {
      v13 = len;
    }

    if ( cap < v13 )
    {
      runtime_panicSliceAcap();
    }

    if ( v13 < i )
    {
      goto LABEL_x49C;
    }

    nn = i;
    v14 = cap - i;
    v38 = cap - i;
    Sysfd = v11->Sysfd;
    v42 = Sysfd;
    v16 = v13 - i;
    val = v16;
    v17 = &array[i & ((int)(i - cap) >> 31)];
    v44 = v17;
    while ( 1 )
    {
      read.array = v17;
      *(_QWORD *)&read.len = __PAIR64__(v14, v16);
      a1_4 = syscall_write(Sysfd, read);
      str = a1_4.err.tab;
      v21 = a1_4.n;
      n = a1_4.n;
      v22 = a1_4.err.data;
      if ( a1_4.err.tab != &go_itab_syscall_Errno_comma_error )
      {
        break;
      }

      if ( !runtime_ifaceeq(a1_4.err.tab, a1_4.err.data, &unk_374624) )
      {
        str = a1_4.err.tab;
        v21 = a1_4.n;
        v22 = a1_4.err.data;
        break;
      }

      v14 = v38;
      v16 = val;
      v17 = v44;
      Sysfd = v42;
    }

    if ( v21 <= 0 )
    {
      v18 = nn;
    }
    else
    {
      if ( v21 > val )
      {
        v25 = internal_itoa_Itoa(v21);
        a3 = internal_itoa_Itoa(val);
        reada.str = (uint8 *)"invalid return from write: got ";
        reada.len = 31;
        a2.str = (uint8 *)" from a write of ";
        a2.len = 17;
        v36 = runtime_concatstring4(nullptr, reada, v25, a2, a3);
        isFile = runtime_convTstring(v36);
        mu._type = (internal_abi_Type *)&RTYPE_string;
        mu.data = isFile;
        runtime_gopanic(mu);

LABEL_x49C:
        runtime_panicSliceB();
      }

      v18 = nn + v21;
    }

    v19 = p.len;
    if ( p.len == v18 )
    {
      break;
    }

    nna = v18;
    if ( str == &go_itab_syscall_Errno_comma_error )
    {
      a1b = runtime_ifaceeq(str, v22, "\v");
      v21 = a1_4.n;
      v22 = a1_4.err.data;
      v19 = p.len;
      v20 = a1b;
      str = a1_4.err.tab;
    }
    else
    {
      v20 = 0;
    }

    if ( v20 )
    {
      v24 = fd;
      if ( fd->pd.runtimeCtx )
      {
        a1a = (string)internal_poll__ptr_pollDesc_wait(pd, 119, fd->isFile);
        str = (internal_abi_ITab *)a1a.str;
        if ( !a1a.str )
        {
          v19 = p.len;
          v24 = fd;
          goto LABEL_x18C;
        }

        v22 = (void *)a1a.len;
        v21 = n;
        v19 = p.len;
        v24 = fd;
      }
    }
    else
    {
      v24 = fd;
    }

    if ( str )
    {
      break;
    }

    if ( !v21 )
    {
      result._r0 = v18;
      result._r1 = io_ErrUnexpectedEOF;
      ((void (*)(void))*p_len)();
      return result;
    }

LABEL_x18C:
    cap = p.cap;
    array = p.array;
    len = v19;
    v11 = v24;
  }

  result._r0 = v18;
  result._r1.tab = str;
  result._r1.data = v22;
  ((void (*)(void))*p_len)();
  return result;
}
