char **__fastcall OBJ_nid2obj(unsigned int a1)
{
  unsigned int v1; // r3
  char **result; // r0
  int v3; // r0
  int v4; // r3
  _DWORD v5[2]; // [sp+8h] [bp-20h] BYREF
  char v6; // [sp+10h] [bp-18h] BYREF
  unsigned int v7; // [sp+18h] [bp-10h]

  v1 = a1;
  if ( a1 <= 957 )
  {
    if ( !a1 )
    {
      return &(&nid_objs[2 * a1])[2 * v1];
    }

    a1 *= 2;
    if ( nid_objs[6 * v1 + 2] )
    {
      return &(&nid_objs[2 * a1])[2 * v1];
    }

    v4 = 320;

LABEL_xE20:
    ERR_put_error(8, 103, 101, "obj_dat.c", v4);
    return nullptr;
  }

  result = (char **)added;
  if ( added )
  {
    v5[0] = 3;
    v7 = v1;
    v5[1] = &v6;
    v3 = lh_retrieve(added, v5);
    if ( v3 )
    {
      return *(char ***)(v3 + 4);
    }

    v4 = 334;
    goto LABEL_xE20;
  }

  return result;
}
