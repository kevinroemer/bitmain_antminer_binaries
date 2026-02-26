char *__fastcall OBJ_obj2nid(int a1)
{
  int v1; // r2
  int v2; // r0
  char *v4; // r0
  int v5; // [sp+4h] [bp-10h] BYREF
  _DWORD v6[3]; // [sp+8h] [bp-Ch] BYREF

  v5 = a1;
  if ( !a1 )
  {
    return nullptr;
  }

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      if ( added )
      {
        v6[0] = 0;
        v6[1] = a1;
        v2 = lh_retrieve(added, v6);
        if ( v2 )
        {
          return *(char **)(*(_DWORD *)(v2 + 4) + 8);
        }
      }

      v4 = OBJ_bsearch_ex__constprop_9(&v5);
      if ( v4 )
      {
        return nid_objs[6 * *(_DWORD *)v4 + 2];
      }
    }

    return nullptr;
  }

  return (char *)v1;
}
