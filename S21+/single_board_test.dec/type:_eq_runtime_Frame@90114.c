// type:.eq.runtime.Frame
bool __gostk type__eq_runtime_Frame(runtime_Frame_0 *p, runtime_Frame_0 *q)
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
  if ( q->PC != p->PC )
  {
    return 0;
  }

  if ( q->Func != p->Func )
  {
    return 0;
  }

  if ( p->Function.len != q->Function.len )
  {
    return 0;
  }

  if ( p->File.len != q->File.len )
  {
    return 0;
  }

  if ( q->Line != p->Line )
  {
    return 0;
  }

  if ( q->startLine != p->startLine )
  {
    return 0;
  }

  if ( q->Entry != p->Entry )
  {
    return 0;
  }

  if ( q->funcInfo._func != p->funcInfo._func )
  {
    return 0;
  }

  if ( q->funcInfo.datap != p->funcInfo.datap )
  {
    return 0;
  }

  str = p->Function.str;
  v7 = q->Function.str;
  len = p->Function.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->File.str;
  v8 = q->File.str;
  v10 = p->File.len;
  runtime_memequal();
  return v11;
}
