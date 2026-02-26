void __cdecl open_core_BM1391_pre_open(int chain, unsigned int num, unsigned __int8 set)
{
  int dhash_acc_control; // r0
  int v4; // r0
  FILE *pFile; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  if ( set )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF701F | 0x8100);
    set_hash_counting_number(0);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: pre open core = %d\n", "driver-btm-soc.c", 4153, "open_core_BM1391_pre_open", num);
    }

    fclose(pFile);
  }

  if ( chain == All_Chain )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] == 1 )
      {
        pre_open_core_one_chain(num, i);
      }
    }
  }
  else
  {
    pre_open_core_one_chain(num, chain);
  }

  if ( set )
  {
    v4 = get_dhash_acc_control();
    set_dhash_acc_control(v4 | 0x8000 | ((_WORD)opt_multi_version << 8) & 0xF00);
  }
}
