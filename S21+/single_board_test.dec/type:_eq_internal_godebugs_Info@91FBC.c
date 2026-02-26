// type:.eq.internal/godebugs.Info
bool __gostk type__eq_internal_godebugs_Info(internal_godebugs_Info *p, internal_godebugs_Info *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  uint8 *v7; // [sp+4h] [bp-10h]
  uint8 *v8; // [sp+4h] [bp-10h]
  uint8 *v9; // [sp+8h] [bp-Ch]
  uint8 *v10; // [sp+8h] [bp-Ch]
  uint8 *v11; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v13; // [sp+Ch] [bp-8h]
  bool v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Name.len != q->Name.len )
  {
    return 0;
  }

  if ( p->Package.len != q->Package.len )
  {
    return 0;
  }

  if ( q->Changed != p->Changed )
  {
    return 0;
  }

  if ( p->Old.len != q->Old.len )
  {
    return 0;
  }

  if ( !(p->Opaque ^ q->Opaque ^ 1) )
  {
    return 0;
  }

  str = p->Name.str;
  v9 = q->Name.str;
  len = p->Name.len;
  runtime_memequal();
  if ( !v14 )
  {
    return 0;
  }

  v5 = p->Package.len;
  v7 = p->Package.str;
  v10 = q->Package.str;
  runtime_memequal();
  v8 = p->Old.str;
  v11 = q->Old.str;
  v13 = p->Old.len;
  runtime_memequal();
  return v14;
}
