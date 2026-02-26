// type:.eq.archive/zip.fileWriter
bool __gostk type__eq_archive_zip_fileWriter(archive_zip_fileWriter_0 *p, archive_zip_fileWriter_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->header == p->header
    && q->zipw.tab == p->zipw.tab
    && runtime_ifaceeq(p->zipw.tab, p->zipw.data, q->zipw.data)
    && q->rawCount == p->rawCount
    && q->comp.tab == p->comp.tab
    && runtime_ifaceeq(p->comp.tab, p->comp.data, q->comp.data)
    && q->compCount == p->compCount
    && p->crc32.tab == q->crc32.tab
    && runtime_ifaceeq(p->crc32.tab, p->crc32.data, q->crc32.data) )
  {
    return p->closed ^ q->closed ^ 1;
  }
  else
  {
    return 0;
  }
}
