int __fastcall json_dump_file(const json_t *json, const char *path, size_t flags)
{
  FILE *v5; // r4
  int v6; // r5

  v5 = fopen(path, "w");
  if ( !v5 )
  {
    return -1;
  }

  v6 = json_dumpf(json, v5, flags);
  fclose(v5);
  return v6;
}
