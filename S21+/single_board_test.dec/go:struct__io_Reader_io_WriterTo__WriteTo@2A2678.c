// go:struct { io.Reader; io.WriterTo }.WriteTo
error_0 __gostk go_struct__io_Reader_io_WriterTo__WriteTo(int64 n, _io_Reader_io_WriterTo_ _p0, io_Writer_0 w)
{
  int v3; // r10
  int v4; // r1
  int64 **v5; // r1
  void (*v6)(void); // r0
  void *data; // [sp+4h] [bp-1Ch] BYREF
  io_WriterTo_1 WriterTo; // [sp+8h] [bp-18h]
  io_Writer_0 v9; // [sp+10h] [bp-10h]
  error_0 v10; // [sp+18h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(int64 ***)(v3 + 16);
  if ( v5 )
  {
    if ( &n == *v5 )
    {
      *v5 = (int64 *)&data;
    }
  }

  v6 = (void (*)(void))_p0.Reader.tab->Fun[0];
  data = _p0.Reader.data;
  WriterTo = _p0.WriterTo;
  v6();
  w = v9;
  return v10;
}
