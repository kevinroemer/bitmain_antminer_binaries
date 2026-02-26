bool __cdecl disable_hash_board(STATUS_CODE status_value)
{
  int dhash_acc_control; // r0
  FILE *pFile; // [sp+10h] [bp+8h]
  int i; // [sp+14h] [bp+Ch]

  if ( has_disabled_flag_11871 )
  {
    return has_disabled_flag_11871;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: disable_pic_dac as status_value %d\n",
        "temperature.c",
        1124,
        "disable_hash_board",
        status_value);
    }

    fclose(pFile);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      disable_pic_dac(i);
    }
  }

  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  has_disabled_flag_11871 = 1;
  return 1;
}
