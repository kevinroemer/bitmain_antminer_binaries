json_t *__cdecl json_incref_1(json_t *json)
{
  if ( json )
  {
    if ( json->refcount != -1 )
    {
      ++json->refcount;
    }
  }

  return json;
}
