int __fastcall a2i_ASN1_STRING(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v5; // r0
  int v6; // r9
  char *v7; // r10
  int v8; // r11
  int v9; // r12
  int v10; // r7
  _BOOL4 v11; // r7
  int v12; // r4
  unsigned __int8 *v13; // r5
  int v14; // r3
  unsigned __int8 *v15; // r2
  bool v16; // cc
  unsigned int v17; // r3
  int v18; // r0
  int v19; // r4
  int v20; // r5
  int v21; // r11
  char *v22; // r0
  unsigned __int8 *v23; // r0
  char *v24; // r9
  unsigned __int8 *v25; // r3
  char v26; // r1
  char v27; // r2
  int v28; // r1
  char v29; // r4
  int v30; // r2
  int result; // r0

  v5 = BIO_gets(a1, a3, a4);
  if ( v5 <= 0 )
  {
    v20 = 0;
    v7 = nullptr;

LABEL_x588:
    *a2 = v20;
    a2[2] = v7;
    return 1;
  }

  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  while ( 1 )
  {
    v9 = v5;
    v10 = *(unsigned __int8 *)(a3 + v5 - 1);
    if ( v10 == 10 )
    {
      --v5;
      *(_BYTE *)(a3 + v5) = 0;
      --v9;
      if ( !v5 )
      {
        goto LABEL_x54E;
      }

      v10 = *(unsigned __int8 *)(a3 + v5 - 1);
      if ( v10 != 13 )
      {
        goto LABEL_x3EC;
      }
    }

    else if ( v10 != 13 )
    {
      goto LABEL_x3EC;
    }

    --v5;
    *(_BYTE *)(a3 + v5) = 0;
    v9 = v5;
    if ( !v5 )
    {
      goto LABEL_x54E;
    }

    v10 = *(unsigned __int8 *)(a3 + v5 - 1);

LABEL_x3EC:
    v11 = v10 == 92;
    v12 = v5 - 1;
    if ( v5 == 1 )
    {
LABEL_x420:
      v15 = (unsigned __int8 *)(a3 + v9);
    }
    else
    {
      v13 = (unsigned __int8 *)(a3 + v12);
      while ( 1 )
      {
        v14 = *v13;
        v15 = v13--;
        v16 = (unsigned int)(v14 - 97) > 5;
        if ( (unsigned int)(v14 - 97) > 5 )
        {
          v16 = (unsigned int)(v14 - 48) > 9;
        }

        v17 = v14 - 65;
        if ( v16 && v17 > 5 )
        {
          break;
        }

        if ( !--v12 )
        {
          goto LABEL_x420;
        }
      }

      v5 = v12;
    }

    *v15 = 0;
    if ( v5 == 1 )
    {
      goto LABEL_x54E;
    }

    v18 = v5 - v11;
    if ( (v18 & 1) != 0 )
    {
      ERR_put_error(13, 103, 145, (int)"f_string.c", 155);
      return 0;
    }

    v19 = v18 >> 1;
    v20 = v6 + (v18 >> 1);
    if ( v20 > v8 )
    {
      break;
    }

LABEL_x466:
    if ( v19 > 0 )
    {
      v23 = (unsigned __int8 *)(a3 + 2 * v19);
      v24 = &v7[v6];
      v25 = (unsigned __int8 *)a3;
      while ( 1 )
      {
        v30 = *v25;
        v26 = v30 - 48;
        if ( (unsigned int)(v30 - 48) > 9 )
        {
          if ( (unsigned int)(v30 - 97) > 5 )
          {
            if ( (unsigned int)(v30 - 65) > 5 )
            {
              goto LABEL_x500;
            }

            v26 = v30 - 55;
          }
          else
          {
            v26 = v30 - 87;
          }
        }

        v27 = v26 | (16 * *v24);
        *v24++ = v27;
        v28 = v25[1];
        v29 = v28 - 48;
        if ( (unsigned int)(v28 - 48) <= 9 )
        {
          goto LABEL_x4AE;
        }

        if ( (unsigned int)(v28 - 97) <= 5 )
        {
          v25 += 2;
          *(v24 - 1) = (v28 - 87) | (16 * v27);
          if ( v25 == v23 )
          {
            break;
          }
        }
        else
        {
          if ( (unsigned int)(v28 - 65) > 5 )
          {
LABEL_x500:
            ERR_put_error(13, 103, 141, (int)"f_string.c", 187);
            return 0;
          }

          v29 = v28 - 55;

LABEL_x4AE:
          v25 += 2;
          *(v24 - 1) = v29 | (16 * v27);
          if ( v25 == v23 )
          {
            break;
          }
        }
      }
    }

    if ( !v11 )
    {
      goto LABEL_x588;
    }

    v5 = BIO_gets(a1, a3, a4);
    if ( v5 <= 0 )
    {
LABEL_x54E:
      ERR_put_error(13, 103, 150, (int)"f_string.c", 206);
      return 0;
    }

    v6 = v20;
  }

  v21 = 2 * v19;
  if ( v7 )
  {
    v22 = CRYPTO_realloc((int)v7, v21 + v6, (int)"f_string.c", 166);
  }
  else
  {
    v22 = CRYPTO_malloc(v21 + v6, (int)"f_string.c", 162);
  }

  if ( v22 )
  {
    v8 = v21 + v6;
    v7 = v22;
    goto LABEL_x466;
  }

  ERR_put_error(13, 103, 65, (int)"f_string.c", 168);
  result = (int)v7;
  if ( v7 )
  {
    CRYPTO_free(v7);
    return 0;
  }

  return result;
}
