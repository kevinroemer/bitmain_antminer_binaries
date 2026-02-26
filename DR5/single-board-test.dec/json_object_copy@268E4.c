_DWORD *__fastcall json_object_copy(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v8; // [sp+Ch] [bp+Ch]
  _DWORD *v9; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v9 = json_object();
  if ( !v9 )
  {
    return nullptr;
  }

  v2 = json_object_iter(a1);
  for ( i = json_object_iter_key(v2); i; i = json_object_iter_key(v4) )
  {
    v5 = json_object_key_to_iter(i);
    v8 = json_object_iter_value(v5);
    if ( !v8 )
    {
      break;
    }

    json_object_set_nocheck_0((int)v9, i, v8);
    v3 = json_object_key_to_iter(i);
    v4 = json_object_iter_next(a1, v3);
  }

  return v9;
}
