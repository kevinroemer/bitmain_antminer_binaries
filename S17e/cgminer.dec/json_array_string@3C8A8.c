char *__cdecl json_array_string(json_t *val, unsigned int entry)
{
  const char *buf; // [sp+Ch] [bp-8h]

  buf = _json_array_string(val, entry);
  if ( buf )
  {
    return strdup(buf);
  }
  else
  {
    return nullptr;
  }
}
