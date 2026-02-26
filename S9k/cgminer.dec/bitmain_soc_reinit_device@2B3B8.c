void __cdecl bitmain_soc_reinit_device(cgpu_info *bitmain)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  if ( !status_error && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: reinit device, but do nothing here.\n",
        "driver-btm-soc.c",
        7441,
        "bitmain_soc_reinit_device");
    }

    fclose(pFile);
  }
}
