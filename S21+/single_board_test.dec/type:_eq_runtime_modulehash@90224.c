// type:.eq.runtime.modulehash
bool __gostk type__eq_runtime_modulehash(runtime_modulehash *p, runtime_modulehash *q)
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
  if ( p->modulename.len != q->modulename.len )
  {
    return 0;
  }

  if ( p->linktimehash.len != q->linktimehash.len )
  {
    return 0;
  }

  if ( q->runtimehash != p->runtimehash )
  {
    return 0;
  }

  str = p->modulename.str;
  v7 = q->modulename.str;
  len = p->modulename.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->linktimehash.str;
  v8 = q->linktimehash.str;
  v10 = p->linktimehash.len;
  runtime_memequal();
  return v11;
}
