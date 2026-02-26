int check_config_file()
{
  int result; // r0
  FILE *v1; // r0
  FILE *v2; // r4
  time_t timer; // [sp+Ch] [bp-60h] BYREF
  struct stat stat_buf; // [sp+10h] [bp-5Ch] BYREF

  time(&timer);
  result = _xstat(3, "/etc/config/pcbtemp", &stat_buf);
  if ( timer - stat_buf.st_mtim.tv_sec > 600 )
  {
    result = system("rm -rf /etc/config/pcbtemp");
    if ( (unsigned int)log_level > 3 )
    {
      v1 = fopen(log_file, "a+");
      v2 = v1;
      if ( v1 )
      {
        fprintf(
          v1,
          "%s:%d:%s: /etc/config/pcbtemp is too old, deleted\n",
          "driver-btm-c5.c",
          12010,
          "check_config_file");
      }

      return fclose(v2);
    }
  }

  return result;
}
