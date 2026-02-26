// type:.eq.struct { os/exec.in string; os/exec.out string }
bool __gostk type__eq_struct__os_exec_in_string_os_exec_out_string_(
        _os_exec_in_string_os_exec_out_string_ *p,
        _os_exec_in_string_os_exec_out_string_ *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->in.len != q->in.len )
  {
    return 0;
  }

  if ( p->out.len != q->out.len )
  {
    return 0;
  }

  str = p->in.str;
  v7 = q->in.str;
  len = p->in.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->out.str;
  v8 = q->out.str;
  v10 = p->out.len;
  runtime_memequal();
  return v11;
}
