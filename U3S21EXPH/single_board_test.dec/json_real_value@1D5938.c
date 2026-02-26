double __fastcall json_real_value(const json_t *json)
{
  json_t v1; // d0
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
