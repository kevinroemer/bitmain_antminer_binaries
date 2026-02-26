// type:.eq.mime/multipart.part
bool __gostk type__eq_mime_multipart_part(mime_multipart_part_0 *p, mime_multipart_part_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->mw != p->mw || !(p->closed ^ q->closed ^ 1) )
  {
    return 0;
  }

  tab = p->we.tab;
  return tab == q->we.tab && runtime_ifaceeq(tab, p->we.data, q->we.data);
}
