char *__fastcall OBJ_nid2ln(unsigned int a1)
{
  int v2; // r1
  char *result; // r0
  int v4; // r0
  int v5; // r2
  _DWORD v6[2]; // [sp+8h] [bp-20h] BYREF
  char v7; // [sp+10h] [bp-18h] BYREF
  unsigned int v8; // [sp+18h] [bp-10h]

  if ( a1 <= 1194 )
  {
    v2 = a1;
    if ( !a1 )
    {
      return (&nid_objs[2 * a1])[2 * v2 + 1];
    }

    v2 = 2 * a1;
    if ( nid_objs[6 * a1 + 2] )
    {
      return (&nid_objs[2 * a1])[2 * v2 + 1];
    }

    v5 = 282;

LABEL_x778:
    ERR_put_error(8, 102, 101, (int)"crypto/objects/obj_dat.c", v5);
    return nullptr;
  }

  result = (char *)added;
  if ( added )
  {
    v8 = a1;
    v6[0] = 3;
    v6[1] = &v7;
    v4 = OPENSSL_LH_retrieve(added, (int)v6);
    if ( v4 )
    {
      return *(char **)(*(_DWORD *)(v4 + 4) + 4);
    }

    v5 = 296;
    goto LABEL_x778;
  }

  return result;
}
