int __fastcall get_datestamp(char *a1, size_t a2, time_t *a3)
{
  time_t v4; // kr00_4
  struct tm *v6; // r0
  time_t v8; // [sp+1Ch] [bp-8h] BYREF

  v4 = a3[1];
  v8 = *a3;
  v6 = localtime(&v8);
  return snprintf(
           a1,
           a2,
           "[%d-%02d-%02d %02d:%02d:%02d.%03d]",
           v6->tm_year + 1900,
           v6->tm_mon + 1,
           v6->tm_mday,
           v6->tm_hour,
           v6->tm_min,
           v6->tm_sec,
           v4 / 1000);
}
