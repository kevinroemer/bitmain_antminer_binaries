bool __cdecl is_tempsensor_data_correct(temp_info_t temp_info)
{
  int v2; // r3
  FILE *pFile; // [sp+14h] [bp+4h]
  FILE *pFile_0; // [sp+18h] [bp+8h]
  FILE *pFile_1; // [sp+1Ch] [bp+Ch]
  FILE *pFile_2; // [sp+20h] [bp+10h]
  uint32_t i; // [sp+24h] [bp+14h]

  if ( temp_info.type == TMP451 )
  {
    if ( temp_info.num && temp_info.num <= 6 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= temp_info.num )
        {
          return 1;
        }

        if ( temp_info.pos[i] <= 0 || temp_info.pos[i] > 60 )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fprintf(
                pFile_1,
                "%s:%d:%s: Bad,temp_info.pos[%d] = %d\n",
                "temperature.c",
                529,
                "is_tempsensor_data_correct",
                i,
                temp_info.pos[i]);
            }

            fclose(pFile_1);
          }

          return 0;
        }

        v2 = temp_info.offset[i];
        if ( v2 < 0 )
        {
          v2 = -v2;
        }

        if ( v2 > 9 )
        {
          break;
        }
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: Bad,temp_info.pos[%d] = %d\n",
            "temperature.c",
            535,
            "is_tempsensor_data_correct",
            i,
            temp_info.offset[i]);
        }

        fclose(pFile_2);
      }

      return 0;
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Bad,temp_info.num = %d\n",
            "temperature.c",
            521,
            "is_tempsensor_data_correct",
            temp_info.num);
        }

        fclose(pFile_0);
      }

      return 0;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Bad,temp_info.type = %d\n",
          "temperature.c",
          515,
          "is_tempsensor_data_correct",
          temp_info.type);
      }

      fclose(pFile);
    }

    return 0;
  }
}
