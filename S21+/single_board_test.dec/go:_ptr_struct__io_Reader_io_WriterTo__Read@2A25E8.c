// go:(*struct { io.Reader; io.WriterTo }).Read
// local variable allocation has failed, the output may be wrong!
retval_2A25E8 __gostk go__ptr_struct__io_Reader_io_WriterTo__Read(_io_Reader_io_WriterTo_ *_p0, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  _io_Reader_io_WriterTo_ ***v4; // r1
  void (*v5)(void); // r1
  void *data; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 v7; // [sp+8h] [bp-18h]
  retval_2A25E8 v8; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_io_Reader_io_WriterTo_ ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (_io_Reader_io_WriterTo_ **)&data;
    }
  }

  v5 = (void (*)(void))_p0->Reader.tab->Fun[0];
  data = _p0->Reader.data;
  v7 = p;
  v5();
  return v8;
}
