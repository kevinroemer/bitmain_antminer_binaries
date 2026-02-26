// type:.eq.archive/zip.countWriter
bool __gostk type__eq_archive_zip_countWriter(archive_zip_countWriter_0 *p, archive_zip_countWriter_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->w.tab == q->w.tab
      && runtime_ifaceeq(p->w.tab, p->w.data, q->w.data)
      && HIDWORD(p->count) == HIDWORD(q->count)
      && LODWORD(q->count) == LODWORD(p->count);
}
