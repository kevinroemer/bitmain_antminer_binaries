void __fastcall jsonp_error_vset(
        json_error_t *error,
        int line,
        int column,
        int position,
        json_error_code code,
        const char *msg,
        va_list ap)
{
  if ( error )
  {
    if ( !error->text[0] )
    {
      error->line = line;
      error->column = column;
      error->position = position;
      vsnprintf(error->text, 159u, msg, ap);
      error->text[158] = 0;
      error->text[159] = code;
    }
  }
}
