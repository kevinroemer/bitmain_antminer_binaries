api_data *__cdecl api_add_extra(api_data *root, api_data *extra)
{
  api_data *roota; // [sp+4h] [bp-10h]
  api_data *tmp; // [sp+Ch] [bp-8h]

  roota = root;
  if ( !root )
  {
    return extra;
  }

  if ( extra )
  {
    tmp = extra->prev;
    extra->prev = root->prev;
    root->prev->next = extra;
    tmp->next = root;
    root->prev = tmp;
  }

  return roota;
}
