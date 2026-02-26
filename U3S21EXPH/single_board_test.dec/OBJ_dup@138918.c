const char **__fastcall OBJ_dup(const char **a1)
{
  const char **v1; // r4
  _DWORD *v3; // r5
  _BYTE *v4; // r0
  void *v5; // r6
  const char *v6; // r1
  const char *v7; // r3
  const char *v8; // r1
  const char *v9; // r0
  size_t v10; // r8
  _BYTE *v11; // r0
  void *v12; // r7
  size_t v13; // r8
  _BYTE *v14; // r0
  _BYTE *v15; // r9
  const char *v16; // r3

  v1 = a1;
  if ( a1 && ((unsigned int)a1[5] & 1) != 0 )
  {
    v3 = (_DWORD *)ASN1_OBJECT_new();
    if ( !v3 )
    {
      v1 = nullptr;
      ERR_put_error(8, 101, 13, "obj_lib.c", 80);
      return v1;
    }

    v4 = CRYPTO_malloc((int)v1[3], (int)"obj_lib.c", 83);
    v5 = v4;
    if ( !v4 )
    {
      ERR_put_error(8, 101, 65, "obj_lib.c", 115);
      goto LABEL_x9D2;
    }

    v6 = v1[4];
    if ( v6 )
    {
      sub_4B2D8(v4, v6, (size_t)v1[3]);
    }

    v7 = v1[3];
    v3[1] = 0;
    v8 = v1[2];
    v9 = v1[1];
    v3[4] = v5;
    *v3 = 0;
    v3[3] = v7;
    v3[2] = v8;
    if ( v9 )
    {
      v10 = sub_4B2A4(v9) + 1;
      v11 = CRYPTO_malloc(v10, (int)"obj_lib.c", 95);
      v12 = v11;
      if ( !v11 )
      {
        ERR_put_error(8, 101, 65, "obj_lib.c", 115);

LABEL_x9CC:
        CRYPTO_free(v5);

LABEL_x9D2:
        v1 = nullptr;
        CRYPTO_free(v3);
        return v1;
      }

      sub_4B2D8(v11, v1[1], v10);
      v3[1] = v12;
    }
    else
    {
      v12 = nullptr;
    }

    if ( !*v1 )
    {
LABEL_x9B0:
      v16 = v1[5];
      v1 = (const char **)v3;
      v3[5] = (unsigned int)v16 | 0xD;
      return v1;
    }

    v13 = sub_4B2A4(*v1) + 1;
    v14 = CRYPTO_malloc(v13, (int)"obj_lib.c", 104);
    v15 = v14;
    if ( v14 )
    {
      sub_4B2D8(v14, *v1, v13);
      *v3 = v15;
      goto LABEL_x9B0;
    }

    ERR_put_error(8, 101, 65, "obj_lib.c", 115);
    if ( v12 )
    {
      CRYPTO_free(v12);
    }

    goto LABEL_x9CC;
  }

  return v1;
}
