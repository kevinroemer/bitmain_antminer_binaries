void __cdecl nonce_calc(int chain, unsigned int buf)
{
  FILE *pFile_0; // [sp+18h] [bp+8h]
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  unsigned int whose_nonce; // [sp+20h] [bp+10h]
  unsigned int which_core_nonce; // [sp+24h] [bp+14h]

  which_core_nonce = (unsigned __int8)buf;
  whose_nonce = HIBYTE(buf) / dev->addrInterval;
  if ( chain <= 15 && whose_nonce <= 59 && (unsigned __int8)buf <= 207u && buf )
  {
    ++calc_nonce_info.chain_asic_core_nonce_num[chain][whose_nonce][(unsigned __int8)buf];
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: buf [%x] is error!\n", "driver-btm-soc.c", 4176, "nonce_calc", buf);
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
          4177,
          "nonce_calc",
          chain,
          whose_nonce,
          which_core_nonce);
      }

      fclose(pFile_0);
    }
  }
}
