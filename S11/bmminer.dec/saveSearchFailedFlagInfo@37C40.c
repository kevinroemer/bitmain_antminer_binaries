int __fastcall saveSearchFailedFlagInfo(const char *a1)
{
  FILE *v2; // r0
  FILE *v3; // r4
  size_t v4; // r0

  v2 = fopen("/tmp/searcherror", "wb");
  if ( v2 )
  {
    v3 = v2;
    v4 = strlen(a1);
    fwrite(a1, 1u, v4 + 1, v3);
    fclose(v3);
  }

  system("cp /tmp/search /tmp/err1.log -f");
  system("cp /tmp/freq /tmp/err2.log -f");
  system("cp /tmp/lasttemp /tmp/err3.log -f");
  return j_system("sync");
}
