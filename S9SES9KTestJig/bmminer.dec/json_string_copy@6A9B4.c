json_t *__cdecl json_string_copy(const json_t *string)
{
  if ( string && string->type == JSON_STRING )
  {
    return json_stringn_nocheck((const char *)string[1].type, string[1].refcount);
  }
  else
  {
    return nullptr;
  }
}
