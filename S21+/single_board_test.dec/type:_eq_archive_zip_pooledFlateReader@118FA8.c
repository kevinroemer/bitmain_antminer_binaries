// type:.eq.archive/zip.pooledFlateReader
bool __gostk type__eq_archive_zip_pooledFlateReader(
        archive_zip_pooledFlateReader_0 *p,
        archive_zip_pooledFlateReader_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->mu.state != p->mu.state || q->mu.sema != p->mu.sema )
  {
    return 0;
  }

  tab = p->fr.tab;
  return q->fr.tab == tab && runtime_ifaceeq(tab, p->fr.data, q->fr.data);
}
