void __fastcall PostSearchTimeToServer(int a1)
{
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+414h] [bp+40Ch]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: search freq cost time: %d s\n", "http.c", 516, a1);
    }

    fclose(stream);
  }

  sprintf(s, "postsearchtime.do?minertype=S9-PLUS&minerID=%s&searchtime=%d", FPGA_ID_str, a1);
  PostMsgToTestPlatform(s);
}
