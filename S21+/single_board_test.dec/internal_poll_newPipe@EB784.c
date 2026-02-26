// internal/poll.newPipe
internal_poll_splicePipe *__gostk internal_poll_newPipe()
{
  int v0; // r10
  int v1; // r1
  _slice_int p; // [sp+4h] [bp-20h]
  internal_poll_splicePipe *p_4; // [sp+8h] [bp-1Ch]
  int fd[2]; // [sp+1Ch] [bp-8h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, int *))loc_8ECC8)(0, fd);
  p.array = fd;
  *(_QWORD *)&p.len = 8589934594LL;
  if ( syscall_Pipe2(p, 526336).tab )
  {
    return nullptr;
  }

  internal_syscall_unix_Fcntl(fd[0], 1031, 1048576);
  p_4 = (internal_poll_splicePipe *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_poll_splicePipe);
  p_4->splicePipeFields.rfd = fd[0];
  p_4->splicePipeFields.wfd = fd[1];
  return p_4;
}
