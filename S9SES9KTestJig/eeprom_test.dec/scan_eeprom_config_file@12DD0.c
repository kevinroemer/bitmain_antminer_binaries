bool __cdecl scan_eeprom_config_file(const char *conf_file_path, uint16_t (*freq_data)[12][9])
{
  int chain_msg_len[17]; // [sp+44Ch] [bp+44Ch] BYREF
  char *file_buf; // [sp+490h] [bp+490h]
  int file_length; // [sp+494h] [bp+494h]
  FILE *fp; // [sp+498h] [bp+498h]
  int i_4; // [sp+49Ch] [bp+49Ch]
  int i_3; // [sp+4A0h] [bp+4A0h]
  int i_2; // [sp+4A4h] [bp+4A4h]
  int j; // [sp+4A8h] [bp+4A8h]
  int i_1; // [sp+4ACh] [bp+4ACh]
  int i_0; // [sp+4B0h] [bp+4B0h]
  int i; // [sp+4B4h] [bp+4B4h]
  int freq_set_num; // [sp+4B8h] [bp+4B8h]
  bool ret; // [sp+4BFh] [bp+4BFh]
  _DWORD vars0[2]; // [sp+4C0h] [bp+4C0h] BYREF

  fp = fopen(conf_file_path, "r");
  if ( fp )
  {
    fseek(fp, 0, 2);
    file_length = ftell(fp);
    fseek(fp, 0, 0);
    file_buf = (char *)malloc(file_length);
    if ( file_buf )
    {
      memset(file_buf, 0, file_length);
      for ( i_0 = 0; i_0 <= 15; ++i_0 )
      {
        vars0[i_0 - 45] = malloc(1024u);
        if ( !vars0[i_0 - 45] )
        {
          perror("failed to allocate memory for chain_msg_ptr!\n");
          return 0;
        }

        memset((void *)vars0[i_0 - 45], 0, 1024u);
      }

      fread(file_buf, file_length, 1u, fp);
      i_1 = 0;
      j = 1;
      while ( i_1 < file_length )
      {
        if ( file_buf[i_1] == 10 && file_buf[i_1 + 1] == 10 )
        {
          chain_msg_len[j++] = i_1;
          freq_set_num = j;
          if ( j > 16 )
          {
            break;
          }
        }

        ++i_1;
      }

      chain_msg_len[0] = 0;
      vars0[freq_set_num - 29] = strlen(file_buf);
      for ( i_2 = 0; i_2 < freq_set_num; ++i_2 )
      {
        strncpy((char *)vars0[i_2 - 45], &file_buf[vars0[i_2 - 29]], vars0[i_2 - 28] - vars0[i_2 - 29]);
        if ( strstr((const char *)vars0[i_2 - 45], "\n\n") )
        {
          strncpy((char *)vars0[i_2 - 45], (const char *)(vars0[i_2 - 45] + 2), vars0[i_2 - 28] - vars0[i_2 - 29]);
        }
      }

      for ( i_3 = 0; i_3 <= 15; ++i_3 )
      {
        if ( chain_list[i_3] )
        {
          ret = conf_process(i_3, (uint16_t (*)[9])(*freq_data)[12 * i_3], (const char *)vars0[i_3 - 45]);
          if ( !ret )
          {
            return 0;
          }

          travel_array((uint16_t (*)[9])(*freq_data)[12 * i_3]);
        }
      }

      if ( file_buf )
      {
        free(file_buf);
        file_buf = nullptr;
      }

      for ( i_4 = 0; i_4 <= 15; ++i_4 )
      {
        if ( vars0[i_4 - 45] )
        {
          free((void *)vars0[i_4 - 45]);
          vars0[i_4 - 45] = 0;
        }
      }

      fclose(fp);
      return ret;
    }
    else
    {
      perror("failed to allocate memory for file_buf!\n");
      return 0;
    }
  }
  else
  {
    printf("%s : dose not exist, will use default freq configure\n", conf_file_path);
    for ( i = 0; i <= 15; ++i )
    {
      if ( chain_list[i] )
      {
        printf("now set: chain %d freq array ...\n", i);
        memcpy((*freq_data)[12 * i], def_freq_data, sizeof(uint16_t[12][9]));
        travel_array((uint16_t (*)[9])(*freq_data)[12 * i]);
      }
    }

    return 1;
  }
}
