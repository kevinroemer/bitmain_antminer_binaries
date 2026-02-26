void error_set(json_error_t *error, const lex_t *lex, const char *a3, ...)
{
  const char *v5; // r0
  int line; // r9
  int column; // r6
  size_t position; // r8
  char *v9; // r3
  char msg_text[160]; // [sp+1Ch] [bp-144h] BYREF
  char msg_with_context[164]; // [sp+BCh] [bp-A4h] BYREF
  const char *msga; // [sp+17Ch] [bp+1Ch]
  va_list varg_r3; // [sp+180h] [bp+20h] BYREF

  va_start(varg_r3, a3);
  msga = a3;
  if ( error )
  {
    vsnprintf(msg_text, 160u, msga, varg_r3);
    msg_text[159] = 0;
    if ( lex )
    {
      v5 = strbuffer_value(&lex->saved_text);
      line = lex->stream.line;
      column = lex->stream.column;
      position = lex->stream.position;
      if ( v5 && *v5 )
      {
        if ( lex->saved_text.length <= 20 )
        {
          snprintf(msg_with_context, 160u, "%s near '%s'", msg_text, v5);
          v9 = msg_with_context;
          msg_with_context[159] = 0;
        }
        else
        {
          v9 = msg_text;
        }
      }
      else
      {
        v9 = msg_text;
        if ( lex->stream.state != -2 )
        {
          snprintf(msg_with_context, 160u, "%s near end of file", msg_text);
          v9 = msg_with_context;
          msg_with_context[159] = 0;
        }
      }
    }
    else
    {
      column = -1;
      v9 = msg_text;
      position = 0;
      line = -1;
    }

    jsonp_error_set(error, line, column, position, "%s", v9);
  }
}
