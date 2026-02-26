void __fastcall __noreturn fix_vol_toPIC(int a1)
{
  int TotalRate; // r0
  FILE *stream; // [sp+8h] [bp+8h]

  TotalRate = GetTotalRate(a1);
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Error: S9+ can not call fix_vol_toPIC!\n", "main.c", 4380);
    }

    TotalRate = fclose(stream);
  }

  while ( 1 )
  {
    processTEST(TotalRate);
    TotalRate = sleep(1u);
  }
}
