int __fastcall X509_PURPOSE_add(char *a1, void *a2, int a3, void *a4, const char *a5, const char *a6, void *a7)
{
  int v7; // r5
  unsigned int v11; // r7
  int v12; // r0
  void **v13; // r4
  _BYTE *v14; // r0
  void *v15; // r3
  void *v16; // r3
  void **v18; // r0
  int v19; // r3
  int *v20; // r5
  int v21; // r3
  int *v22; // r0
  char *v23; // [sp+Ch] [bp-20h] BYREF

  v7 = (int)(a1 - 1);
  v11 = a3 & 0xFFFFFFFE;
  if ( (unsigned int)(a1 - 1) <= 8 )
  {
    goto LABEL_x8D2;
  }

  v23 = a1;
  if ( xptable )
  {
    v12 = sk_find(xptable, (int)&v23);
    if ( v12 != -1 )
    {
      v7 = v12 + 9;
      if ( v12 != -10 )
      {
        if ( v7 < 0 )
        {
          v13 = nullptr;

LABEL_x8E0:
          if ( ((unsigned int)v13[2] & 2) != 0 )
          {
            CRYPTO_free(v13[4]);
            CRYPTO_free(v13[5]);
          }

          goto LABEL_x8F2;
        }

LABEL_x8D2:
        if ( v7 > 8 )
        {
          v13 = (void **)sk_value((_DWORD *)xptable, v7 - 9);
        }
        else
        {
          v13 = (void **)((char *)&xstandard + 28 * v7);
        }

        goto LABEL_x8E0;
      }
    }
  }

  v18 = (void **)CRYPTO_malloc(28, (int)"v3_purp.c", 214);
  v19 = 215;
  v13 = v18;
  if ( !v18 )
  {
    goto LABEL_x974;
  }

  v7 = -1;
  v18[2] = (void *)1;

LABEL_x8F2:
  v13[4] = BUF_strdup(a5);
  v14 = BUF_strdup(a6);
  v15 = v13[4];
  v13[5] = v14;
  if ( v15 && v14 )
  {
    v16 = v13[2];
    *v13 = a1;
    v13[1] = a2;
    v13[3] = a4;
    v13[6] = a7;
    v13[2] = (void *)((unsigned __int8)v16 & 1 | 2 | v11);
    if ( v7 != -1 )
    {
      return 1;
    }

    v20 = (int *)xptable;
    if ( !xptable )
    {
      v22 = sk_new((int)xp_cmp);
      v21 = 247;
      v20 = v22;
      xptable = (int)v22;
      if ( !v22 )
      {
        goto LABEL_x988;
      }
    }

    v13 = (void **)sk_push(v20, (int)v13);
    if ( v13 )
    {
      return 1;
    }

    v19 = 251;

LABEL_x974:
    ERR_put_error(34, 137, 65, (int)"v3_purp.c", v19);
    return (int)v13;
  }

  v21 = 231;

LABEL_x988:
  ERR_put_error(34, 137, 65, (int)"v3_purp.c", v21);
  return 0;
}
