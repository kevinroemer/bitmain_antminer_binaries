double __cdecl json_real_value(const json_t *json)
{
  json_t v1; // kr00_8
  double result; // r0

  if ( json )
  {
    if ( json->type == JSON_REAL )
    {
      v1 = json[1];
    }
  }

  LODWORD(result) = json;
  return result;
}
