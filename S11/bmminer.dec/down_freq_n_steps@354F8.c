int __fastcall down_freq_n_steps(int a1, int *a2, int a3)
{
  int v5; // r6
  int v6; // r4
  int *v7; // r5
  int v8; // lr
  int v9; // r0
  FILE *v10; // r0
  FILE *v11; // r11
  FILE *v12; // r0
  FILE *v13; // r11
  __int16 v14; // r0
  bool v15; // cc
  int v16; // r4
  unsigned int v17; // r3
  unsigned int v18; // r0
  FILE *v20; // r0
  FILE *v21; // r6
  FILE *v22; // r0
  FILE *v23; // r4
  FILE *v24; // r0
  FILE *v25; // r4
  FILE *v26; // r0
  FILE *v27; // r4
  FILE *v28; // r0
  FILE *v29; // r4
  int v30; // r0

  if ( (unsigned int)log_level > 3 )
  {
    v28 = fopen(log_file, "a+");
    v29 = v28;
    if ( v28 )
    {
      fprintf(
        v28,
        "%s:%d:%s: down_freq_n_steps chain[%d] steps = %d\n",
        "driver-btm-c5.c",
        10120,
        "down_freq_n_steps",
        a1,
        a3);
    }

    fclose(v29);
  }

  v5 = 1;
  v6 = 0;
  v7 = a2;
  do
  {
    while ( 1 )
    {
      v8 = dev;
      v9 = *v7 - a3;
      *v7 = v9;
      set_frequency_with_addr_plldatai(v9, 0, (unsigned __int8)(*(_BYTE *)(v8 + 21549) * v6), a1);
      if ( (unsigned int)log_level > 3 )
      {
        v10 = fopen(log_file, "a+");
        v11 = v10;
        if ( v10 )
        {
          fprintf(v10, "Asic[%2d]:%s ", v6, *(_DWORD *)&_PRETTY_FUNCTION___14958[16 * *v7 + 40]);
        }

        fclose(v11);
        if ( (v5 & 7) == 0 && (unsigned int)log_level > 3 )
        {
          break;
        }
      }

      ++v6;
      ++v7;
      ++v5;
      if ( v6 == 84 )
      {
        goto LABEL_x55E2;
      }
    }

    v12 = fopen(log_file, "a+");
    v13 = v12;
    if ( v12 )
    {
      fputc(10, v12);
    }

    ++v6;
    fclose(v13);
    ++v7;
    ++v5;
  }
  while ( v6 != 84 );

LABEL_x55E2:
  if ( (unsigned int)log_level > 3 )
  {
    v26 = fopen(log_file, "a+");
    v27 = v26;
    if ( v26 )
    {
      fputc(10, v26);
    }

    fclose(v27);
  }

  v14 = strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * *a2 + 40], nullptr, 10);
  v15 = (unsigned int)log_level > 3;
  *(_WORD *)(dev + 21571) = v14;
  if ( v15 )
  {
    v20 = fopen(log_file, "a+");
    v21 = v20;
    if ( v20 )
    {
      fprintf(
        v20,
        "%s:%d:%s: max freq = %d\n",
        "driver-btm-c5.c",
        10157,
        "down_freq_n_steps",
        *(unsigned __int16 *)(dev + 21571));
    }

    fclose(v21);
    if ( (unsigned int)log_level <= 3 )
    {
      if ( (byte_805F7C & 4) == 0 )
      {
        goto LABEL_x5654;
      }

      goto LABEL_x5620;
    }

    v22 = fopen(log_file, "a+");
    v23 = v22;
    if ( v22 )
    {
      fprintf(
        v22,
        "%s:%d:%s: dev->timeout = %d\n",
        "driver-btm-c5.c",
        10159,
        "down_freq_n_steps",
        *(_DWORD *)(dev + 72));
    }

    fclose(v23);
  }

  if ( (byte_805F7C & 4) != 0 )
  {
LABEL_x5620:
    if ( word_805F8A )
    {
      v16 = dev;
      v17 = HIBYTE(word_805F8A) + 1000 * (unsigned __int8)word_805F8A;
    }
    else
    {
      v30 = calculate_core_number(*(unsigned __int8 *)(dev + 21548));
      v16 = dev;
      v17 = 90 * (*(unsigned __int8 *)(v16 + 21549) * (16777216 / v30) / *(unsigned __int16 *)(v16 + 21571)) / 100;
    }

    *(_DWORD *)(dev + 72) = v17;
    if ( v17 > 131071 )
    {
      *(_DWORD *)(v16 + 72) = 131071;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v24 = fopen(log_file, "a+");
    v25 = v24;
    if ( v24 )
    {
      fprintf(
        v24,
        "%s:%d:%s: dev->timeout = %d\n",
        "driver-btm-c5.c",
        10177,
        "down_freq_n_steps",
        *(_DWORD *)(dev + 72));
    }

    fclose(v25);
  }

LABEL_x5654:
  set_asic_ticket_mask(ticket_mask);
  set_hcnt(0);
  set_sno(0);
  cgsleep_ms(10);
  if ( opt_multi_version )
  {
    v18 = (*(_DWORD *)(dev + 72) * opt_multi_version) & 0x1FFFF | 0x80000000;
  }
  else
  {
    v18 = *(_DWORD *)(dev + 72) & 0x1FFFF | 0x80000000;
  }

  return set_time_out_control(v18);
}
