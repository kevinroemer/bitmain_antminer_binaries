json_t *json_object()
{
  char *v0; // r4

  v0 = (char *)jsonp_malloc(36u);
  if ( !v0 )
  {
    return (json_t *)v0;
  }

  if ( !hashtable_seed )
  {
    json_object_seed(0);
  }

  *(_DWORD *)v0 = 0;
  *((_DWORD *)v0 + 1) = 1;
  if ( !hashtable_init((hashtable_t *)(v0 + 8)) )
  {
    return (json_t *)v0;
  }

  jsonp_free(v0);
  return nullptr;
}
