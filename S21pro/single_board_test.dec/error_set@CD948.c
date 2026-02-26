void error_set(json_error_t *error, const lex_t *lex, json_error_code code, const char *a4, ...)
{
  const char *v7; // r0
  int line; // r10
  int column; // r7
  size_t position; // r9
  char *v11; // r3
  char msg_text[160]; // [sp+18h] [bp-168h] BYREF
  char msg_with_context[164]; // [sp+B8h] [bp-C8h] BYREF
  const char *msga; // [sp+17Ch] [bp-4h]
  va_list va; // [sp+180h] [bp+0h] BYREF

  va_start(va, a4);
  msga = a4;
  if ( error )
  {
    vsnprintf(msg_text, 160u, msga, va);
    msg_text[159] = 0;
    if ( lex )
    {
      v7 = strbuffer_value(&lex->saved_text);
      line = lex->stream.line;
      column = lex->stream.column;
      position = lex->stream.position;
      if ( v7 && *v7 )
      {
        if ( lex->saved_text.length <= 20 )
        {
          snprintf(msg_with_context, 160u, "%s near '%s'", msg_text, v7);
          v11 = msg_with_context;
          msg_with_context[159] = 0;
        }
        else
        {
          v11 = msg_text;
        }
      }
      else
      {
        if ( code == json_error_code::json_error_invalid_syntax )
        {
          code = json_error_code::json_error_premature_end_of_input;
        }

        v11 = msg_text;
        if ( lex->stream.state != -2 )
        {
          snprintf(msg_with_context, 160u, "%s near end of file", msg_text);
          v11 = msg_with_context;
          msg_with_context[159] = 0;
        }
      }
    }
    else
    {
      column = -1;
      v11 = msg_text;
      position = 0;
      line = -1;
    }

    jsonp_error_set(error, line, column, position, code, "%s", v11);
  }
}
