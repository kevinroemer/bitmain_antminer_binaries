char *__fastcall OBJ_ln2nid(const char *a1)
{
  const char *v1; // r9
  int v2; // r0
  int v4; // r7
  int v5; // r6
  int v6; // r5
  int v7; // r4
  int v8; // r0
  _DWORD v9[2]; // [sp+0h] [bp-24h] BYREF
  char v10; // [sp+8h] [bp-1Ch] BYREF
  const char *v11; // [sp+Ch] [bp-18h]

  v1 = a1;
  v11 = a1;
  if ( added )
  {
    v9[0] = 2;
    v9[1] = &v10;
    v2 = lh_retrieve(added, v9);
    if ( v2 )
    {
      return *(char **)(*(_DWORD *)(v2 + 4) + 8);
    }

    v1 = v11;
  }

  v4 = 951;
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = (v5 + v4) >> 1;
      v7 = dword_203888[v6 - 13];
      v8 = sub_4B648(v1, nid_objs[6 * v7 + 1]);
      if ( v8 >= 0 )
      {
        break;
      }

      v4 = (v5 + v4) >> 1;
      if ( v6 <= v5 )
      {
        return nullptr;
      }
    }

    v5 = v6 + 1;
    if ( !v8 )
    {
      break;
    }

    if ( v4 <= v5 )
    {
      return nullptr;
    }
  }

  return nid_objs[6 * v7 + 2];
}
