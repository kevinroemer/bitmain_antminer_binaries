// go:(*struct { io.Reader; io.WriterTo }).WriteTo
// local variable allocation has failed, the output may be wrong!
retval_2A2704 __gostk go__ptr_struct__io_Reader_io_WriterTo__WriteTo(_io_Reader_io_WriterTo_ *_p0, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  _io_Reader_io_WriterTo_ ***v4; // r1
  void (*v5)(void); // r1
  void *data; // [sp+4h] [bp-1Ch] BYREF
  io_Writer_0 v7; // [sp+8h] [bp-18h]
  retval_2A2704 v8; // [sp+10h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_io_Reader_io_WriterTo_ ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (_io_Reader_io_WriterTo_ **)&data;
    }
  }

  v5 = (void (*)(void))_p0->WriterTo.tab->Fun[0];
  data = _p0->WriterTo.data;
  v7 = w;
  v5();
  return v8;
}
