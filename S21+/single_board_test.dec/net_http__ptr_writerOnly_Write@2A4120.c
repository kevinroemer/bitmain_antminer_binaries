// net/http.(*writerOnly).Write
// local variable allocation has failed, the output may be wrong!
retval_2A4120 __gostk net_http__ptr_writerOnly_Write(net_http_writerOnly_0 *_p0, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_writerOnly_0 ***v4; // r1
  void (*v5)(void); // r1
  void *data; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 v7; // [sp+8h] [bp-18h]
  retval_2A4120 v8; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_writerOnly_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (net_http_writerOnly_0 **)&data;
    }
  }

  v5 = (void (*)(void))_p0->Writer.tab->Fun[0];
  data = _p0->Writer.data;
  v7 = p;
  v5();
  return v8;
}
