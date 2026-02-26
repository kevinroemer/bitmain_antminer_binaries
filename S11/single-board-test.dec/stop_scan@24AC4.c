void __fastcall __noreturn stop_scan(const char *a1)
{
  char *v1; // r0
  unsigned int v2; // r0

  v1 = strncpy((char *)search_failed_info, a1, 64u);
  v2 = saveSearchFailedFlagInfo(v1);
  searchStatus = 2;
  while ( 1 )
  {
    processTEST(v2);
    v2 = sleep(1u);
  }
}
