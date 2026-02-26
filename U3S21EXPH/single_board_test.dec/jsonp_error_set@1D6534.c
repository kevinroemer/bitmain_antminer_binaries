void jsonp_error_set(
        json_error_t *error,
        int line,
        int column,
        int position,
        json_error_code code,
        const char *msg,
        ...)
{
  va_list va; // [sp+30h] [bp+18h] BYREF

  va_start(va, msg);
  jsonp_error_vset(error, line, column, position, code, msg, va);
}
