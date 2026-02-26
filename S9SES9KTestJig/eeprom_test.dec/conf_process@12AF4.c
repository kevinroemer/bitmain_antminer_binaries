bool __cdecl conf_process(int chain, uint16_t (*freq_data)[9], const char *str)
{
  int v4; // r4
  int v5; // r0
  char chain_stamp[16]; // [sp+14h] [bp+14h] BYREF
  char temp_index[16]; // [sp+24h] [bp+24h] BYREF
  char temp_freq[16]; // [sp+34h] [bp+34h] BYREF
  int stamp_flag[110]; // [sp+54h] [bp+54h]
  int line_flag[110]; // [sp+20Ch] [bp+20Ch]
  int str_len; // [sp+3C4h] [bp+3C4h]
  int i_1; // [sp+3C8h] [bp+3C8h]
  int i_0; // [sp+3CCh] [bp+3CCh]
  int i; // [sp+3D0h] [bp+3D0h]
  int stamp_num; // [sp+3D4h] [bp+3D4h]
  int line_num; // [sp+3D8h] [bp+3D8h]
  bool ret; // [sp+3DFh] [bp+3DFh]

  line_num = 0;
  stamp_num = 0;
  str_len = strlen(str) + 1;
  sprintf(chain_stamp, "chain %d", chain + 1);
  if ( strstr(str, chain_stamp) )
  {
    printf("now set: %s freq array ...\n", chain_stamp);
    for ( i = 0; i < str_len; ++i )
    {
      if ( str[i] == 10 || !str[i] )
      {
        line_flag[line_num++] = i;
      }
    }

    for ( i_0 = 0; i_0 < str_len; ++i_0 )
    {
      if ( str[i_0] == 58 )
      {
        stamp_flag[stamp_num++] = i_0;
      }
    }

    for ( i_1 = 0; i_1 < stamp_num; ++i_1 )
    {
      memset(temp_freq, 0, sizeof(temp_freq));
      strncpy(temp_freq, &str[stamp_flag[i_1] + 1], line_flag[i_1 + 1] - stamp_flag[i_1] - 1);
      temp_freq[line_flag[i_1 + 1] - stamp_flag[i_1]] = 0;
      memset(temp_index, 0, sizeof(temp_index));
      strncpy(temp_index, &str[line_flag[i_1] + 1], stamp_flag[i_1] - line_flag[i_1] - 1);
      temp_index[line_flag[i_1 + 1] - stamp_flag[i_1]] = 0;
      v4 = atoi(temp_index);
      v5 = atoi(temp_freq);
      ret = set_freq_array(v4, freq_data, v5);
    }

    return ret;
  }
  else
  {
    puts("conf file format is incorrect, please check!");
    return 0;
  }
}
