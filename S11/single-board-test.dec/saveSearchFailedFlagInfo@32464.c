void saveSearchFailedFlagInfo()
{
  size_t v0; // r0
  FILE *s; // [sp+4h] [bp+4h]

  s = fopen("/tmp/searcherror", "wb");
  if ( s )
  {
    v0 = strlen((const char *)search_failed_info);
    fwrite(search_failed_info, 1u, v0 + 1, s);
    fclose(s);
  }

  system("cp /tmp/search /tmp/err1.log -f");
  system("cp /tmp/freq /tmp/err2.log -f");
  system("cp /tmp/lasttemp /tmp/err3.log -f");
  system("sync");
  PostSearchFailedInfoToServer((const char *)search_failed_info);
}
