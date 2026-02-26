void __fastcall PostTestPattenTimeToServer(int a1)
{
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+414h] [bp+40Ch]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: test patten cost time: %d s\n", "http.c", 545, a1);
    }

    fclose(stream);
  }

  sprintf(s, "posttesttime.do?minertype=S9-PLUS&minerID=%s&testtime=%d", FPGA_ID_str, a1);
  PostMsgToTestPlatform(s);
}
