FILE *__fastcall save_chain_data_to_file(FILE *result, const void *a2, size_t a3)
{
  unsigned __int8 v5; // [sp+Fh] [bp+Fh]
  char s[200]; // [sp+14h] [bp+14h] BYREF
  FILE *stream; // [sp+DCh] [bp+DCh]

  v5 = (unsigned __int8)result;
  if ( a2 )
  {
    memset(s, 0, sizeof(s));
    get_chain_data_file_path(v5, s);
    result = fopen(s, "wb+");
    stream = result;
    if ( result )
    {
      fwrite(a2, a3, 1u, stream);
      return (FILE *)fclose(stream);
    }
  }

  return result;
}
