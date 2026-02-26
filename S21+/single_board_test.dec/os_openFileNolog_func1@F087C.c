// os.openFileNolog.func1
error_0 __gostk os_openFileNolog_func1()
{
  string *v0; // r7
  _ptr__slice_syscall_Iovec *v1; // r8
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint32 v5; // r1
  _ptr__slice_syscall_Iovec iovecs; // r1
  internal_abi_ITab *tab; // r2
  _slice_syscall_Iovec *data; // r3
  internal_poll_SysFile *v9; // r0
  error_0 *v10; // r4
  retval_F007C v11; // [sp+14h] [bp-1Ch]
  internal_poll_SysFile *str; // [sp+24h] [bp-Ch]
  int *v13; // [sp+28h] [bp-8h]
  error_0 *v14; // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+34h] [bp+4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = v0[3].len;
  v5 = len & 0x1FF;
  if ( (len & 0x800000) != 0 )
  {
    v5 |= 2048u;
  }

  if ( (len & 0x400000) != 0 )
  {
    v5 |= 1024u;
  }

  if ( (len & 0x100000) != 0 )
  {
    v5 |= 512u;
  }

  v13 = (int *)v0->len;
  v14 = (error_0 *)v0[1].len;
  str = (internal_poll_SysFile *)v0[1].str;
  v11 = os_open(v0[2], (int)v0[3].str | 0x80000u, v5);
  iovecs = v11._r1.iovecs;
  tab = v11._r2.tab;
  data = (_slice_syscall_Iovec *)v11._r2.data;
  *v13 = v11._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v1 = iovecs;
    v9 = str;
    v1[1] = str->iovecs;
    v1[2] = data;
    v10 = v14;
    v1[3] = (_ptr__slice_syscall_Iovec)v14->data;
  }
  else
  {
    v9 = str;
    v10 = v14;
  }

  v9->iovecs = iovecs;
  v10->tab = tab;
  v10->data = data;
  result.tab = tab;
  result.data = data;
  return result;
}
