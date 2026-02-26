int __fastcall a2i_ASN1_INTEGER(_DWORD *a1, signed int *a2, unsigned __int8 *a3, int a4)
{
  int v5; // r0
  signed int v6; // r11
  int v7; // r1
  signed int v8; // r9
  int v9; // r12
  int v10; // r10
  unsigned __int8 *v11; // r5
  int v12; // r4
  _BOOL4 v13; // r10
  int v14; // r3
  unsigned __int8 *v15; // r2
  bool v16; // cc
  unsigned int v17; // r3
  unsigned __int8 *v18; // r5
  int v19; // r0
  int v20; // r4
  signed int v21; // r7
  char *v22; // r0
  unsigned __int8 *v23; // r4
  char *v24; // r9
  char v25; // r2
  char v26; // r3
  int v27; // r2
  char v28; // r1
  int v29; // r3
  int result; // r0
  char *ptr; // [sp+8h] [bp-14h]

  a2[1] = 2;
  v5 = BIO_gets(a1, (int)a3, a4);
  if ( v5 <= 0 )
  {
LABEL_x73C:
    ERR_put_error(13, 102, 150, (int)"f_int.c", 212);
    return 0;
  }

  v6 = 0;
  v7 = 1;
  v8 = 0;
  ptr = nullptr;
  while ( 1 )
  {
    v9 = v5;
    v10 = a3[v5 - 1];
    if ( v10 == 10 )
    {
      a3[--v5] = 0;
      --v9;
      if ( !v5 )
      {
        goto LABEL_x73C;
      }

      v10 = a3[v5 - 1];
      if ( v10 != 13 )
      {
        goto LABEL_x5A6;
      }
    }

    else if ( v10 != 13 )
    {
      goto LABEL_x5A6;
    }

    a3[--v5] = 0;
    v9 = v5;
    if ( !v5 )
    {
      goto LABEL_x73C;
    }

    v10 = a3[v5 - 1];

LABEL_x5A6:
    v11 = a3;
    v12 = 0;
    v13 = v10 == 92;
    while ( 1 )
    {
      v14 = *v11;
      v15 = v11++;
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

      if ( ++v12 >= v5 )
      {
        v15 = &a3[v9];
        goto LABEL_x5E0;
      }
    }

    v5 = v12;

LABEL_x5E0:
    *v15 = 0;
    if ( v5 <= 1 )
    {
      goto LABEL_x73C;
    }

    if ( v7 && *a3 == 48 && a3[1] == 48 )
    {
      v5 -= 2;
      v18 = a3 + 2;
    }
    else
    {
      v18 = a3;
    }

    v19 = v5 - v13;
    if ( (v19 & 1) != 0 )
    {
      ERR_put_error(13, 102, 145, (int)"f_int.c", 163);
      return 0;
    }

    v20 = v19 / 2;
    v21 = v8 + v19 / 2;
    if ( v21 > v6 )
    {
      break;
    }

LABEL_x63A:
    if ( v20 )
    {
      v23 = &v18[2 * v20];
      v24 = &ptr[v8];
      while ( 1 )
      {
        v29 = *v18;
        v25 = v29 - 48;
        if ( (unsigned int)(v29 - 48) > 9 )
        {
          if ( (unsigned int)(v29 - 97) > 5 )
          {
            if ( (unsigned int)(v29 - 65) > 5 )
            {
              goto LABEL_x6D8;
            }

            v25 = v29 - 55;
          }
          else
          {
            v25 = v29 - 87;
          }
        }

        v26 = v25 | (16 * *v24);
        *v24++ = v26;
        v27 = v18[1];
        v28 = v27 - 48;
        if ( (unsigned int)(v27 - 48) <= 9 )
        {
          goto LABEL_x680;
        }

        if ( (unsigned int)(v27 - 97) <= 5 )
        {
          v18 += 2;
          *(v24 - 1) = (v27 - 87) | (16 * v26);
          if ( v18 == v23 )
          {
            break;
          }
        }
        else
        {
          if ( (unsigned int)(v27 - 65) > 5 )
          {
LABEL_x6D8:
            ERR_put_error(13, 102, 141, (int)"f_int.c", 193);
            return 0;
          }

          v28 = v27 - 55;

LABEL_x680:
          v18 += 2;
          *(v24 - 1) = v28 | (16 * v26);
          if ( v18 == v23 )
          {
            break;
          }
        }
      }
    }

    if ( !v13 )
    {
      *a2 = v21;
      a2[2] = (signed int)ptr;
      return 1;
    }

    v5 = BIO_gets(a1, (int)a3, a4);
    v7 = 0;
    if ( v5 <= 0 )
    {
      goto LABEL_x73C;
    }

    v8 = v21;
  }

  if ( ptr )
  {
    v22 = CRYPTO_realloc_clean(ptr, v6, 2 * v20 + v8, (int)"f_int.c", 172);
  }
  else
  {
    v22 = CRYPTO_malloc(2 * v20 + v8, (int)"f_int.c", 170);
  }

  if ( v22 )
  {
    v6 = 2 * v20 + v8;
    ptr = v22;
    goto LABEL_x63A;
  }

  ERR_put_error(13, 102, 65, (int)"f_int.c", 174);
  result = (int)ptr;
  if ( ptr )
  {
    CRYPTO_free(ptr);
    return 0;
  }

  return result;
}
