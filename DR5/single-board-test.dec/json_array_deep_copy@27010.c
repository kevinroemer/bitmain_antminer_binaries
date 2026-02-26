_DWORD *__fastcall json_array_deep_copy(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  _DWORD *v6; // [sp+8h] [bp+8h]
  unsigned int i; // [sp+Ch] [bp+Ch]

  v6 = json_array();
  if ( !v6 )
  {
    return nullptr;
  }

  for ( i = 0; json_array_size(a1) > i; ++i )
  {
    v2 = json_array_get(a1, i);
    v3 = json_deep_copy(v2);
    json_array_append_new(v6, v3);
  }

  return v6;
}
