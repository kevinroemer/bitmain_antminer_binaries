void __fastcall PostSearchFailedInfoToServer(const char *a1)
{
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+414h] [bp+40Ch]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: post search failed code: %s\n", "http.c", 573, a1);
    }

    fclose(stream);
  }

  sprintf(s, "postfailedcode.do?minertype=S9-PLUS&minerID=%s&failedCode=%s", FPGA_ID_str, a1);
  PostMsgToTestPlatform(s);
}
