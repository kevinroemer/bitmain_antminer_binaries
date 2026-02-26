bool __cdecl substr(char *src, uint32_t start, uint32_t length, char *dest)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF
  uint32_t source_string_length; // [sp+840h] [bp+840h]
  uint32_t i; // [sp+844h] [bp+844h]

  i = 0;
  source_string_length = strlen(src);
  if ( start + length <= source_string_length )
  {
    for ( i = 0; i < length; ++i )
    {
      dest[i] = src[i + start];
    }

    dest[i] = 0;
    return 1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: You want copy to many chars\n", "substr");
    strcpy(tmp1, "You want copy to many chars");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
