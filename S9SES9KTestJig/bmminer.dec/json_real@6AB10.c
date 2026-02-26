json_t *__cdecl json_real(double value)
{
  double v1; // d0
  double v2; // r0
  json_real_t *real; // [sp+Ch] [bp+Ch]

  LODWORD(v2) = _isnan(value);
  if ( LODWORD(v2) || _isinf(v2) )
  {
    return nullptr;
  }

  real = (json_real_t *)jsonp_malloc(16u);
  if ( !real )
  {
    return nullptr;
  }

  json_init(&real->json, JSON_REAL);
  real->value = v1;
  return &real->json;
}
