int __cdecl jsonp_strtod(strbuffer_t *strbuffer, double *out)
{
  double v2; // d0
  char *end; // [sp+Ch] [bp+Ch] BYREF
  double value; // [sp+10h] [bp+10h]

  to_locale(strbuffer);
  *_errno_location() = 0;
  strtod(strbuffer->value, &end);
  value = v2;
  if ( &strbuffer->value[strbuffer->length] != end )
  {
    _assert_fail("end == strbuffer->value + strbuffer->length", "compat/jansson-2.9/src/strconv.c", 80u, "jsonp_strtod");
  }

  if ( (value > 1.79769313e308 || value < -1.79769313e308) && *_errno_location() == 34 )
  {
    return -1;
  }

  *out = value;
  return 0;
}
