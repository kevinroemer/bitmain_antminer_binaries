int __fastcall str_copy_0(int a1, char *a2, void **a3, unsigned __int8 *a4)
{
  size_t *v6; // r6
  size_t v7; // r0
  int v8; // r3
  int v9; // r1
  int v10; // r5
  int v11; // r2
  __int16 v12; // r2
  int v13; // r8
  int i; // r0
  unsigned __int8 *v15; // r12
  __int16 v16; // lr
  int v17; // r12
  int j; // r0
  int v19; // r3
  int v20; // r2
  int v21; // r8
  char *v22; // r0
  char *v23; // r9
  int v24; // t1
  char *v25; // r3
  char *v26; // r10
  int v27; // r0
  char *v28; // r3
  char *v29; // r10
  const char *v30; // r2
  unsigned int v31; // r1
  const char *v32; // r2
  char v33; // r1
  int v34; // t1
  int v36; // r1
  char *v37; // lr
  int v38; // t1
  int v39; // r2
  int v40; // r0
  int v41; // r2
  int string; // r0
  char *v43; // [sp+Ch] [bp-18h]
  char v44; // [sp+Ch] [bp-18h]
  const char *v45; // [sp+Ch] [bp-18h]
  char *v46; // [sp+Ch] [bp-18h]
  char v47; // [sp+10h] [bp-14h]
  char *v50; // [sp+1Ch] [bp-8h]

  v6 = (size_t *)BUF_MEM_new();
  if ( !v6 )
  {
    return 0;
  }

  v7 = strlen((const char *)a4);
  if ( !BUF_MEM_grow(v6, v7 + 1) )
  {
LABEL_xB744:
    BUF_MEM_free((int)v6);
    return 0;
  }

  v8 = *a4;
  v9 = *(_DWORD *)(a1 + 4);
  v10 = 0;
  v47 = 0;
  v11 = (char)v8;

LABEL_xB530:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v11 < 0 )
        {
          goto LABEL_xB5CE;
        }

