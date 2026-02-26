char **__fastcall OBJ_nid2obj(unsigned int a1)
{
  int v1; // r1
  int v3; // r0
  int v4; // r2
  _DWORD v5[2]; // [sp+8h] [bp-20h] BYREF
  char v6; // [sp+10h] [bp-18h] BYREF
  unsigned int v7; // [sp+18h] [bp-10h]

  if ( a1 <= 1194 )
  {
    v1 = a1;
    if ( !a1 )
    {
      return &(&nid_objs[2 * a1])[2 * v1];
    }

    v1 = 2 * a1;
    if ( nid_objs[6 * a1 + 2] )
    {
      return &(&nid_objs[2 * a1])[2 * v1];
    }

    v4 = 227;
    goto LABEL_x8A2;
  }

  if ( !added )
  {
    v4 = 232;

LABEL_x8A2:
    ERR_put_error(8, 103, 101, (int)"crypto/objects/obj_dat.c", v4);
    return nullptr;
  }

  v7 = a1;
  v5[0] = 3;
  v5[1] = &v6;
  v3 = OPENSSL_LH_retrieve(added, (int)v5);
  if ( !v3 )
  {
    v4 = 242;
    goto LABEL_x8A2;
  }

  return *(char ***)(v3 + 4);
}
