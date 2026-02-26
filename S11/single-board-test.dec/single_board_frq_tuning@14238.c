int __fastcall single_board_frq_tuning(int a1, int a2, int a3)
{
  int v4; // r0
  int TotalRate; // r0
  int v10; // [sp+24h] [bp+14h] BYREF
  int v11; // [sp+28h] [bp+18h] BYREF
  int v12; // [sp+2Ch] [bp+1Ch] BYREF
  int v13; // [sp+30h] [bp+20h] BYREF
  FILE *v14; // [sp+34h] [bp+24h]
  FILE *v15; // [sp+38h] [bp+28h]
  FILE *v16; // [sp+3Ch] [bp+2Ch]
  FILE *v17; // [sp+40h] [bp+30h]
  FILE *v18; // [sp+44h] [bp+34h]
  FILE *v19; // [sp+48h] [bp+38h]
  void *ptr; // [sp+4Ch] [bp+3Ch]
  FILE *v21; // [sp+50h] [bp+40h]
  FILE *v22; // [sp+54h] [bp+44h]
  FILE *stream; // [sp+58h] [bp+48h]
  unsigned __int8 v24; // [sp+5Fh] [bp+4Fh]
  int v25; // [sp+60h] [bp+50h]
  unsigned int v26; // [sp+64h] [bp+54h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: single_board_frq_tuning enter\n", "board_frq_tuning.c", 631);
    }

    fclose(stream);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v22 = fopen(log_file, "a+");
    if ( v22 )
    {
      fprintf(v22, "%s:%d: min_rate, des_rate, fix_volt:%d, %d, %d\n", "board_frq_tuning.c", 632, a1, a2, a3);
    }

    fclose(v22);
  }

  v13 = 0;
  v12 = 0;
  if ( (unsigned __int8)is_need_tuning(a1, a2, &v13, &v12) != 1 )
  {
    return 0;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v21 = fopen(log_file, "a+");
    if ( v21 )
    {
      fprintf(v21, "%s:%d: chain_index, board_rate : %d, %d\n", "board_frq_tuning.c", 641, v13, v12);
    }

    fclose(v21);
  }

  ptr = malloc(4210752u);
  if ( !ptr )
  {
    v19 = fopen(log_file, "a+");
    if ( v19 )
    {
      fprintf(v19, "Assert fail!! %s:%d: malloc fail!\n", "board_frq_tuning.c", 645);
    }

    fclose(v19);
    if ( !ptr )
    {
      _assert_fail("handle != ((void *)0)", "board_frq_tuning.c", 645u, "single_board_frq_tuning");
    }
  }

  tuning_backup((char *)ptr);
  v11 = last_success_freq[256 * v13];
  if ( (unsigned int)log_level > 3 )
  {
    v18 = fopen(log_file, "a+");
    if ( v18 )
    {
      fprintf(v18, "%s:%d: current board frq : %s\n", "board_frq_tuning.c", 649, (&freq_pll_1385)[4 * v11]);
    }

    fclose(v18);
  }

  v10 = a3;
  v25 = 0;
  while ( 1 )
  {
    board_init((_BYTE *)v13);
    if ( (unsigned __int8)get_next_level_vol_and_frq(v12, &v10, (unsigned int *)&v11) != 1 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v17 = fopen(log_file, "a+");
      if ( v17 )
      {
        fprintf(v17, "%s:%d: current board frq : %s\n", "board_frq_tuning.c", 667, (&freq_pll_1385)[4 * v11]);
      }

      fclose(v17);
    }

    set_vol_and_frq(v13, v10, v11);
    v4 = atoi((&freq_pll_1385)[4 * v11]);
    set_time_control_by_frq(v4);
    highest_voltage_open_core_on_chain(v13, v10);
    start_send_work_and_get_result(v13);
    v26 = check_result(v13, v12);
    ++v25;
    if ( (unsigned int)log_level > 3 )
    {
      v16 = fopen(log_file, "a+");
      if ( v16 )
      {
        fprintf(v16, "%s:%d: test %d times for chain %d, status = %d\n", "board_frq_tuning.c", 683, v25, v13, v26);
      }

      fclose(v16);
    }

    if ( v26 < 2 )
    {
      goto LABEL_x5FE;
    }
  }

  v26 = 3;
  if ( (unsigned int)log_level > 1 )
  {
    v15 = fopen(log_file, "a+");
    if ( v15 )
    {
      fprintf(v15, "%s:%d: cannot get next level of voltage or freqency.", "board_frq_tuning.c", 663);
    }

    fclose(v15);
  }

LABEL_x5FE:
  v24 = 1;
  if ( v26 )
  {
    tuning_restore((int)ptr, v13);
    v24 = 0;
  }

  free(ptr);
  saving_status_after_test(v13);
  if ( (unsigned int)log_level > 3 )
  {
    v14 = fopen(log_file, "a+");
    if ( v14 )
    {
      TotalRate = GetTotalRate();
      fprintf(v14, "%s:%d: Total rate = %d\n", "board_frq_tuning.c", 708, TotalRate);
    }

    fclose(v14);
  }

  return v24;
}
