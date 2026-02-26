// type:.eq.runtime.funcinl
bool __gostk type__eq_runtime_funcinl(runtime_funcinl *p, runtime_funcinl *q)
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
  if ( q->ones != p->ones )
  {
    return 0;
  }

  if ( q->entry != p->entry )
  {
    return 0;
  }

  if ( p->name.len != q->name.len )
  {
    return 0;
  }

  if ( p->file.len != q->file.len )
  {
    return 0;
  }

  if ( q->line != p->line )
  {
    return 0;
  }

  if ( q->startLine != p->startLine )
  {
    return 0;
  }

  str = p->name.str;
  v7 = q->name.str;
  len = p->name.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->file.str;
  v8 = q->file.str;
  v10 = p->file.len;
  runtime_memequal();
  return v11;
}
