int __fastcall getAsicNumTest(char a1)
{
  int result; // r0
  int v2; // r0
  int dhash_acc_control; // r0
  FILE *v5; // [sp+10h] [bp+8h]
  FILE *v6; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]
  int j; // [sp+1Ch] [bp+14h]

  for ( i = 0; i <= 15; ++i )
  {
    testDone[i] = 0;
  }

  puts("clement2 init_fpga");
  if ( a1 )
  {
    start_pic_heart = 0;
    pthread_mutex_lock(&iic_mutex);
    reset_fpga();
    pthread_mutex_unlock(&iic_mutex);
    send_pic_heart_once();
    start_pic_heart = 1;
  }

  reset_global_arg();
  start_receive = 1;
  gStartTest = 0;
  puts("clement reset_hashboard");
  if ( a1 )
  {
    set_reset_allhashboard(1);
    sleep(3u);
    set_reset_allhashboard(0);
    sleep(1u);
  }

  puts("\n--- set command mode");
  if ( dword_FB5DF4 )
  {
    dword_163B950 = 1;
    result = puts("set command mode to FIL");
  }
  else
  {
    v2 = puts("clement2 set_dhash_acc_control vil");
    dhash_acc_control = get_dhash_acc_control(v2);
    result = set_dhash_acc_control(dhash_acc_control & 0xFFFF7EDF | 0x8100);
    dword_163B950 = 0;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: set command mode to VIL\n", "main.c", 12869);
      }

      result = fclose(stream);
    }
  }

  if ( dword_7B4C78 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v6 = fopen(log_file, "a+");
      if ( v6 )
      {
        fprintf(v6, "%s:%d: \n--- check asic number\n", "main.c", 12875);
      }

      result = fclose(v6);
    }

    for ( j = 0; j <= 15; ++j )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) == 1 )
      {
        result = check_asic_reg_oneChain(j, CHIP_ADDRESS);
        if ( (unsigned int)log_level > 3 )
        {
          v5 = fopen(log_file, "a+");
          if ( v5 )
          {
            fprintf(
              v5,
              "%s:%d: check chain[%d]: asicNum = %d\n",
              "main.c",
              12882,
              j,
              *(unsigned __int8 *)(j + 23312792));
          }

          result = fclose(v5);
        }
      }
    }
  }

  return result;
}
