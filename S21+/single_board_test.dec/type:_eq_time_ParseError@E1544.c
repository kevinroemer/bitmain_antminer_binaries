// type:.eq.time.ParseError
bool __gostk type__eq_time_ParseError(time_ParseError *p, time_ParseError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  __int32 v6; // r4
  __int32 v7; // r4
  uint8 *v9; // [sp+4h] [bp-10h]
  uint8 *v10; // [sp+4h] [bp-10h]
  uint8 *v11; // [sp+4h] [bp-10h]
  uint8 *v12; // [sp+4h] [bp-10h]
  uint8 *v13; // [sp+8h] [bp-Ch]
  uint8 *v14; // [sp+8h] [bp-Ch]
  uint8 *v15; // [sp+8h] [bp-Ch]
  uint8 *v16; // [sp+8h] [bp-Ch]
  uint8 *v17; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v19; // [sp+Ch] [bp-8h]
  bool v20; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Layout.len != q->Layout.len )
  {
    return 0;
  }

  if ( p->Value.len != q->Value.len )
  {
    return 0;
  }

  if ( p->LayoutElem.len != q->LayoutElem.len )
  {
    return 0;
  }

  if ( p->ValueElem.len != q->ValueElem.len )
  {
    return 0;
  }

  if ( p->Message.len != q->Message.len )
  {
    return 0;
  }

  str = p->Layout.str;
  v13 = q->Layout.str;
  len = p->Layout.len;
  runtime_memequal();
  if ( !v20 )
  {
    return 0;
  }

  v5 = p->Value.len;
  v9 = p->Value.str;
  v14 = q->Value.str;
  runtime_memequal();
  v6 = p->LayoutElem.len;
  v10 = p->LayoutElem.str;
  v15 = q->LayoutElem.str;
  runtime_memequal();
  v7 = p->ValueElem.len;
  v11 = p->ValueElem.str;
  v16 = q->ValueElem.str;
  runtime_memequal();
  v12 = p->Message.str;
  v17 = q->Message.str;
  v19 = p->Message.len;
  runtime_memequal();
  return v20;
}
