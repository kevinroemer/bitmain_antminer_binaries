char *__fastcall OBJ_txt2nid(const char *a1)
{
  char **v1; // r0
  char **v2; // r4
  char *v3; // r5
  int v4; // r0
  char *v6; // r0
  char **v7; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[3]; // [sp+8h] [bp-Ch] BYREF

  v1 = OBJ_txt2obj(a1, 0);
  v2 = v1;
  v7 = v1;
  if ( !v1 )
  {
    goto LABEL_x562;
  }

  v3 = v1[2];
  if ( !v3 )
  {
    if ( v1[3] )
    {
      if ( added )
      {
        v8[0] = 0;
        v8[1] = v1;
        v4 = lh_retrieve(added, v8);
        if ( v4 )
        {
          v3 = *(char **)(*(_DWORD *)(v4 + 4) + 8);
          goto LABEL_x556;
        }
      }

      v6 = OBJ_bsearch_ex__constprop_9((int *)&v7);
      if ( v6 )
      {
        v3 = nid_objs[6 * *(_DWORD *)v6 + 2];
        goto LABEL_x556;
      }
    }

LABEL_x562:
    v3 = nullptr;
  }

LABEL_x556:
  ASN1_OBJECT_free(v2);
  return v3;
}
