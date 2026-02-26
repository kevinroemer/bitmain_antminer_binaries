// io.CopyN
error_0 __gostk io_CopyN(int64 written, io_Writer_0 dst, io_Reader_0 src, int64 n)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  io_LimitedReader *p_io_LimitedReader; // r0
  void *data; // r1
  internal_abi_ITab *tab; // r3
  void *v10; // r4
  io_Reader_0 srca; // [sp+Ch] [bp-24h]
  _slice_uint8 buf; // [sp+14h] [bp-1Ch] BYREF
  retval_9AF88 v13; // [sp+20h] [bp-10h]
  error_0 err; // [sp+54h] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  p_io_LimitedReader = (io_LimitedReader *)runtime_newobject((internal_abi_Type *)&RTYPE_io_LimitedReader);
  p_io_LimitedReader->R.tab = dst.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = dst.data;
    *v4 = dst.data;
  }
  else
  {
    data = dst.data;
  }

  p_io_LimitedReader->R.data = data;
  p_io_LimitedReader->N = (int64)src;
  srca.tab = (internal_abi_ITab *)go_itab__ptr_io_LimitedReader_comma_io_Reader;
  srca.data = p_io_LimitedReader;
  memset(&buf, 0, sizeof(buf));
  v13 = io_copyBuffer((io_Writer_0)written, srca, buf);
  if ( src.data == (void *)HIDWORD(v13.written) && src.tab == (internal_abi_ITab *)LODWORD(v13.written) )
  {
    err.tab = nullptr;
    err.data = nullptr;
  }
  else
  {
    tab = v13.err.tab;
    v10 = v13.err.data;
    if ( ((int)src.data > SHIDWORD(v13.written)
       || src.data == (void *)HIDWORD(v13.written) && src.tab > (internal_abi_ITab *)LODWORD(v13.written))
      && !v13.err.tab )
    {
      tab = io_EOF.tab;
      v10 = io_EOF.data;
    }

    err.tab = tab;
    err.data = v10;
  }

  return err;
}
