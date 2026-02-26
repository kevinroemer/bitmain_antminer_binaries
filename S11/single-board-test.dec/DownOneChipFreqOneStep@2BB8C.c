int DownOneChipFreqOneStep()
{
  int result; // r0
  FILE *stream; // [sp+8h] [bp+0h]
  FILE *v2; // [sp+Ch] [bp+4h]
  FILE *v3; // [sp+10h] [bp+8h]
  int v4; // [sp+14h] [bp+Ch]
  int v5; // [sp+18h] [bp+10h]
  int v6; // [sp+1Ch] [bp+14h]
  int BoardRate; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]
  int j; // [sp+24h] [bp+1Ch]

  BoardRate = 0;
  v4 = -1;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 && (!BoardRate || GetBoardRate(i) > BoardRate) )
    {
      BoardRate = GetBoardRate(i);
      v4 = i;
    }
  }

  if ( v4 < 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Fatal Error: DownOneChipFreqOneStep has Wrong chain index=%d\n", "main.c", 7074, v4);
      }

      fclose(stream);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  v6 = 0;
  v5 = -1;
  for ( j = 0; j <= 83; ++j )
  {
    if ( !v6 || last_success_freq[256 * v4 + j] > v6 )
    {
      v5 = j;
      v6 = last_success_freq[256 * v4 + j];
    }
  }

  if ( v5 < 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v2 = fopen(log_file, "a+");
      if ( v2 )
      {
        fprintf(
          v2,
          "%s:%d: Fatal Error: DownOneChipFreqOneStep Chain[%d] has Wrong chip index=%d\n",
          "main.c",
          7090,
          v4,
          v5);
      }

      fclose(v2);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  if ( v6 <= 4 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v3 = fopen(log_file, "a+");
      if ( v3 )
      {
        fprintf(
          v3,
          "%s:%d: Fatal Error: DownOneChipFreqOneStep Chain[%d] has no chip can down freq!!!\n",
          "main.c",
          7097,
          v4);
      }

      fclose(v3);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  result = (unsigned __int8)--last_success_freq[256 * v4 + v5];
  *((_BYTE *)&chain_pic_buf + 128 * v4 + v5 + 2) = last_success_freq[256 * v4 + v5];
  return result;
}
