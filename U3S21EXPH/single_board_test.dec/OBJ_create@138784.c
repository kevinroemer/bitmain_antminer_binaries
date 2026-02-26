int __fastcall OBJ_create(int a1)
{
  int v2; // r0
  int v3; // r5
  int v4; // r4
  _BYTE *v5; // r0
  void *v6; // r6
  void *v7; // r5
  int v9; // r0
  int v10; // r0

  v2 = a2d_ASN1_OBJECT(0, 0, a1, -1);
  v3 = v2;
  if ( v2 <= 0 )
  {
    return 0;
  }

  v5 = CRYPTO_malloc(v2, (int)"obj_dat.c", 786);
  v6 = v5;
  if ( v5 )
  {
    if ( !a2d_ASN1_OBJECT(v5, v3, a1, -1) )
    {
      goto LABEL_x87C4;
    }

    v9 = new_nid++;
    v10 = ASN1_OBJECT_create(v9);
    v7 = (void *)v10;
    if ( v10 )
    {
      v4 = OBJ_add_object(v10);
    }
    else
    {
LABEL_x87C4:
      v7 = nullptr;
      v4 = 0;
    }

    ASN1_OBJECT_free(v7);
    CRYPTO_free(v6);
  }
  else
  {
    v4 = 0;
    ERR_put_error(8, 100, 65, "obj_dat.c", 787);
  }

  return v4;
}
