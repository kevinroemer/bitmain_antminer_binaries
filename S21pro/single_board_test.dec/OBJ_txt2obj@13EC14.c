char **__fastcall OBJ_txt2obj(char *a1, int a2)
{
  char *v3; // r0
  int v4; // r0
  int v5; // r6
  void *v6; // r0
  void *v7; // r9
  void *v8; // r0
  void *v9; // r5
  int v10; // r4
  int v12; // [sp+8h] [bp-Ch] BYREF
  void *v13; // [sp+Ch] [bp-8h] BYREF

  if ( !a2 )
  {
    v3 = OBJ_sn2nid((int)a1);
    if ( v3 )
    {
      return OBJ_nid2obj((unsigned int)v3);
    }

    v3 = OBJ_ln2nid((int)a1);
    if ( v3 )
    {
      return OBJ_nid2obj((unsigned int)v3);
    }
  }

  v4 = a2d_ASN1_OBJECT(0, 0, a1);
  v5 = v4;
  if ( v4 <= 0 )
  {
    return nullptr;
  }

  v6 = (void *)ASN1_object_size(0, v4, 6);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    return nullptr;
  }

  v8 = CRYPTO_malloc(v6);
  v9 = v8;
  if ( v8 )
  {
    v12 = (int)v8;
    ASN1_put_object((_BYTE **)&v12, 0, v5, 6, 0);
    a2d_ASN1_OBJECT(v12, v5, a1);
    v13 = v9;
    v10 = d2i_ASN1_OBJECT(0, &v13, v7);
    CRYPTO_free(v9);
    return (char **)v10;
  }
  else
  {
    ERR_put_error(8, 108, 65, (int)"crypto/objects/obj_dat.c", 381);
    return nullptr;
  }
}
