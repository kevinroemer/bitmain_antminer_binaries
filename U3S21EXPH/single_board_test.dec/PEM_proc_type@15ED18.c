_BYTE *__fastcall PEM_proc_type(char *a1, int a2)
{
  const char *v3; // r5

  if ( a2 == 10 )
  {
    v3 = "ENCRYPTED";
  }

  else if ( a2 == 30 )
  {
    v3 = "MIC-CLEAR";
  }
  else
  {
    v3 = "BAD-TYPE";
    if ( a2 == 20 )
    {
      v3 = "MIC-ONLY";
    }
  }

  BUF_strlcat(a1, "Proc-Type: 4,", 1024u);
  BUF_strlcat(a1, v3, 1024u);
  return BUF_strlcat(a1, "\n", 1024u);
}
