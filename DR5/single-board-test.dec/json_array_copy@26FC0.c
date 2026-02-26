_DWORD *__fastcall json_array_copy(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v5; // [sp+8h] [bp+8h]
  unsigned int i; // [sp+Ch] [bp+Ch]

  v5 = json_array();
  if ( !v5 )
  {
    return nullptr;
  }

  for ( i = 0; json_array_size(a1) > i; ++i )
  {
    v2 = json_array_get(a1, i);
    json_array_append_0((int)v5, v2);
  }

  return v5;
}
