// compress/flate.(*Writer).Close
error_0 __gostk compress_flate__ptr_Writer_Close(compress_flate_Writer_0 *w)
{
  int v1; // r10
  int v2; // r1
  int level_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  level_low = SLOBYTE(w->d.compressionLevel.level);
  return compress_flate__ptr_compressor_close(&w->d);
}
