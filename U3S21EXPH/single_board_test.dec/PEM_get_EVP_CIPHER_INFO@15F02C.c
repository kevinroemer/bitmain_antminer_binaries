int __fastcall PEM_get_EVP_CIPHER_INFO(int a1, int *a2)
{
  int result; // r0
  unsigned int v5; // r2
  _DWORD *v6; // r7
  int v7; // r1
  _BOOL4 v8; // r3
  _BYTE *v9; // r3
  int v10; // r4
  int v11; // r3
  int v12; // r2
  char v13; // r1
  int v14; // r2
  char v15; // r6
  int v16; // r8
  int v17; // r5
  bool v18; // zf
  int v19; // t1
  bool v20; // zf
  unsigned __int8 *v21; // r3
  _BYTE *v22; // r5
  char v23; // r4
  unsigned int v24; // t1
  unsigned int v25; // r2
  unsigned int v26; // r1
  bool v27; // cc
  int cipherbyname; // r0
  int v29; // r12
  _BYTE *v30; // r5
  _DWORD *v31; // r0
  unsigned int v32; // r9
  bool v33; // cc
  int v34; // r8
  _DWORD *v35; // r3
  bool v36; // cf

  *a2 = 0;
  if ( !a1 || !*(_BYTE *)a1 || *(_BYTE *)a1 == 10 )
  {
    return 1;
  }

  result = sub_4B5A4((const char *)a1, "Proc-Type: ", 11u);
  if ( result )
  {
    ERR_put_error(9, 107, 107, (int)"pem_lib.c", 499);
    return 0;
  }

  if ( *(_BYTE *)(a1 + 11) != 52 )
  {
    return 0;
  }

  if ( *(_BYTE *)(a1 + 12) == 44 )
  {
    v16 = a1 + 13;
    if ( sub_4B5A4((const char *)(a1 + 13), "ENCRYPTED", 9u) )
    {
      ERR_put_error(9, 107, 106, (int)"pem_lib.c", 510);
      return 0;
    }

    v17 = *(unsigned __int8 *)(a1 + 13);
    v18 = v17 == 10;
    if ( v17 != 10 )
    {
      v18 = v17 == 0;
      *(_BYTE *)(a1 + 13);
    }

    if ( !v18 )
    {
      do
      {
        v19 = *(unsigned __int8 *)++v16;
        v17 = v19;
        v20 = v19 == 0;
        if ( v19 )
        {
          v20 = v17 == 10;
        }
      }
      while ( !v20 );
    }

    if ( !v17 )
    {
      ERR_put_error(9, 107, 112, (int)"pem_lib.c", 515);
      return 0;
    }

    if ( sub_4B5A4((const char *)(v16 + 1), "DEK-Info: ", 10u) )
    {
      ERR_put_error(9, 107, 105, (int)"pem_lib.c", 520);
      return 0;
    }

    v21 = (unsigned __int8 *)(v16 + 11);
    do
    {
      v22 = v21;
      v24 = *v21++;
      v23 = v24;
      v25 = v24 - 65;
      v26 = v24 - 48;
      v27 = v24 > 45;
      if ( v24 != 45 )
      {
        v27 = v25 > 25;
      }
    }
    while ( !v27 || v26 <= 9 );

    *v22 = 0;
    cipherbyname = EVP_get_cipherbyname(v16 + 11);
    *a2 = cipherbyname;
    *v22 = v23;
    if ( !cipherbyname )
    {
      ERR_put_error(9, 107, 114, (int)"pem_lib.c", 544);
      return 0;
    }

    v29 = *(_DWORD *)(cipherbyname + 12);
    v30 = v22 + 1;
    v31 = a2 + 1;
    if ( v29 <= 0 )
    {
      goto LABEL_xF4;
    }

    v32 = (unsigned int)v29 >> 2;
    v33 = (unsigned int)v29 >> 2 != 0;
    if ( (unsigned int)v29 >> 2 )
    {
      v33 = (unsigned int)v29 > 3;
    }

    v10 = 4 * v32;
    if ( v33 )
    {
      v34 = 0;
      v6 = a2 + 1;
      if ( v32 <= 8 )
      {
        v5 = 0;
      }
      else
      {
        v35 = a2 + 9;
        do
        {
          v5 = v34 + 8;
          v36 = v34 + 9 >= v32 - 7;
          __pld(v35 + 32);
          *(v35 - 8) = 0;
          v6 = v35;
          *(v35 - 7) = 0;
          v34 += 8;
          *(v35 - 6) = 0;
          *(v35 - 5) = 0;
          *(v35 - 4) = 0;
          *(v35 - 3) = 0;
          *(v35 - 2) = 0;
          *(v35 - 1) = 0;
          v35 += 8;
        }
        while ( !v36 );
      }

      do
      {
        ++v5;
        *v6++ = 0;
      }
      while ( v32 > v5 );

      if ( v29 == v10 )
      {
LABEL_xF4:
        if ( 2 * v29 > 0 )
        {
          v11 = 0;
          while ( 1 )
          {
            v12 = (unsigned __int8)v30[v11];
            v13 = v12 - 48;
            if ( (unsigned __int8)(v12 - 48) > 9u )
            {
              v13 = v12 - 55;
              if ( (unsigned int)(v12 - 65) > 5 )
              {
                v13 = v12 - 87;
                if ( (unsigned int)(v12 - 97) > 5 )
                {
                  break;
                }
              }
            }

            v14 = v11 >> 1;
            if ( (v11 & 1) != 0 )
            {
              v15 = 0;
            }
            else
            {
              v15 = 4;
            }

            ++v11;
            *((_BYTE *)v31 + v14) |= v13 << v15;
            if ( v11 == 2 * v29 )
            {
              return 1;
            }
          }

          ERR_put_error(9, 101, 103, (int)"pem_lib.c", 570);
          return 0;
        }

        return 1;
      }
    }
    else
    {
      v10 = 0;
    }

    v7 = v10 + 1;
    v8 = v10 + 1 < v29 - 31;
    if ( v29 <= v10 )
    {
      v8 = 0;
    }

    if ( v8 )
    {
      v9 = (char *)a2 + v10 + 4;
      do
      {
        *((_BYTE *)v31 + v10) = 0;
        __pld((char *)a2 + v10 + 44);
        v10 += 32;
        v9[1] = 0;
        v7 = v10 + 1;
        v9[2] = 0;
        v9[3] = 0;
        v9[4] = 0;
        v9[5] = 0;
        v9[6] = 0;
        v9[7] = 0;
        v9[8] = 0;
        v9[9] = 0;
        v9[10] = 0;
        v9[11] = 0;
        v9[12] = 0;
        v9[13] = 0;
        v9[14] = 0;
        v9[15] = 0;
        v9[16] = 0;
        v9[17] = 0;
        v9[18] = 0;
        v9[19] = 0;
        v9[20] = 0;
        v9[21] = 0;
        v9[22] = 0;
        v9[23] = 0;
        v9[24] = 0;
        v9[25] = 0;
        v9[26] = 0;
        v9[27] = 0;
        v9[28] = 0;
        v9[29] = 0;
        v9[30] = 0;
        v9[31] = 0;
        v9 += 32;
      }
      while ( v29 - 31 > v10 + 1 );
    }

    do
    {
      v27 = v29 <= v7;
      *((_BYTE *)v31 + v10) = 0;
      v10 = v7++;
    }
    while ( !v27 );

    goto LABEL_xF4;
  }

  return result;
}
