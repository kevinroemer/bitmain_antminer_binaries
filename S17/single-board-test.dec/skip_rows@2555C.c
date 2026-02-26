int __fastcall skip_rows(FILE *stream, int count)
{
  char str[1028]; // [sp+0h] [bp-404h] BYREF

  memset(str, 0, 1024u);
  for ( ; count; --count )
  {
    fgets(str, 1023, stream);
  }

  return 0;
}
