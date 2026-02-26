// compress/flate.(*dictWriter).Write
retval_10CCE8 __gostk compress_flate__ptr_dictWriter_Write(compress_flate_dictWriter_0 *w, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-1Ch]
  retval_10CCE8 v8; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  data = w->w.data;
  ((void (*)(void))w->w.tab->Fun[0])();
  return v8;
}
