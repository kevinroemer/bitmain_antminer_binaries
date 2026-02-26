// compress/flate.(*Writer).Reset
void __gostk compress_flate__ptr_Writer_Reset(compress_flate_Writer_0 *w, io_Writer_0 dst)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_Writer_0 *d; // r0
  compress_flate_huffmanBitWriter_0 *v6; // r1
  const char *v7; // r3
  _DWORD *data; // r1
  void *v9; // r2

  v4 = *(_DWORD *)(v3 + 8);
  d = w;
  v6 = w->d.w;
  v7 = "xW-";
  if ( (char *)v6->writer.tab == "xW-" )
  {
    data = v6->writer.data;
    *data = dst.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = dst.data;
      *v2 = dst.data;
      v2[1] = (void *)data[1];
    }
    else
    {
      v9 = dst.data;
    }

    data[1] = v9;
    compress_flate__ptr_compressor_reset(&d->d, (io_Writer_0)__PAIR64__((unsigned int)data, (unsigned int)v7));
    compress_flate__ptr_compressor_fillWindow(&w->d, w->dict);
  }
  else
  {
    compress_flate__ptr_compressor_reset(&w->d, dst);
  }
}
