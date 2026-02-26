void __fastcall jsonp_error_set_source(json_error_t *error, const char *source)
{
  bool v2; // zf
  size_t v5; // r0

  v2 = error == nullptr;
  if ( error )
  {
    v2 = source == nullptr;
  }

  if ( !v2 )
  {
    v5 = strlen(source);
    if ( v5 <= 79 )
    {
      j_memcpy(error->source, source, v5 + 1);
    }
    else
    {
      strcpy(error->source, "...");
      j_strcpy(&error->source[3], &source[v5 - 76]);
    }
  }
}
