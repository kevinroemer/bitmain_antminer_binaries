void __fastcall __noreturn stop_mining(const char *a1)
{
  FILE *v2; // r0
  FILE *v3; // r4

  if ( (unsigned int)log_level > 1 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(v2, "%s:%d:%s: %s\n", "driver-btm-c5.c", 12210, "stop_mining", a1);
    }

    fclose(v3);
  }

  while ( 1 )
  {
    processTEST();
    sleep(1u);
  }
}
