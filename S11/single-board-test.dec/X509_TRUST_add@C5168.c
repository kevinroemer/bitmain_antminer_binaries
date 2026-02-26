int __fastcall X509_TRUST_add(char *a1, int a2, void *a3, const char *a4, void *a5, void *a6)
{
  int v6; // r5
  unsigned int v10; // r8
  int v11; // r0
  void **v12; // r4
  int *v13; // r0
  int v14; // r3
  int *v15; // r7
  void *v16; // r3
  void **v18; // r0
  int v19; // r3
  char *v20; // [sp+8h] [bp-1Ch] BYREF

  v6 = (int)(a1 - 1);
  v10 = a2 & 0xFFFFFFFE;
  if ( (unsigned int)(a1 - 1) <= 7 )
  {
    goto LABEL_x19E;
  }

  v20 = a1;
  if ( trtable )
  {
    v11 = sk_find(trtable, (int)&v20);
    if ( v11 != -1 )
    {
      v6 = v11 + 8;
      if ( v11 != -9 )
      {
        if ( v6 < 0 )
        {
          v12 = nullptr;

LABEL_x1AC:
          if ( ((unsigned int)v12[1] & 2) != 0 )
          {
            CRYPTO_free(v12[3]);
          }

          goto LABEL_x1B8;
        }

LABEL_x19E:
        if ( v6 > 7 )
        {
          v12 = (void **)sk_value((_DWORD *)trtable, v6 - 8);
        }
        else
        {
          v12 = (void **)((char *)&trstandard + 24 * v6);
        }

        goto LABEL_x1AC;
      }
    }
  }

  v18 = (void **)CRYPTO_malloc(24, (int)"x509_trs.c", 193);
  v19 = 194;
  v12 = v18;
  if ( !v18 )
  {
    goto LABEL_x232;
  }

  v6 = -1;
  v18[1] = (void *)1;

LABEL_x1B8:
  v13 = (int *)BUF_strdup(a4);
  v14 = 206;
  v15 = v13;
  v12[3] = v13;
  if ( !v13 )
  {
LABEL_x254:
    ERR_put_error(11, 133, 65, (int)"x509_trs.c", v14);
    return (int)v15;
  }

  v16 = v12[1];
  *v12 = a1;
  v12[4] = a5;
  v12[2] = a3;
  v12[5] = a6;
  v12[1] = (void *)((unsigned __int8)v16 & 1 | 2 | v10);
  if ( v6 == -1 )
  {
    v15 = (int *)trtable;
    if ( !trtable )
    {
      v15 = sk_new((int)tr_cmp);
      trtable = (int)v15;
      if ( !v15 )
      {
        v14 = 222;
        goto LABEL_x254;
      }
    }

    v12 = (void **)sk_push(v15, (int)v12);
    if ( v12 )
    {
      return 1;
    }

    v19 = 226;

LABEL_x232:
    ERR_put_error(11, 133, 65, (int)"x509_trs.c", v19);
    return (int)v12;
  }

  return 1;
}
