// net.(*file).readLine
retval_1D1EC4 __gostk net__ptr_file_readLine(net_file_0 *f)
{
  int v1; // r10
  int v2; // r1
  net_file_0 *v3; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  signed __int32 min; // r2
  internal_abi_ITab *tab; // r1
  void *data; // r2
  net_file_0 *v9; // r3
  _BOOL4 v10; // r0
  _BOOL4 v11; // r0
  signed __int32 v12; // r2
  io_Reader_0 r; // [sp+4h] [bp-30h]
  retval_1D1EC4 r_4; // [sp+8h] [bp-2Ch]
  _slice_uint8 buf; // [sp+Ch] [bp-28h]
  retval_9ABB4 v16; // [sp+1Ch] [bp-18h]
  signed __int32 v17; // [sp+2Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  r_4 = net__ptr_file_getLineFromData(f);
  if ( r_4.ok )
  {
    return r_4;
  }

  v3 = f;
  len = f->data.len;
  cap = f->data.cap;
  if ( len < cap )
  {
    v17 = f->data.len;
    min = cap - len;
    r.tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader;
    r.data = f->file;
    buf.array = &f->data.array[len & (-min >> 31)];
    buf.len = min;
    buf.cap = min;
    v16 = io_ReadAtLeast(r, buf, min);
    tab = v16.err.tab;
    data = v16.err.data;
    if ( v16.n < 0 )
    {
      v9 = f;
    }
    else
    {
      v9 = f;
      if ( f->data.cap < (unsigned int)(v17 + v16.n) )
      {
        v12 = f->data.cap;
        runtime_panicSliceAcap();
      }

      f->data.len = v17 + v16.n;
    }

    if ( v16.err.tab == io_EOF.tab )
    {
      v10 = runtime_ifaceeq(v16.err.tab, v16.err.data, io_EOF.data);
      tab = v16.err.tab;
      data = v16.err.data;
      v9 = f;
    }
    else
    {
      v10 = 0;
    }

    if ( v10
      || (tab == io_ErrUnexpectedEOF.tab
        ? (v11 = runtime_ifaceeq(tab, data, io_ErrUnexpectedEOF.data), v9 = f)
        : (net_file_0 *)(v11 = 0),
          v11) )
    {
      v9->atEOF = 1;
    }

    v3 = v9;
  }

  return net__ptr_file_getLineFromData(v3);
}
