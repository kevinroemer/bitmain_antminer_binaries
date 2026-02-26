char **__fastcall OBJ_create(char *a1, int a2, int a3)
{
  char **result; // r0
  _DWORD *v7; // r6
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r4

  if ( a2 && OBJ_sn2nid(a2) || a3 && OBJ_ln2nid(a3) )
  {
    ERR_put_error(8, 100, 102, (int)"crypto/objects/obj_dat.c", 699);
    return nullptr;
  }
  else
  {
    result = OBJ_txt2obj(a1, 1);
    v7 = result;
    if ( result )
    {
      if ( OBJ_obj2nid((int)result) )
      {
        v12 = 0;
        ERR_put_error(8, 100, 102, (int)"crypto/objects/obj_dat.c", 710);
      }
      else
      {
        v8 = OBJ_new_nid(1);
        *v7 = a2;
        v7[2] = v8;
        v7[1] = a3;
        v12 = OBJ_add_object((int)v7);
        *v7 = 0;
        v7[1] = 0;
      }

      ASN1_OBJECT_free(v7, v9, v10, v11);
      return (char **)v12;
    }
  }

  return result;
}
