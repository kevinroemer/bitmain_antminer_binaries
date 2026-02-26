_DWORD *__fastcall json_object_deep_copy(_DWORD *a1)
{
  int v2; // r0
  int v5; // [sp+8h] [bp+8h]
  char *v6; // [sp+Ch] [bp+Ch]
  _DWORD *v7; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v7 = json_object();
  if ( !v7 )
  {
    return nullptr;
  }

  for ( i = json_object_iter(a1); i; i = json_object_iter_next(a1, i) )
  {
    v6 = (char *)json_object_iter_key(i);
    v5 = json_object_iter_value(i);
    v2 = json_deep_copy(v5);
    json_object_set_new_nocheck(v7, v6, v2);
  }

  return v7;
}
