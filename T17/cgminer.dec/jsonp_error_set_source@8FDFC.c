void __cdecl jsonp_error_set_source(json_error_t *error, const char *source)
{
  size_t length; // [sp+Ch] [bp-8h]

  if ( error )
  {
    if ( source )
    {
      length = strlen(source);
      if ( length > 79 )
      {
        qmemcpy(error->source, "...", 3);
        strncpy(&error->source[3], &source[length - 76], 77u);
      }
      else
      {
        strncpy(error->source, source, length + 1);
      }
    }
  }
}
