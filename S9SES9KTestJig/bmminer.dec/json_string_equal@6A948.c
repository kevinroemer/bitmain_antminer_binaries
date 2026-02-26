int __cdecl json_string_equal(json_t *string1, json_t *string2)
{
  return string1
      && string1->type == JSON_STRING
      && string2
      && string2->type == JSON_STRING
      && string1[1].refcount == string2[1].refcount
      && !memcmp((const void *)string1[1].type, (const void *)string2[1].type, string1[1].refcount);
}
