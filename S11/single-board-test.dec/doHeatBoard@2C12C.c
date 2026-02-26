void __fastcall __noreturn doHeatBoard(unsigned int a1)
{
  FILE *stream; // [sp+8h] [bp+8h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Error: S9+ can not call doHeatBoard!\n", "main.c", 7329);
    }

    a1 = fclose(stream);
  }

  while ( 1 )
  {
    processTEST(a1);
    a1 = sleep(1u);
  }
}
