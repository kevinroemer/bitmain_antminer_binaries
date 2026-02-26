void set_error(scanner_t *s, const char *source, const char *msg, ...)
{
  va_list varg_r3; // [sp+2Ch] [bp+18h] BYREF

  va_start(varg_r3, msg);
  jsonp_error_vset(s->error, s->token.line, s->token.column, s->token.pos, msg, varg_r3);
  jsonp_error_set_source(s->error, source);
}
