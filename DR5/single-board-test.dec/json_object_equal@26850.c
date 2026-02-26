int __fastcall json_object_equal(_DWORD *a1, _DWORD *a2)
{
  int v2; // r4
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v12; // [sp+10h] [bp+10h]
  char *i; // [sp+14h] [bp+14h]

  v2 = json_object_size(a1);
  if ( v2 != json_object_size(a2) )
  {
    return 0;
  }

  v4 = json_object_iter(a1);
  for ( i = (char *)json_object_iter_key(v4); i; i = (char *)json_object_iter_key(v7) )
  {
    v8 = json_object_key_to_iter((int)i);
    v12 = json_object_iter_value(v8);
    if ( !v12 )
    {
      break;
    }

    v5 = json_object_get(a2, i);
    if ( !json_equal(v12, v5) )
    {
      return 0;
    }

    v6 = json_object_key_to_iter((int)i);
    v7 = json_object_iter_next(a1, v6);
  }

  return 1;
}
