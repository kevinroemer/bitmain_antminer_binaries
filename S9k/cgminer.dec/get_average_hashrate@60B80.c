double __cdecl get_average_hashrate(uint32_t minutes)
{
  double result; // r0
  uint32_t minutesa; // [sp+1Ch] [bp+4h]
  FILE *pFile; // [sp+24h] [bp+Ch]
  FILE *pFile_7; // [sp+28h] [bp+10h]
  FILE *pFile_6; // [sp+2Ch] [bp+14h]
  FILE *pFile_5; // [sp+30h] [bp+18h]
  FILE *pFile_4; // [sp+34h] [bp+1Ch]
  FILE *pFile_3; // [sp+38h] [bp+20h]
  FILE *pFile_2; // [sp+3Ch] [bp+24h]
  FILE *pFile_1; // [sp+40h] [bp+28h]
  FILE *pFile_0; // [sp+44h] [bp+2Ch]
  double hash_rate; // [sp+48h] [bp+30h]
  double diff_secs; // [sp+50h] [bp+38h]
  double diff_hashrate; // [sp+58h] [bp+40h]
  int32_t start_index; // [sp+68h] [bp+50h]
  int32_t end_index; // [sp+6Ch] [bp+54h]

  minutesa = minutes;
  if ( length > 1 )
  {
    if ( minutes >= length - 1 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(hash_log, 3u);
        pFile_0 = fopen(hash_log, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: minutes = %d,max length = %d,use minute = %d instead\n",
            "hash_rate.c",
            129,
            "get_average_hashrate",
            minutesa,
            length,
            length - 1);
        }

        minutes = fclose(pFile_0);
      }

      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: minutes = %d beyond max length = %d,use minute = %d instead\n",
            "hash_rate.c",
            130,
            "get_average_hashrate",
            minutesa,
            length,
            length - 1);
        }

        minutes = fclose(pFile_1);
      }

      minutesa = length - 1;
    }

    diff_secs = (double)(60 * minutesa);
    start_index = thash_index;
    if ( (int)(thash_index - minutesa) >= 0 )
    {
      end_index = thash_index - minutesa;
    }
    else
    {
      end_index = thash_index - minutesa + 65;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(hash_log, 3u);
      pFile_2 = fopen(hash_log, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: start_index = %d, end_index = %d\n",
          "hash_rate.c",
          144,
          "get_average_hashrate",
          start_index,
          end_index);
      }

      minutes = fclose(pFile_2);
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: start_index = %d, end_index = %d\n",
          "hash_rate.c",
          145,
          "get_average_hashrate",
          start_index,
          end_index);
      }

      minutes = fclose(pFile_3);
    }

    diff_hashrate = thashrate_array[start_index] - thashrate_array[end_index];
    hash_rate = diff_hashrate / diff_secs;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(hash_log, 3u);
      pFile_4 = fopen(hash_log, "a+");
      if ( pFile_4 )
      {
        fprintf(
          pFile_4,
          "%s:%d:%s: diff_hashrate = %.3f, diff_secs = %.0f\n",
          "hash_rate.c",
          151,
          "get_average_hashrate",
          diff_hashrate,
          diff_secs);
      }

      minutes = fclose(pFile_4);
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_5 = fopen(log_file, "a+");
      if ( pFile_5 )
      {
        fprintf(
          pFile_5,
          "%s:%d:%s: diff_hashrate = %.3f, diff_secs = %.0f\n",
          "hash_rate.c",
          152,
          "get_average_hashrate",
          diff_hashrate,
          diff_secs);
      }

      minutes = fclose(pFile_5);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(hash_log, 3u);
      pFile_6 = fopen(hash_log, "a+");
      if ( pFile_6 )
      {
        fprintf(
          pFile_6,
          "%s:%d:%s: [%d] minutes ave hashrate : [%.3f] THash/s\n",
          "hash_rate.c",
          154,
          "get_average_hashrate",
          minutesa,
          hash_rate);
      }

      minutes = fclose(pFile_6);
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(
          pFile_7,
          "%s:%d:%s: [%d] minutes ave hashrate : [%.3f] THash/s\n",
          "hash_rate.c",
          155,
          "get_average_hashrate",
          minutesa,
          hash_rate);
      }

      minutes = fclose(pFile_7);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: hash rate data is not enough!\n", "hash_rate.c", 123, "get_average_hashrate");
    }

    minutes = fclose(pFile);
  }

  LODWORD(result) = minutes;
  return result;
}
