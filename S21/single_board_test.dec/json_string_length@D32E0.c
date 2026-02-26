size_t __fastcall json_string_length(const json_t *json)
{
  if ( json )
  {
    if ( json->type == JSON_STRING )
    {
      return json[1].refcount;
    }
    else
    {
      return 0;
    }
  }

  return (size_t)json;
}
