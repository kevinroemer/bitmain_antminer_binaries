void __cdecl init_pic_one_chain(const int chain)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( dev->chain_exist[chain] == 1 && !pic_init(chain) )
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Chain[%d] PIC init failed!\n", "driver-btm-soc.c", 5349, "init_pic_one_chain", chain);
      }

      fclose(pFile);
    }

    stop_mining("PIC init failed!\n");
  }
}
