json_t *__fastcall json_real(double value)
{
  json_t v1; // d0
  double v2; // r0
  json_t *result; // r0

  LODWORD(v2) = sub_4B420(value);
  if ( LODWORD(v2) )
  {
    return nullptr;
  }

  if ( _isinf(v2) )
  {
    return nullptr;
  }

  result = (json_t *)jsonp_malloc(16u);
  if ( !result )
  {
    return nullptr;
  }

  result[1] = v1;
  result->type = JSON_REAL;
  result->refcount = 1;
  return result;
}
