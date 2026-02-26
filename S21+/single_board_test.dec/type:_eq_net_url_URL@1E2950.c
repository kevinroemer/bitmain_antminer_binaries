// type:.eq.net/url.URL
bool __gostk type__eq_net_url_URL(net_url_URL *p, net_url_URL *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  __int32 v6; // r4
  __int32 v7; // r4
  __int32 v8; // r4
  __int32 v9; // r4
  __int32 v10; // r4
  uint8 *v12; // [sp+4h] [bp-10h]
  uint8 *v13; // [sp+4h] [bp-10h]
  uint8 *v14; // [sp+4h] [bp-10h]
  uint8 *v15; // [sp+4h] [bp-10h]
  uint8 *v16; // [sp+4h] [bp-10h]
  uint8 *v17; // [sp+4h] [bp-10h]
  uint8 *v18; // [sp+4h] [bp-10h]
  uint8 *v19; // [sp+8h] [bp-Ch]
  uint8 *v20; // [sp+8h] [bp-Ch]
  uint8 *v21; // [sp+8h] [bp-Ch]
  uint8 *v22; // [sp+8h] [bp-Ch]
  uint8 *v23; // [sp+8h] [bp-Ch]
  uint8 *v24; // [sp+8h] [bp-Ch]
  uint8 *v25; // [sp+8h] [bp-Ch]
  uint8 *v26; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v28; // [sp+Ch] [bp-8h]
  bool v29; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Scheme.len != q->Scheme.len )
  {
    return 0;
  }

  if ( p->Opaque.len != q->Opaque.len )
  {
    return 0;
  }

  if ( q->User != p->User )
  {
    return 0;
  }

  if ( p->Host.len != q->Host.len )
  {
    return 0;
  }

  if ( p->Path.len != q->Path.len )
  {
    return 0;
  }

  if ( p->RawPath.len != q->RawPath.len )
  {
    return 0;
  }

  if ( !(p->OmitHost ^ q->OmitHost ^ 1) )
  {
    return 0;
  }

  if ( !(p->ForceQuery ^ q->ForceQuery ^ 1) )
  {
    return 0;
  }

  if ( p->RawQuery.len != q->RawQuery.len )
  {
    return 0;
  }

  if ( p->Fragment.len != q->Fragment.len )
  {
    return 0;
  }

  if ( p->RawFragment.len != q->RawFragment.len )
  {
    return 0;
  }

  str = p->Scheme.str;
  v19 = q->Scheme.str;
  len = p->Scheme.len;
  runtime_memequal();
  if ( !v29 )
  {
    return 0;
  }

  v5 = p->Opaque.len;
  v12 = p->Opaque.str;
  v20 = q->Opaque.str;
  runtime_memequal();
  v6 = p->Host.len;
  v13 = p->Host.str;
  v21 = q->Host.str;
  runtime_memequal();
  v7 = p->Path.len;
  v14 = p->Path.str;
  v22 = q->Path.str;
  runtime_memequal();
  v8 = p->RawPath.len;
  v15 = p->RawPath.str;
  v23 = q->RawPath.str;
  runtime_memequal();
  v9 = p->RawQuery.len;
  v16 = p->RawQuery.str;
  v24 = q->RawQuery.str;
  runtime_memequal();
  v10 = p->Fragment.len;
  v17 = p->Fragment.str;
  v25 = q->Fragment.str;
  runtime_memequal();
  v18 = p->RawFragment.str;
  v26 = q->RawFragment.str;
  v28 = p->RawFragment.len;
  runtime_memequal();
  return v29;
}
