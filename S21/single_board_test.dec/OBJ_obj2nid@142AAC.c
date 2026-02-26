char *__fastcall OBJ_obj2nid(int a1)
{
  int v1; // r2
  int v2; // r0
  _DWORD *v4; // r0
  int v5; // [sp+Ch] [bp-Ch] BYREF
  _DWORD v6[2]; // [sp+10h] [bp-8h] BYREF

  v5 = a1;
  if ( !a1 )
  {
    return nullptr;
  }

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    return (char *)v1;
  }

  if ( !*(_DWORD *)(a1 + 12) )
  {
    return nullptr;
  }

  if ( added )
  {
    v6[0] = 0;
    v6[1] = a1;
    v2 = OPENSSL_LH_retrieve(added, (int)v6);
    if ( v2 )
    {
      return *(char **)(*(_DWORD *)(v2 + 4) + 8);
    }
  }

  v4 = (_DWORD *)OBJ_bsearch_((int)&v5, (int)&obj_objs, 1071, 4, (int (__fastcall *)(int, int))obj_cmp_BSEARCH_CMP_FN);
  if ( v4 )
  {
    return nid_objs[6 * *v4 + 2];
  }
  else
  {
    return nullptr;
  }
}
