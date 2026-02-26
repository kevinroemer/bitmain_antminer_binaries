void fix_pattern_file()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  fix_pattern_file::pattern_struct_in_file work_in_file; // [sp+134h] [bp+134h] BYREF
  int fsize; // [sp+140h] [bp+140h]
  FILE *fp_w; // [sp+144h] [bp+144h]
  FILE *fp_r; // [sp+148h] [bp+148h]
  int pattern; // [sp+14Ch] [bp+14Ch]
  int core; // [sp+150h] [bp+150h]
  int asic; // [sp+154h] [bp+154h]

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s :  \n", "fix_pattern_file");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  fp_r = fopen("/mnt/card/BM1368-pattern/pattern_16midstate.bin", "r");
  fp_w = fopen("/mnt/card/BM1368-pattern/pattern_16midstate_1376.bin", "rw");
  fsize = 0;
  for ( asic = 0; asic <= 215; ++asic )
  {
    for ( core = 0; core < 1280; ++core )
    {
      for ( pattern = 0; pattern <= 7; ++pattern )
      {
        fsize = fread(&work_in_file, 1u, 12u, fp_r);
        if ( fsize != 12 )
        {
          print_time_stamp(time_stamp, 48);
          printf((const char *)&off_1F9BC0, time_stamp);
          printf("%s : read pattern err.\n", "fix_pattern_file");
          strcpy(tmp1, "read pattern err.");
          log_to_file(tmp1, time_stamp);
        }

        if ( core <= 1275 )
        {
          fsize = fwrite(&work_in_file, 1u, 12u, fp_w);
          if ( fsize != 12 )
          {
            print_time_stamp(time_stamp, 48);
            printf((const char *)&off_1F9BC0, time_stamp);
            printf("%s : write pattern err.\n", "fix_pattern_file");
            strcpy(tmp1, "write pattern err.");
            log_to_file(tmp1, time_stamp);
          }
        }
      }
    }
  }

  fclose(fp_r);
  fclose(fp_w);
}
