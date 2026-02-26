int __fastcall json_dump_file(int a1, const char *a2, int a3)
{
  int v7; // [sp+10h] [bp+10h]
  FILE *stream; // [sp+14h] [bp+14h]

  stream = fopen(a2, "w");
  if ( !stream )
  {
    return -1;
  }

  v7 = json_dumpf(a1, (int)stream, a3);
  fclose(stream);
  return v7;
}
