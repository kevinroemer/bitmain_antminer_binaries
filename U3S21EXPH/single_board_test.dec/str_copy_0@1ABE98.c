int __fastcall str_copy_0(int a1, char *a2, void **a3, unsigned __int8 *a4)
{
  _DWORD *v6; // r6
  size_t v7; // r0
  int v8; // r3
  int v9; // r4
  int v10; // r2
  int v11; // r0
  __int16 i; // r1
  int v13; // lr
  unsigned __int8 *v14; // r1
  __int16 v15; // r5
  bool v16; // zf
  int v17; // r1
  int v18; // r0
  unsigned __int8 *v19; // r1
  int v21; // r3
  int v22; // r8
  int v23; // lr
  unsigned __int8 *v24; // r0
  unsigned __int8 *v25; // r1
  unsigned __int8 *v26; // r9
  int v27; // t1
  char *v28; // r1
  char *v29; // r2
  char *v30; // r11
  unsigned __int8 *v31; // r10
  char *string; // r0
  size_t v33; // r0
  char v34; // r3
  char *v35; // r0
  int v36; // t1
  int v37; // r1
  unsigned __int8 *v38; // r2
  unsigned __int8 *v39; // r12
  int v40; // t1
  void **v41; // r2
  char *v42; // [sp+8h] [bp-14h]
  char v43; // [sp+Ch] [bp-10h]

  v6 = BUF_MEM_new();
  if ( !v6 )
  {
    return 0;
  }

  v7 = sub_4B2A4((const char *)a4);
  if ( !BUF_MEM_grow(v6, v7 + 1) )
  {
LABEL_xBF82:
    BUF_MEM_free(v6);
    return 0;
  }

  v8 = *a4;
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  v43 = 0;
  v11 = v8;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_xBECC:
        for ( i = *(_WORD *)(v10 + 2 * v11); (i & 0x40) != 0; i = *(_WORD *)(v10 + 2 * v8) )
        {
          v13 = v8;
          v8 = a4[1];
          v14 = a4 + 1;
          v11 = v8;
          v15 = *(_WORD *)(v10 + 2 * v8);
          if ( (v15 & 8) != 0 )
          {
LABEL_xBFD0:
            a4 = v14;
            if ( v8 != v13 )
            {
              goto LABEL_xBECC;
            }

LABEL_xBF22:
            v14 = a4;
          }
          else
          {
            while ( v8 != v13 )
            {
              v16 = (v15 & 0x20) == 0;
              a4 = v14 + 1;
              if ( v16 )
              {
                LOBYTE(v8) = *v14;
                a4 = v14;
              }
              else
              {
                v8 = v14[1];
                v11 = v8;
                if ( (*(_WORD *)(v10 + 2 * v8) & 8) != 0 )
                {
                  if ( v8 != v13 )
                  {
                    goto LABEL_xBECC;
                  }

                  goto LABEL_xBF22;
                }
              }

              v14 = a4 + 1;
              *(_BYTE *)(v6[1] + v9++) = v8;
              v8 = a4[1];
              v10 = *(_DWORD *)(a1 + 4);
              v11 = v8;
              v15 = *(_WORD *)(v10 + 2 * v8);
              if ( (v15 & 8) != 0 )
              {
                goto LABEL_xBFD0;
              }
            }
          }

          v8 = v14[1];
          a4 = v14 + 1;
        }

        if ( (i & 0x400) == 0 )
        {
          break;
        }

        v17 = a4[1];
        v18 = v8;
        ++a4;
        if ( (*(_WORD *)(v10 + 2 * v17) & 8) != 0 )
        {
LABEL_xBFDA:
          if ( v17 == v18 )
          {
            v8 = *++a4;
            v11 = (__int16)v8;
          }
          else
          {
            v8 = *a4;
            v11 = v8;
          }
        }
        else
        {
          while ( 1 )
          {
            v16 = v17 == v18;
            v19 = a4;
            if ( v16 )
            {
              break;
            }

            LOBYTE(v8) = *a4;

LABEL_xBF48:
            a4 = v19 + 1;
            *(_BYTE *)(v6[1] + v9++) = v8;
            v10 = *(_DWORD *)(a1 + 4);
            v17 = v19[1];
            if ( (*(_WORD *)(v10 + 2 * v17) & 8) != 0 )
            {
              goto LABEL_xBFDA;
            }
          }

          v8 = a4[1];
          v19 = a4 + 1;
          if ( v8 == v18 )
          {
            goto LABEL_xBF48;
          }

          ++a4;
          v11 = (__int16)v8;
        }
      }

      if ( (i & 0x20) == 0 )
      {
        break;
      }

      v21 = a4[1];
      if ( (*(_WORD *)(v10 + 2 * v21) & 8) != 0 )
      {
        goto LABEL_xC13A;
      }

      switch ( v21 )
      {
        case 'r':
          LOBYTE(v21) = 13;
          break;

        case 'n':
          LOBYTE(v21) = 10;
          break;

        case 'b':
          LOBYTE(v21) = 8;
          break;

        case 't':
          LOBYTE(v21) = 9;
          break;
      }

      *(_BYTE *)(v6[1] + v9++) = v21;
      v8 = a4[2];
      a4 += 2;
      v10 = *(_DWORD *)(a1 + 4);
      v11 = (__int16)v8;
    }

    if ( (i & 8) != 0 )
    {
      break;
    }

    if ( v8 == 36 )
    {
      v22 = a4[1];
      if ( v22 == 123 )
      {
        v23 = 125;
      }
      else
      {
        if ( v22 != 40 )
        {
          v23 = 0;
          v24 = a4 + 1;
          goto LABEL_xC01C;
        }

        v23 = 41;
      }

      v24 = a4 + 2;
      v22 = a4[2];

LABEL_xC01C:
      if ( (*(_WORD *)(v10 + 2 * v22) & 0x107) != 0 )
      {
        v25 = v24 + 1;
        do
        {
          v26 = v25;
          v27 = *v25++;
          v22 = v27;
        }
        while ( (*(_WORD *)(v10 + 2 * v27) & 0x107) != 0 );
      }
      else
      {
        v26 = v24;
      }

      if ( v22 == 58 && v26[1] == 58 )
      {
        *v26 = 0;
        v37 = *(_DWORD *)(a1 + 4);
        v22 = v26[2];
        if ( (*(_WORD *)(v37 + 2 * v22) & 0x107) != 0 )
        {
          v38 = v26 + 3;
          do
          {
            v39 = v38;
            v40 = *v38++;
            v22 = v40;
          }
          while ( (*(_WORD *)(v37 + 2 * v40) & 0x107) != 0 );

          v30 = (char *)v26;
          v28 = (char *)v24;
          v29 = (char *)(v26 + 2);
          v26 = v39;
          v43 = 58;
        }
        else
        {
          v30 = (char *)v26;
          v29 = (char *)(v26 + 2);
          v28 = (char *)v24;
          v43 = 58;
          v26 += 2;
        }
      }
      else
      {
        v28 = a2;
        v29 = (char *)v24;
        v30 = nullptr;
      }

      *v26 = 0;
      if ( v23 )
      {
        if ( v22 != v23 )
        {
          ERR_put_error(14, 101, 102, (int)"conf_def.c", 565);
          goto LABEL_xBF82;
        }

        v31 = v26 + 1;
      }
      else
      {
        v31 = v26;
      }

      string = CONF_get_string(a1, v28, v29);
      if ( v30 )
      {
        *v30 = v43;
      }

      *v26 = v22;
      if ( !string )
      {
        ERR_put_error(14, 101, 104, (int)"conf_def.c", 585);
        goto LABEL_xBF82;
      }

      v42 = string;
      v33 = sub_4B2A4(string);
      if ( !BUF_MEM_grow_clean(v6, a4 - v31 + *v6 + v33) )
      {
        ERR_put_error(14, 101, 65, (int)"conf_def.c", 590);
        goto LABEL_xBF82;
      }

      v34 = *v42;
      v35 = v42;
      if ( *v42 )
      {
        do
        {
          *(_BYTE *)(v6[1] + v9++) = v34;
          v36 = (unsigned __int8)*++v35;
          v34 = v36;
        }
        while ( v36 );
      }

      *v26 = v22;
      a4 = v31;
      v8 = *v31;
      v10 = *(_DWORD *)(a1 + 4);
      v11 = v8;
    }
    else
    {
      *(_BYTE *)(v6[1] + v9++) = v8;
      v8 = *++a4;
      v10 = *(_DWORD *)(a1 + 4);
      v11 = (__int16)v8;
    }
  }

LABEL_xC13A:
  *(_BYTE *)(v6[1] + v9) = 0;
  v41 = a3;
  if ( *a3 )
  {
    CRYPTO_free(*a3);
    v41 = a3;
  }

  *v41 = (void *)v6[1];
  CRYPTO_free(v6);
  return 1;
}
