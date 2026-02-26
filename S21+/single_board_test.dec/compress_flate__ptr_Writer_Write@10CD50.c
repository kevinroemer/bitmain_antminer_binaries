// compress/flate.(*Writer).Write
retval_10CD50 __gostk compress_flate__ptr_Writer_Write(compress_flate_Writer_0 *w, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  int level_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  level_low = SLOBYTE(w->d.compressionLevel.level);
  return compress_flate__ptr_compressor_write(&w->d, data);
}
