// type:.eq.archive/zip.header
bool __gostk type__eq_archive_zip_header(archive_zip_header *p, archive_zip_header *q)
{
  if ( q->FileHeader == p->FileHeader
    && HIDWORD(p->offset) == HIDWORD(q->offset)
    && LODWORD(q->offset) == LODWORD(p->offset) )
  {
    return p->raw ^ q->raw ^ 1;
  }
  else
  {
    return 0;
  }
}
