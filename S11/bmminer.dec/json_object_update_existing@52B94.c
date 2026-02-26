int __fastcall json_object_update_existing(_DWORD *a1, _DWORD *a2)
{
  _BOOL4 v2; // r3
  int v3; // r9
  int i; // r0
  int v7; // r0
  char *v8; // r4
  int v9; // r6
  _DWORD *v10; // r5

  if ( !a1 )
  {
    return -1;
  }

  v2 = a2 == nullptr;
  if ( *a1 )
  {
    v2 = 1;
  }

  if ( v2 || *a2 )
  {
    return -1;
  }

  v3 = (int)(a2 + 2);
  for ( i = hashtable_iter((int)(a2 + 2)); i; i = hashtable_iter_next(v3, v9) )
  {
    v7 = hashtable_iter_key(i);
    v8 = (char *)v7;
    v9 = v7 - 16;
    if ( !v7 )
    {
      break;
    }

    v10 = (_DWORD *)hashtable_iter_value(v7 - 16);
    if ( !v10 )
    {
      break;
    }

    if ( json_object_get(a1, v8) )
    {
      if ( v10[1] != -1 )
      {
        ++v10[1];
      }

      json_object_set_new_nocheck(a1, v8, v10);
    }

    if ( *a2 )
    {
      break;
    }
  }

  return 0;
}
