// os/exec.(*Cmd).Output
retval_2A7FD4 __gostk os_exec__ptr_Cmd_Output(os_exec_Cmd_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  bytes_Buffer *p_bytes_Buffer; // r0
  os_exec_Cmd_0 *v5; // r2
  os_exec_prefixSuffixSaver *p_os_exec_prefixSuffixSaver; // r0
  error_0 v7; // r0
  void *data; // r2
  uint8 *array; // r2
  os_exec_ExitError *v10; // r3
  unsigned __int32 off; // r4
  signed __int32 v12; // r0
  error_0 want; // [sp+8h] [bp-20h]
  _slice_uint8 wanta; // [sp+8h] [bp-20h]
  internal_abi_Type *wantb; // [sp+8h] [bp-20h]
  internal_abi_ITab *err; // [sp+14h] [bp-14h]
  internal_abi_ITab *err_4; // [sp+18h] [bp-10h]
  os_exec_ExitError *ee; // [sp+1Ch] [bp-Ch]
  void *v19; // [sp+20h] [bp-8h]
  bytes_Buffer *v20; // [sp+24h] [bp-4h]
  retval_2A7FD4 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->Stdout.tab )
  {
    wantb = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    wantb->PtrBytes = 24;
    wantb->Size_ = (uintptr)"exec: Stdout already set";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = wantb;
  }
  else
  {
    p_bytes_Buffer = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
    v5 = c;
    c->Stdout.tab = (internal_abi_ITab *)"xW-";
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = p_bytes_Buffer;
      v1[1] = v5->Stdout.data;
    }

    v20 = p_bytes_Buffer;
    v5->Stdout.data = p_bytes_Buffer;
    err_4 = v5->Stderr.tab;
    if ( !err_4 )
    {
      p_os_exec_prefixSuffixSaver = (os_exec_prefixSuffixSaver *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_prefixSuffixSaver);
      p_os_exec_prefixSuffixSaver->N = 32768;
      v5 = c;
      c->Stderr.tab = (internal_abi_ITab *)"xW-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = p_os_exec_prefixSuffixSaver;
        v1[1] = v5->Stderr.data;
      }

      v5->Stderr.data = p_os_exec_prefixSuffixSaver;
    }

    want = os_exec__ptr_Cmd_Run(v5);
    v7 = want;
    if ( !want.tab || err_4 )
    {
      data = want.data;
    }
    else
    {
      data = want.data;
      if ( (char *)want.tab == "`]-" )
      {
        if ( (char *)c->Stderr.tab != "xW-" )
        {
          runtime_panicdottypeI(
            c->Stderr.tab,
            &RTYPE__ptr_os_exec_prefixSuffixSaver,
            (internal_abi_Type *)&RTYPE_io_Writer);
        }

        ee = (os_exec_ExitError *)want.data;
        v19 = want.data;
        err = want.tab;
        wanta = os_exec__ptr_prefixSuffixSaver_Bytes((os_exec_prefixSuffixSaver *)c->Stderr.data);
        array = wanta.array;
        v10 = ee;
        ee->Stderr.len = wanta.len;
        ee->Stderr.cap = wanta.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = array;
          v1[1] = v10->Stderr.array;
        }

        v10->Stderr.array = array;
        v7.tab = err;
        data = v19;
      }
    }

    v7.data = (void *)v20->buf.len;
    off = v20->off;
    if ( v7.data < (void *)off )
    {
      v12 = v20->off;
      runtime_panicSliceB();
    }

    result._r0.array = &v20->buf.array[off & ((int)(off - v20->buf.cap) >> 31)];
    result._r0.len = (signed __int32)v7.data - off;
    result._r0.cap = v20->buf.cap - off;
    result._r1.tab = v7.tab;
    result._r1.data = data;
  }

  return result;
}
