void __cdecl json_decref_4(json_t *json)
{
  if ( json )
  {
    if ( json->refcount != -1 && !--json->refcount )
    {
      json_delete(json);
    }
  }
}
