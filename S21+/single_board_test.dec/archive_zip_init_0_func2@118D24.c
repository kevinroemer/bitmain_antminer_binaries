// archive/zip.init.0.func2
retval_118D24 __gostk archive_zip_init_0_func2(io_Writer_0 w)
{
  int v1; // r10
  int v2; // r1
  retval_118D24 result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  result._r0 = archive_zip_newFlateWriter(w);
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
