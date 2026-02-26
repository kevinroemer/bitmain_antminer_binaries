// compress/flate.(*decompressor).Close
error_0 __gostk compress_flate__ptr_decompressor_Close(compress_flate_decompressor_0 *f)
{
  int v1; // r10
  int v2; // r1
  compress_flate_decompressor_0 *v3; // r0
  char tab; // t1
  error_0 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = f;
  tab = (char)f->r.tab;
  if ( io_EOF.tab != f->err.tab )
  {
    return v3->err;
  }

  if ( !runtime_ifaceeq(f->err.tab, f->err.data, io_EOF.data) )
  {
    v3 = f;
    return v3->err;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
