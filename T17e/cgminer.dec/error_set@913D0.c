void error_set(json_error_t *error, const lex_t *lex, const char *msg, ...)
{
  char msg_with_context[160]; // [sp+10h] [bp-15Ch] BYREF
  char msg_text[160]; // [sp+B0h] [bp-BCh] BYREF
  va_list ap; // [sp+150h] [bp-1Ch]
  const char *saved_text; // [sp+154h] [bp-18h]
  const char *result; // [sp+158h] [bp-14h]
  size_t pos; // [sp+15Ch] [bp-10h]
  int col; // [sp+160h] [bp-Ch]
  int line; // [sp+164h] [bp-8h]
  const char *msga; // [sp+170h] [bp+4h]
  va_list varg_r3; // [sp+174h] [bp+8h] BYREF

  va_start(varg_r3, msg);
  msga = msg;
  line = -1;
  col = -1;
  pos = 0;
  result = msg_text;
  if ( error )
  {
    va_copy(ap, varg_r3);
    vsnprintf(msg_text, 160u, msga, varg_r3);
    msg_text[159] = 0;
    if ( lex )
    {
      saved_text = strbuffer_value(&lex->saved_text);
      line = lex->stream.line;
      col = lex->stream.column;
      pos = lex->stream.position;
      if ( saved_text && *saved_text )
      {
        if ( lex->saved_text.length <= 20 )
        {
          snprintf(msg_with_context, 160u, "%s near '%s'", msg_text, saved_text);
          msg_with_context[159] = 0;
          result = msg_with_context;
        }
      }

      else if ( lex->stream.state == -2 )
      {
        result = msg_text;
      }
      else
      {
        snprintf(msg_with_context, 160u, "%s near end of file", msg_text);
        msg_with_context[159] = 0;
        result = msg_with_context;
      }
    }

    jsonp_error_set(error, line, col, pos, "%s", result);
  }
}
