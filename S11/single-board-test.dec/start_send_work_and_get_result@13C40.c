int __fastcall start_send_work_and_get_result(int a1)
{
  int v1; // r0
  int v2; // r0
  int nonce_fifo_interrupt; // r0
  int v4; // r0
  int result; // r0
  int v6; // [sp+Ch] [bp+4h]
  FILE *v7; // [sp+10h] [bp+8h]
  FILE *v8; // [sp+14h] [bp+Ch]
  FILE *v9; // [sp+18h] [bp+10h]
  FILE *v10; // [sp+1Ch] [bp+14h]
  int v11; // [sp+20h] [bp+18h]
  FILE *stream; // [sp+24h] [bp+1Ch]
  int v13; // [sp+28h] [bp+20h]
  int v14; // [sp+2Ch] [bp+24h]

  v6 = a1;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: start_send_work_and_get_result enter\n", "board_frq_tuning.c", 480);
    }

    a1 = fclose(stream);
  }

  chain_DataCount[v6] = 912;
  chain_ValidNonce[v6] = 76608;
  chain_PassCount[v6] = 912;
  v1 = reset_work_data(a1);
  if ( gBegin_get_nonce != 1 )
  {
    v2 = puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt(v2);
    v1 = set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v10 = fopen(log_file, "a+");
    if ( v10 )
    {
      fprintf(v10, "%s:%d: start send works on chain[%d]\n", "board_frq_tuning.c", 500, v6);
    }

    v1 = fclose(v10);
  }

  *(_BYTE *)(v6 + 16473460) = 1;
  send_func_all(v1);
  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    if ( v9 )
    {
      fprintf(v9, "%s:%d: wait recv nonce on chain[%d]\n", "board_frq_tuning.c", 505, v6);
    }

    fclose(v9);
  }

  v13 = 0;
  v14 = 0;
  while ( v14 <= 19 && valid_nonce_num[v6] < chain_ValidNonce[v6] )
  {
    if ( valid_nonce_num[v6] == v13 )
    {
      ++v14;
    }
    else
    {
      v14 = 0;
      v13 = valid_nonce_num[v6];
    }

    usleep(100000u);
  }

  gBegin_get_nonce = 0;
  start_receive = 0;
  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    if ( v8 )
    {
      fprintf(v8, "%s:%d: get nonces on chain[%d]\n", "board_frq_tuning.c", 524, v6);
    }

    fclose(v8);
  }

  get_result(v6, chain_PassCount[v6], chain_ValidNonce[v6]);
  v4 = SaveAsicCoreEnabledFlagByResultToTempRecord(v6);
  result = get_crc_count(v4);
  v11 = result;
  if ( (unsigned int)log_level > 3 )
  {
    v7 = fopen(log_file, "a+");
    if ( v7 )
    {
      fprintf(v7, "%s:%d: After TEST CRC error counter=%d\n", "board_frq_tuning.c", 530, v11);
    }

    return fclose(v7);
  }

  return result;
}
