int __fastcall save_freq_toPIC(int a1, int a2)
{
  int result; // r0
  int v3; // r3
  int v6; // [sp+1Ch] [bp+Ch] BYREF
  int v7; // [sp+20h] [bp+10h] BYREF
  _BYTE v8[8]; // [sp+24h] [bp+14h] BYREF
  FILE *v9; // [sp+2Ch] [bp+1Ch]
  FILE *v10; // [sp+30h] [bp+20h]
  FILE *v11; // [sp+34h] [bp+24h]
  FILE *v12; // [sp+38h] [bp+28h]
  FILE *stream; // [sp+3Ch] [bp+2Ch]
  int v14; // [sp+40h] [bp+30h]
  char v15; // [sp+46h] [bp+36h]
  unsigned __int8 PICvoltageFromValue; // [sp+47h] [bp+37h]
  int i; // [sp+48h] [bp+38h]
  int j; // [sp+4Ch] [bp+3Ch]

  PICvoltageFromValue = 0;
  v15 = 0;
  get_mac("eth0", (int)v8);
  chain_vol_added[a1] = 0;
  PICvoltageFromValue = getPICvoltageFromValue(chain_vol_value[a1]);
  v14 = chain_vol_value[a1];
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: special fix hash_voltage pic value = %d [%d] of Chain[%d], voladded=%d\n",
        "main.c",
        6586,
        PICvoltageFromValue,
        v14,
        a1,
        chain_vol_added[a1]);
    }

    fclose(stream);
  }

  set_pic_voltage();
  result = puts("\nwrite freq index into pic");
  *((_BYTE *)&chain_pic_buf + 128 * a1) = 125;
  if ( (unsigned int)log_level > 3 )
  {
    v12 = fopen(log_file, "a+");
    if ( v12 )
    {
      fprintf(v12, "%s:%d: \nWrite freq to PIC : \n", "main.c", 6766);
    }

    result = fclose(v12);
  }

  for ( i = 0; i <= 83; ++i )
  {
    if ( g_is_low_power_hashrate_scan )
    {
      v7 = 0;
      v6 = 0;
      for ( j = 0; j <= 3; ++j )
      {
        getBoardTestVoltageAndFreqForS11LowPowerMode(j, &v6, &v7);
        if ( *(_DWORD *)(4 * i + a2) == v7 )
        {
          break;
        }
      }

      if ( (i & 3) == 0 )
      {
        *((_BYTE *)&chain_pic_buf + 128 * a1 + i / 4 + 91) = 0;
      }

      LOBYTE(v3) = i & 3;
      if ( i <= 0 )
      {
        v3 = -(-i & 3);
      }

      result = (unsigned __int8)((j << (2 * v3)) | *((_BYTE *)&chain_pic_buf + 128 * a1 + i / 4 + 91));
      *((_BYTE *)&chain_pic_buf + 128 * a1 + i / 4 + 91) = result;
    }
    else
    {
      result = (unsigned __int8)*(_DWORD *)(4 * i + a2);
      *((_BYTE *)&chain_pic_buf + 128 * a1 + i + 2) = *(_DWORD *)(4 * i + a2);
    }

    if ( (unsigned int)log_level > 1 )
    {
      v11 = fopen(log_file, "a+");
      if ( v11 )
      {
        fprintf(v11, "Freq[%02d]=%s\t", i, (&freq_pll_1385)[4 * *(_DWORD *)(4 * i + a2)]);
      }

      result = fclose(v11);
    }

    if ( !(i % 7) && (unsigned int)log_level > 1 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fputc(10, v10);
      }

      result = fclose(v10);
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    if ( v9 )
    {
      fputc(10, v9);
    }

    return fclose(v9);
  }

  return result;
}
