// archive/zip.init.0.func1
retval_118C98 __gostk archive_zip_init_0_func1(io_Writer_0 w)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  archive_zip_nopCloser *p_archive_zip_nopCloser; // r0
  void *data; // r1
  retval_118C98 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  p_archive_zip_nopCloser = (archive_zip_nopCloser *)runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_nopCloser);
  p_archive_zip_nopCloser->Writer.tab = w.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = w.data;
    *v1 = w.data;
  }
  else
  {
    data = w.data;
  }

  p_archive_zip_nopCloser->Writer.data = data;
  result._r0.tab = (internal_abi_ITab *)go_itab__ptr_archive_zip_nopCloser_comma_io_WriteCloser;
  result._r0.data = p_archive_zip_nopCloser;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
