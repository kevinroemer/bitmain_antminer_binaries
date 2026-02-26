void __fastcall saveSearchFailedFlagInfo(char *search_failed_info)
{
  FILE *v2; // r4
  size_t v3; // r0

  v2 = fopen("/tmp/searcherror", "wb");
  if ( v2 )
  {
    v3 = strlen(search_failed_info);
    fwrite(search_failed_info, 1u, v3 + 1, v2);
    fclose(v2);
  }

  system("cp /tmp/search /tmp/err1.log -f");
  system("cp /tmp/freq /tmp/err2.log -f");
  sub_A11C("cp /tmp/lasttemp /tmp/err3.log -f");
}
