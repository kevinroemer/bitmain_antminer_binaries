void __fastcall writeLogFile_0(char *logstr)
{
  FILE *v2; // r4
  size_t v3; // r0

  v2 = fopen("/tmp/temp", word_4DE5C);
  if ( v2 )
  {
    v3 = strlen(logstr);
    fwrite(logstr, 1u, v3, v2);
    sub_A0DC(v2);
  }
}
