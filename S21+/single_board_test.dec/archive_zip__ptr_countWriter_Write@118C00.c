// archive/zip.(*countWriter).Write
retval_118C00 __gostk archive_zip__ptr_countWriter_Write(archive_zip_countWriter_0 *w, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-1Ch]
  retval_118C00 v8; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  data = w->w.data;
  ((void (__fastcall *)(archive_zip_countWriter_0 *))w->w.tab->Fun[0])(w);
  w->count += v8._r0;
  return v8;
}
