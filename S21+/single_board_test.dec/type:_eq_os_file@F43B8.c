// type:.eq.os.file
bool __gostk type__eq_os_file(os_file_0 *p, os_file_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !type__eq_internal_poll_FD(&p->pfd, &q->pfd)
    || p->name.len != q->name.len
    || q->dirinfo.v != p->dirinfo.v
    || !(p->nonblock ^ q->nonblock ^ 1)
    || !(p->stdoutOrErr ^ q->stdoutOrErr ^ 1)
    || !(p->appendMode ^ q->appendMode ^ 1) )
  {
    return 0;
  }

  str = p->name.str;
  v6 = q->name.str;
  len = p->name.len;
  runtime_memequal();
  return v8;
}
