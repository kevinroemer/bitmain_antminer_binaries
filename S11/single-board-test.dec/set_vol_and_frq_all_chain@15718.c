int __fastcall set_vol_and_frq_all_chain(int result)
{
  int PICvoltageFromValue; // r0
  _DWORD *v2; // [sp+4h] [bp+4h]
  FILE *stream; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int k; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v2 = (_DWORD *)result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_vol_and_frq_all_chain enter\n", "board_frq_tuning.c", 1137);
    }

    result = fclose(stream);
  }

  for ( i = 0; i <= 15; ++i )
  {
    result = is_S9_Hydro(result);
    if ( result )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        result = get_board_index_S9_Hydro(i, nullptr);
        if ( !*((_BYTE *)v2 + result + 361864) )
        {
          goto LABEL_x57E4;
        }
      }
    }

    else if ( *((_DWORD *)&cgpu + i + 640568) && !*((_BYTE *)v2 + i + 361864) )
    {
LABEL_x57E4:
      result = is_S9_Hydro(result);
      if ( result )
      {
        for ( j = 0; j <= 83; ++j )
        {
          result = set_frequency_with_addr_plldatai(v2[i + 86034], 0, (unsigned __int8)(2 * j), (unsigned __int8)i);
        }
      }
      else
      {
        PICvoltageFromValue = getPICvoltageFromValue(v2[i + 86018]);
        result = set_pic_voltage((unsigned __int8)i, PICvoltageFromValue);
        for ( k = 0; *v2 > k; ++k )
        {
          result = set_frequency_with_addr_plldatai(v2[i + 86034], 0, (unsigned __int8)(2 * k), (unsigned __int8)i);
        }
      }

      continue;
    }
  }

  return result;
}
