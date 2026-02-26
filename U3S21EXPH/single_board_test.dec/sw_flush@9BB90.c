int __cdecl sw_flush(float **matrix)
{
  size_t stacksize; // [sp+Ch] [bp+Ch] BYREF
  pthread_attr_t attr; // [sp+10h] [bp+10h] BYREF
  int ret; // [sp+34h] [bp+34h]

  ret = sub_4B48C(&attr);
  if ( ret )
  {
    sub_4B3FC("3: pthread_attr_init\n", 1u, 21u, (FILE *)stderr);
  }

  ret = sub_4B2FC(&attr, &stacksize);
  if ( ret )
  {
    sub_4B3FC("3: pthread_attr_getstacksize\n", 1u, 29u, (FILE *)stderr);
  }

  sub_4B38C("=====stack size: %u\n");
  show_sweep_summary(*matrix);
  return flush_eeprom_data(*matrix, g_rt.config->chain);
}
