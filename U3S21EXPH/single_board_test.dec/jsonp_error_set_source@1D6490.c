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
    v5 = sub_4B2A4(source);
    if ( v5 <= 79 )
    {
      sub_4B064(error->source, source, v5 + 1);
    }
    else
    {
      *(_WORD *)error->source = 11822;
      error->source[2] = 46;
      sub_4B064(&error->source[3], &source[v5 - 76], 77u);
    }
  }
}
