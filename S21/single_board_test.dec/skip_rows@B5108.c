int32_t __cdecl skip_rows(FILE *asic_pattern_file_handle, int skip_count)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  test_pattern_new skip_pattern; // [sp+138h] [bp+138h] BYREF
  int32_t ret; // [sp+144h] [bp+144h]

  ret = 0;
  while ( skip_count-- )
  {
    ret = fread(&skip_pattern, 1u, 12u, asic_pattern_file_handle);
    if ( ret != 12 )
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : skip pattern from file error!\n", "skip_rows");
      strcpy(tmp1, "skip pattern from file error!");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  return 0;
}
