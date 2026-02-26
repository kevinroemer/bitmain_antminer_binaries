void __cdecl open_core_BM1393_pre_open(int chain, unsigned __int8 num, unsigned __int8 set)
{
  int dhash_acc_control; // r0
  int v4; // r0
  FILE *pFile; // [sp+10h] [bp+8h]
  uint8_t i; // [sp+17h] [bp+Fh]

  if ( set )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control((opt_multi_version << 8) & 0xF00 | dhash_acc_control & 0xFFFF7FDF | 0x8000);
    set_hash_counting_number(0);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: pre open core = %d\n", "driver-btm-soc.c", 3888, "open_core_BM1393_pre_open", num);
    }

    fclose(pFile);
  }

  if ( chain == All_Chain )
  {
    for ( i = 0; i <= 15u; ++i )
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
    set_dhash_acc_control((opt_multi_version << 8) & 0xF00 | v4 | 0x8000);
  }
}
