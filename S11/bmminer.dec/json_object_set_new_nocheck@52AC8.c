int __fastcall json_object_set_new_nocheck(_DWORD *a1, char *a2, _DWORD *a3)
{
  bool v3; // zf
  _BOOL4 v5; // r3
  int result; // r0
  int v7; // r3
  int v8; // r3

  if ( !a3 )
  {
    return -1;
  }

  v3 = a1 == nullptr;
  if ( a1 )
  {
    v3 = a2 == nullptr;
  }

  if ( v3 )
  {
    goto LABEL_xAF4;
  }

  v5 = a3 == a1;
  if ( *a1 )
  {
    v5 = 1;
  }

  if ( v5 || (result = hashtable_set(a1 + 2, a2, (int)a3)) != 0 )
  {
LABEL_xAF4:
    v7 = a3[1];
    if ( v7 != -1 )
    {
      v8 = v7 - 1;
      a3[1] = v8;
      if ( !v8 )
      {
        json_delete(a3, (int)a2);
      }
    }

    return -1;
  }

  return result;
}
