int __cdecl json_dump_file(const json_t *json, const char *path, size_t flags)
{
  int result; // [sp+10h] [bp+10h]
  FILE *output; // [sp+14h] [bp+14h]

  output = fopen(path, "w");
  if ( !output )
  {
    return -1;
  }

  result = json_dumpf(json, output, flags);
  fclose(output);
  return result;
}
