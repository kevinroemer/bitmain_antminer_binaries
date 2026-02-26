// type:.eq.mime/multipart.Writer
bool __gostk type__eq_mime_multipart_Writer(mime_multipart_Writer_0 *p, mime_multipart_Writer_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->w.tab != p->w.tab )
  {
    return 0;
  }

  v8 = runtime_ifaceeq(p->w.tab, p->w.data, q->w.data);
  if ( !v8 || q->boundary.len != p->boundary.len || q->lastpart != p->lastpart )
  {
    return 0;
  }

  tab = p->boundary.str;
  x = q->boundary.str;
  y = (void *)p->boundary.len;
  runtime_memequal();
  return v8;
}