LABEL_xB534:
        v12 = *(_WORD *)(v9 + 2 * v8);
        if ( (v12 & 0x40) != 0 )
        {
          v13 = v8;
          ++a4;
          for ( i = v10; ; ++i )
          {
            v8 = *a4;
            v10 = i;
            v15 = a4 + 1;
            v11 = (char)v8;
            if ( (v8 & 128u) == 0 )
            {
              v16 = *(_WORD *)(v9 + 2 * v8);
              if ( (v16 & 8) != 0 )
              {
LABEL_xB5C0:
                if ( v13 != v8 )
                {
                  goto LABEL_xB530;
                }

LABEL_xB5C4:
                v8 = a4[1];

LABEL_xB5C6:
                ++a4;
                if ( (v8 & 128u) != 0 )
                {
LABEL_xB5CE:
                  ++a4;
                  *(_BYTE *)(v6[1] + v10++) = v8;
                  v8 = *a4;
                  v9 = *(_DWORD *)(a1 + 4);
                  v11 = (char)v8;
                  goto LABEL_xB530;
                }

                goto LABEL_xB534;
              }

              if ( v13 == v8 )
              {
                goto LABEL_xB5C4;
              }

              if ( (v16 & 0x20) != 0 )
              {
                v8 = *++a4;
                v11 = (char)v8;
                if ( (v8 & 128u) == 0 )
                {
                  if ( (*(_WORD *)(v9 + 2 * v8) & 8) != 0 )
                  {
                    goto LABEL_xB5C0;
                  }
                }
                else
                {
                  a4 = v15;
                }
              }
            }

            ++a4;
            *(_BYTE *)(v6[1] + i) = v8;
            v9 = *(_DWORD *)(a1 + 4);
          }
        }

        if ( (*(_WORD *)(v9 + 2 * v8) & 0x400) != 0 )
        {
          v17 = v8;
          ++a4;
          for ( j = v10; ; ++j )
          {
            v8 = *a4;
            v10 = j;
            v11 = (char)v8;
            if ( (v8 & 128u) == 0 && (*(_WORD *)(v9 + 2 * v8) & 8) != 0 )
            {
              break;
            }

            if ( v17 == v8 )
            {
              v8 = a4[1];
              if ( v17 != v8 )
              {
                goto LABEL_xB5C6;
              }

              ++a4;
            }

            ++a4;
            *(_BYTE *)(v6[1] + j) = v8;
            v9 = *(_DWORD *)(a1 + 4);
          }

          if ( v17 == v8 )
          {
            v8 = a4[1];
            goto LABEL_xB5C6;
          }

          continue;
        }

        break;
      }

      if ( (v12 & 0x20) != 0 )
      {
        v19 = a4[1];
        if ( (v19 & 0x80) != 0 )
        {
          goto LABEL_xB604;
        }

        if ( (*(_WORD *)(v9 + 2 * v19) & 8) == 0 )
        {
          if ( v19 == 114 )
          {
            LOBYTE(v19) = 13;

LABEL_xB61A:
            *(_BYTE *)(v6[1] + v10++) = v19;
            v8 = a4[2];
            a4 += 2;
            v9 = *(_DWORD *)(a1 + 4);
            v11 = (char)v8;
            continue;
          }

LABEL_xB604:
          switch ( v19 )
          {
            case 'n':
              LOBYTE(v19) = 10;
              break;

            case 'b':
              LOBYTE(v19) = 8;
              break;

            case 't':
              LOBYTE(v19) = 9;
              break;
          }

          goto LABEL_xB61A;
        }

        goto LABEL_xB756;
      }

      break;
    }

    v20 = v12 & 8;
    if ( !v20 )
    {
      if ( v8 != 36 )
      {
        goto LABEL_xB5CE;
      }

      v21 = a4[1];
      if ( v21 == 123 )
      {
        v20 = 125;
      }
      else
      {
        if ( v21 != 40 )
        {
          v22 = (char *)(a4 + 1);
          if ( (v21 & 0x80) == 0 )
          {
LABEL_xB652:
            v23 = v22;
            if ( (*(_WORD *)(v9 + 2 * v21) & 0x107) != 0 )
            {
              while ( 1 )
              {
                v24 = (unsigned __int8)*++v23;
                v21 = v24;
                if ( (v24 & 0x80) != 0 )
                {
                  break;
                }

                if ( (*(_WORD *)(v9 + 2 * v21) & 0x107) == 0 )
                {
                  goto LABEL_xB7C8;
                }
              }
            }
            else
            {
LABEL_xB7C8:
              if ( v21 == 58 )
              {
                v44 = v23[1];
                if ( v44 == 58 )
                {
                  *v23 = 0;
                  v21 = (unsigned __int8)v23[2];
                  v36 = *(_DWORD *)(a1 + 4);
                  if ( (v21 & 0x80) != 0 )
                  {
                    v37 = v23 + 2;
                  }
                  else
                  {
                    v37 = v23 + 2;
                    if ( (*(_WORD *)(v36 + 2 * v21) & 0x107) == 0 )
                    {
LABEL_xB838:
                      *v37 = 0;
                      if ( !v20 )
                      {
                        v41 = (int)(v23 + 2);
                        v50 = v23;
                        v23 = v37;
                        v47 = 58;
                        v29 = v37;
                        string = CONF_get_string(a1, v22, v41);
                        v28 = v50;
                        v30 = (const char *)string;
                        goto LABEL_xB6A6;
                      }

                      v26 = v22;
                      v25 = v23;
                      v22 = v23 + 2;
                      v23 = v37;
                      v47 = 58;

LABEL_xB684:
                      if ( v21 == v20 )
                      {
                        v43 = v25;
                        v27 = CONF_get_string(a1, v26, (int)v22);
                        v28 = v43;
                        v29 = v23 + 1;
                        v30 = (const char *)v27;
                        if ( !v43 )
                        {
                          goto LABEL_xB6AC;
                        }

                        goto LABEL_xB6A0;
                      }

LABEL_xB79C:
                      ERR_put_error(14, 101, 102, (int)"crypto/conf/conf_def.c", 618);
                      goto LABEL_xB744;
                    }

                    while ( 1 )
                    {
                      v38 = (unsigned __int8)*++v37;
                      v21 = v38;
                      if ( (v38 & 0x80) != 0 )
                      {
                        break;
                      }

                      if ( (*(_WORD *)(v36 + 2 * v21) & 0x107) == 0 )
                      {
                        goto LABEL_xB838;
                      }
                    }
                  }

                  *v37 = 0;
                  if ( !v20 )
                  {
                    v39 = (int)(v23 + 2);
                    v46 = v23;
                    v23 = v37;
                    v47 = 58;
                    v29 = v37;
                    v40 = CONF_get_string(a1, v22, v39);
                    v28 = v46;
                    v30 = (const char *)v40;

LABEL_xB6A0:
                    v44 = v47;

LABEL_xB6A6:
                    *v28 = v44;
                    goto LABEL_xB6AC;
                  }

                  goto LABEL_xB79C;
                }
              }
            }

            v25 = nullptr;
            v26 = a2;
            *v23 = 0;
            if ( v20 )
            {
              goto LABEL_xB684;
            }

LABEL_xB720:
            v29 = v23;
            v30 = (const char *)CONF_get_string(a1, a2, (int)v22);

LABEL_xB6AC:
            *v23 = v21;
            if ( v30 )
            {
              v45 = v30;
              v31 = *v6 - (v29 - (char *)a4) + strlen(v30);
              if ( v31 > 65536 )
              {
                ERR_put_error(14, 101, 116, (int)"crypto/conf/conf_def.c", 643);
              }
              else
              {
                if ( BUF_MEM_grow_clean(v6, v31) )
                {
                  v32 = v45;
                  v33 = *v45;
                  if ( *v45 )
                  {
                    do
                    {
                      ++v10;
                      *(_BYTE *)(v6[1] + v10 - 1) = v33;
                      v34 = *(unsigned __int8 *)++v32;
                      v33 = v34;
                    }
                    while ( v34 );
                  }

                  *v23 = v21;
                  a4 = (unsigned __int8 *)v29;
                  v8 = (unsigned __int8)*v29;
                  v9 = *(_DWORD *)(a1 + 4);
                  v11 = (char)v8;
                  continue;
                }

                ERR_put_error(14, 101, 65, (int)"crypto/conf/conf_def.c", 647);
              }
            }
            else
            {
              ERR_put_error(14, 101, 104, (int)"crypto/conf/conf_def.c", 638);
            }

            goto LABEL_xB744;
          }

LABEL_xB710:
          v23 = v22;
          v25 = nullptr;
          *v22 = 0;
          v26 = a2;
          if ( v20 )
          {
            goto LABEL_xB684;
          }

          goto LABEL_xB720;
        }

        v20 = 41;
      }

      v21 = a4[2];
      v22 = (char *)(a4 + 2);
      if ( (v21 & 0x80) == 0 )
      {
        goto LABEL_xB652;
      }

      goto LABEL_xB710;
    }

    break;
  }

LABEL_xB756:
  *(_BYTE *)(v6[1] + v10) = 0;
  CRYPTO_free(*a3);
  *a3 = (void *)v6[1];
  CRYPTO_free(v6);
  return 1;
}
