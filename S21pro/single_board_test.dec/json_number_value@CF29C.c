// local variable allocation has failed, the output may be wrong!
double __fastcall json_number_value(const json_t *json)
{
  json_t v1; // d0
  double result; // r0

  if ( json )
  {
    if ( json->type == JSON_INTEGER )
    {
      *(double *)&json = (double)(__int64)json[1];
    }

    else if ( json->type == JSON_REAL )
    {
      v1 = json[1];
    }
  }

  LODWORD(result) = json;
  return result;
}
