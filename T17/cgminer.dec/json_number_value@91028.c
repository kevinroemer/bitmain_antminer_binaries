// local variable allocation has failed, the output may be wrong!
double __cdecl json_number_value(const json_t *json)
{
  double result; // r0

  if ( json && json->type == JSON_INTEGER )
  {
    *(double *)&json = (double)json_integer_value(json);
  }

  else if ( json )
  {
    if ( json->type == JSON_REAL )
    {
      *(double *)&json = json_real_value(json);
    }
  }

  LODWORD(result) = json;
  return result;
}
