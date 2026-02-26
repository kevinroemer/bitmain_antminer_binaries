int __fastcall json_object_update(_DWORD *a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v10; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  if ( !a1 || *a1 || !a2 || *a2 )
  {
    return -1;
  }

  v3 = json_object_iter(a2);
  for ( i = json_object_iter_key(v3); i; i = json_object_iter_key(v5) )
  {
    v6 = json_object_key_to_iter(i);
    v10 = json_object_iter_value(v6);
    if ( !v10 )
    {
      break;
    }

    if ( json_object_set_nocheck_0((int)a1, i, v10) )
    {
      return -1;
    }

    v4 = json_object_key_to_iter(i);
    v5 = json_object_iter_next(a2, v4);
  }

  return 0;
}
