// type:.eq.io/fs.PathError
bool __gostk type__eq_io_fs_PathError(io_fs_PathError_0 *p, io_fs_PathError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 len; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  uint8 *xa; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Op.len != q->Op.len )
  {
    return 0;
  }

  if ( p->Path.len != q->Path.len )
  {
    return 0;
  }

  str = p->Op.str;
  x = q->Op.str;
  y = (void *)p->Op.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  len = p->Path.len;
  tab = p->Path.str;
  xa = q->Path.str;
  runtime_memequal();
  return p->Err.tab == q->Err.tab && runtime_ifaceeq(p->Err.tab, p->Err.data, q->Err.data);
}
