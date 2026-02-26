void **__fastcall c2i_ASN1_OBJECT(void ***a1, const void **a2, signed int a3)
{
  bool v3; // cc
  int v4; // r3
  char *v8; // r7
  char *v9; // r4
  int v10; // t1
  int v11; // r3
  void **v12; // r4
  void *v13; // r11
  _BYTE *v14; // r0
  _BYTE *v15; // r5
  const void *v16; // r1
  char *v17; // r7
  void **v19; // r0
  const void *v20; // r1
  void *v21; // r3
  void *v22; // r0
  void *v23; // r0
  void **v24; // r0

  v3 = (int)a2 <= 0;
  if ( a2 )
  {
    v3 = a3 <= 0;
  }

  v4 = v3;
  if ( v3 || (v8 = (char *)*a2) == nullptr || v8[a3 - 1] < 0 )
  {
    v11 = 283;

LABEL_x9EC:
    ERR_put_error(13, 196, 216, (int)"a_object.c", v11);
    return nullptr;
  }

  v9 = v8 - 1;
  do
  {
    v10 = (unsigned __int8)*++v9;
    if ( v10 == 128 && (!v4 || *(v9 - 1) >= 0) )
    {
      v11 = 290;
      goto LABEL_x9EC;
    }

    ++v4;
  }
  while ( a3 > v4 );

  if ( a1 && (v12 = *a1) != nullptr && ((unsigned int)v12[5] & 1) != 0 )
  {
    v13 = v12[4];
    v12[4] = nullptr;
    if ( v13 )
    {
      if ( a3 <= (int)v12[3] )
      {
        v20 = v8;
        v17 = &v8[a3];
        sub_4B2D8(v13, v20, a3);
        v12[4] = v13;
        v12[3] = (void *)a3;
        *v12 = nullptr;
        v12[1] = nullptr;
        goto LABEL_xA62;
      }

      v12[3] = nullptr;
      CRYPTO_free(v13);
      goto LABEL_xA2E;
    }
  }
  else
  {
    v19 = (void **)CRYPTO_malloc(24, (int)"a_object.c", 346);
    v12 = v19;
    if ( !v19 )
    {
      ERR_put_error(13, 123, 65, (int)"a_object.c", 348);
      return v12;
    }

    v19[4] = nullptr;
    *v19 = nullptr;
    v19[1] = nullptr;
    v19[3] = nullptr;
    v8 = (char *)*a2;
    v19[2] = nullptr;
    v19[5] = (void *)1;
  }

  v12[3] = nullptr;

LABEL_xA2E:
  v14 = CRYPTO_malloc(a3, (int)"a_object.c", 315);
  v15 = v14;
  if ( v14 )
  {
    v16 = v8;
    v17 = &v8[a3];
    v12[5] = (void *)((unsigned int)v12[5] | 8);
    sub_4B2D8(v14, v16, a3);
    v12[4] = v15;
    v12[3] = (void *)a3;
    *v12 = nullptr;
    v12[1] = nullptr;
    if ( !a1 )
    {
LABEL_xA66:
      *a2 = v17;
      return v12;
    }

LABEL_xA62:
    *a1 = v12;
    goto LABEL_xA66;
  }

  ERR_put_error(13, 196, 65, (int)"a_object.c", 336);
  if ( !a1 || *a1 != v12 )
  {
    v21 = v12[5];
    if ( ((unsigned __int8)v21 & 4) != 0 )
    {
      if ( *v12 )
      {
        CRYPTO_free(*v12);
      }

      v22 = v12[1];
      if ( v22 )
      {
        CRYPTO_free(v22);
      }

      v21 = v12[5];
      v12[1] = nullptr;
      *v12 = nullptr;
    }

    if ( ((unsigned __int8)v21 & 8) != 0 )
    {
      v23 = v12[4];
      if ( v23 )
      {
        CRYPTO_free(v23);
        v21 = v12[5];
      }

      v12[4] = nullptr;
      v12[3] = nullptr;
    }

    if ( ((unsigned __int8)v21 & 1) != 0 )
    {
      v24 = v12;
      v12 = nullptr;
      CRYPTO_free(v24);
      return v12;
    }
  }

  return nullptr;
}
