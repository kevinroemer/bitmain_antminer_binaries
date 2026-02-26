int __fastcall json_object_update(_DWORD *a1, _DWORD *a2)
{
  _BOOL4 v2; // r3
  int v3; // r8
  int v6; // r0
  int v7; // r0
  char *v8; // r4
  int v9; // r5
  _DWORD *v10; // r0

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
  v6 = hashtable_iter((int)(a2 + 2));
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = hashtable_iter_key(v6);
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

      if ( v10[1] != -1 )
      {
        ++v10[1];
      }

      if ( json_object_set_new_nocheck(a1, v8, v10) )
      {
        return -1;
      }

      if ( !*a2 )
      {
        v6 = hashtable_iter_next(v3, v9);
        if ( v6 )
        {
          continue;
        }
      }

      return 0;
    }
  }

  return 0;
}
