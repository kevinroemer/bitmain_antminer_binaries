void __cdecl nonce_calc(int chain, unsigned int buf)
{
  FILE *pFile_0; // [sp+20h] [bp-14h]
  FILE *pFile; // [sp+24h] [bp-10h]
  uint32_t whose_nonce; // [sp+28h] [bp-Ch]
  uint32_t which_core_nonce; // [sp+2Ch] [bp-8h]

  which_core_nonce = get_core_id((nonce_format_t)buf);
  whose_nonce = get_asic_id((nonce_format_t)buf);
  if ( chain <= 15 && whose_nonce <= 47 && which_core_nonce < 672 && buf )
  {
    ++calc_nonce_info.chain_asic_core_nonce_num[chain][whose_nonce][which_core_nonce];
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: buf [%x] is error!\n", "driver-btm-soc.c", 4500, "nonce_calc", buf);
      }

      fclose(pFile);
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: chain = %d,chip = %d,core = %d\n",
          "driver-btm-soc.c",
          4501,
          "nonce_calc",
          chain,
          whose_nonce,
          which_core_nonce);
      }

      fclose(pFile_0);
    }
  }
}
