void jsonp_error_set(json_error_t *error, int line, int column, int position, const char *msg, ...)
{
  va_list va; // [sp+24h] [bp+10h] BYREF

  va_start(va, msg);
  jsonp_error_vset(error, line, column, position, msg, va);
}
