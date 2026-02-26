int processTEST()
{
  int result; // r0
  FILE *v1; // r0
  int crc_count; // r0
  FILE *v3; // r0
  int v4; // r0
  FILE *v5; // [sp+Ch] [bp+4h]
  FILE *v6; // [sp+10h] [bp+8h]
  FILE *v7; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int v9; // [sp+1Ch] [bp+14h]

  result = readTestID();
  v9 = result;
  if ( result == 1 )
  {
    saveTestID(0);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: get TEST ID=%d getAsicNumTest \n", "main.c", 13105, 1);
      }

      fclose(stream);
    }

    test_show_register = 1;
    reset_crc_count(1);
    getAsicNumTest(1);
    if ( (unsigned int)log_level > 3 )
    {
      v1 = fopen(log_file, "a+");
      v7 = v1;
      if ( v1 )
      {
        crc_count = get_crc_count(v1);
        fprintf(v7, "%s:%d: TEST asicnum CRC error counter=%d\n", "main.c", 13112, crc_count);
      }

      fclose(v7);
    }

    goto LABEL_x1190;
  }

  if ( result == 2 )
  {
    saveTestID(0);
    if ( (unsigned int)log_level > 3 )
    {
      v6 = fopen(log_file, "a+");
      if ( v6 )
      {
        fprintf(v6, "%s:%d: get TEST ID=%d getAsicNumTest Without Reset \n", "main.c", 13121, v9);
      }

      fclose(v6);
    }

    test_show_register = 1;
    reset_crc_count(1);
    getAsicNumTest(0);
    if ( (unsigned int)log_level > 3 )
    {
      v3 = fopen(log_file, "a+");
      v5 = v3;
      if ( v3 )
      {
        v4 = get_crc_count(v3);
        fprintf(v5, "%s:%d: TEST asicnum CRC error counter=%d\n", "main.c", 13128, v4);
      }

      fclose(v5);
    }

LABEL_x1190:
    test_show_register = 0;
    return reset_crc_count(0);
  }

  return result;
}
