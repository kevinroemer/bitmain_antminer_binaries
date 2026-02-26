int32_t __cdecl skip_rows(FILE *asic_pattern_file_handle, int skip_count)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  test_pattern skip_pattern; // [sp+83Ch] [bp+83Ch] BYREF
  int32_t ret; // [sp+86Ch] [bp+86Ch]

  ret = 0;
  while ( skip_count-- )
  {
    ret = fread(&skip_pattern, 1u, 48u, asic_pattern_file_handle);
    if ( ret != 48 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: skip pattern from file error!\n", "skip_rows");
      strcpy(tmp1, "skip pattern from file error!");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  return 0;
}
