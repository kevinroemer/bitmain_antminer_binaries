// internal/poll.Splice
retval_EAC78 __gostk internal_poll_Splice(bool handled, internal_poll_FD *dst, internal_poll_FD *src, int64 remain)
{
  int v4; // r10
  int v5; // r1
  internal_poll_splicePipe *data; // r0
  internal_abi_ITab *v7; // r1
  void *v8; // r2
  internal_poll_FD *v9; // r1
  int v10; // r2
  int r0; // r2
  bool v13; // r0
  int v14; // r1
  internal_poll_splicePipe *v15; // r1
  interface__0 sock; // [sp+8h] [bp-34h]
  retval_EAFF0 v17; // [sp+10h] [bp-2Ch]
  retval_EB2FC v18; // [sp+10h] [bp-2Ch]
  unsigned __int64 remain_low4_0; // [sp+24h] [bp-18h]
  internal_poll_splicePipe *p; // [sp+2Ch] [bp-10h]
  _DWORD v21[2]; // [sp+30h] [bp-Ch] BYREF
  void (**v22)(void); // [sp+38h] [bp-4h]
  unsigned int v23; // [sp+50h] [bp+14h]
  retval_EAC78 result; // [sp+54h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v22 = nullptr;
  v23 = 0;
  LODWORD(result.written) = 0;
  BYTE4(result.written) = 0;
  sock = sync__ptr_Pool_Get(&internal_poll_splicePipePool);
  if ( sock._type )
  {
    if ( sock._type != &RTYPE__ptr_internal_poll_splicePipe )
    {
      runtime_panicdottypeE(
        sock._type,
        (internal_abi_Type *)&RTYPE__ptr_internal_poll_splicePipe,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    data = (internal_poll_splicePipe *)sock.data;
    v7 = nullptr;
    v8 = nullptr;
  }
  else
  {
    v7 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    v8 = &unk_374734;
    data = nullptr;
  }

  result.err.tab = v7;
  result.err.data = v8;
  if ( v7 )
  {
    LODWORD(result.written) = 0;
    BYTE4(result.written) = 0;
  }
  else
  {
    p = data;
    v21[0] = internal_poll_Splice_deferwrap1;
    v21[1] = data;
    v22 = (void (**)(void))v21;
    v9 = dst;
    v10 = remain;
    while ( !result.err.tab )
    {
      if ( (src == nullptr || v10 != 0) && v10 <= 0 )
      {
        break;
      }

      remain_low4_0 = __PAIR64__(v10, (unsigned int)src);
      if ( v10 >= 0 && ((unsigned int)src >= 1048576 || v10 != 0) )
      {
        src = (internal_poll_FD *)&loc_100000;
      }

      v17 = internal_poll_spliceDrain(data->splicePipeFields.wfd, v9, (int)src);
      r0 = v17._r0;
      result.err = v17._r1;
      if ( BYTE4(result.written) )
      {
        v13 = 1;
      }

      else if ( v17._r1.tab == &go_itab_syscall_Errno_comma_error )
      {
        v13 = !runtime_ifaceeq(v17._r1.tab, v17._r1.data, &unk_374734);
        r0 = v17._r0;
      }
      else
      {
        v13 = 1;
      }

      BYTE4(result.written) = v13;
      if ( v17._r1.tab || !r0 )
      {
        break;
      }

      p->splicePipeFields.data += r0;
      v18 = internal_poll_splicePump((internal_poll_FD *)handled, p->splicePipeFields.rfd, r0);
      result.err = v18._r1;
      if ( v18._r0 <= 0 )
      {
        v15 = p;
        v10 = HIDWORD(remain_low4_0);
        src = (internal_poll_FD *)remain_low4_0;
      }
      else
      {
        v14 = (__PAIR64__(result.written, v23) + v18._r0) >> 32;
        v23 += v18._r0;
        LODWORD(result.written) = v14;
        v15 = p;
        p->splicePipeFields.data -= v18._r0;
        v10 = (remain_low4_0 - v18._r0) >> 32;
        src = (internal_poll_FD *)(remain_low4_0 - v18._r0);
      }

      data = v15;
      v9 = dst;
    }

    if ( !result.err.tab )
    {
      BYTE4(result.written) = 1;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }

    (*v22)();
  }

  return result;
}
