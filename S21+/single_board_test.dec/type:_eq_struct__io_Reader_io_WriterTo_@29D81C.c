// type:.eq.struct { io.Reader; io.WriterTo }
bool __gostk type__eq_struct__io_Reader_io_WriterTo_(_io_Reader_io_WriterTo_ *p, _io_Reader_io_WriterTo_ *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->Reader.tab == q->Reader.tab
      && runtime_ifaceeq(p->Reader.tab, p->Reader.data, q->Reader.data)
      && p->WriterTo.tab == q->WriterTo.tab
      && runtime_ifaceeq(p->WriterTo.tab, p->WriterTo.data, q->WriterTo.data);
}
