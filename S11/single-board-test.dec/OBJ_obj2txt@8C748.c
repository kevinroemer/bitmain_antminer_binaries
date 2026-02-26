size_t __fastcall OBJ_obj2txt(_BYTE *a1, int a2, char *a3, int a4)
{
  int v4; // r5
  bool v5; // cc
  char *v6; // r4
  unsigned __int8 *v7; // r11
  int v8; // r5
  void *v9; // r7
  unsigned __int8 *v10; // r10
  unsigned int v11; // r4
  unsigned __int8 *v12; // r11
  int v13; // r6
  unsigned __int8 v14; // r1
  unsigned __int8 v15; // t1
  unsigned __int8 v16; // r9
  int v17; // r3
  unsigned int v19; // r3
  bool v20; // cc
  _BYTE *v21; // r1
  const char *v22; // r0
  char *v23; // r4
  signed int v24; // r6
  int v25; // r1
  _BYTE *v26; // r11
  int v27; // r2
  int v28; // r2
  _BYTE *v29; // r3
  bool v30; // cc
  _BYTE *v31; // r1
  unsigned int v32; // r6
  int v33; // r0
  signed int v34; // r4
  bool v35; // cc
  char **v36; // r3
  int v37; // r3
  const char *v38; // r7
  int v39; // r0
  _BYTE *v40; // r1
  _BYTE *v41; // r3
  int v42; // r2
  bool v43; // cc
  char *v44; // r0
  int v45; // r0
  int v46; // r3
  int v47; // [sp+Ch] [bp-40h]
  _BYTE *v48; // [sp+10h] [bp-3Ch]
  int v49; // [sp+14h] [bp-38h]
  int i; // [sp+1Ch] [bp-30h]
  char *v51; // [sp+20h] [bp-2Ch] BYREF
  int v52; // [sp+24h] [bp-28h] BYREF
  char *v53; // [sp+28h] [bp-24h]
  char s[8]; // [sp+2Ch] [bp-20h] BYREF
  unsigned int v55; // [sp+34h] [bp-18h]

  v4 = (int)a1;
  if ( a1 )
  {
    v4 = 1;
  }

  v5 = (int)a1 <= 0;
  if ( a1 )
  {
    v5 = a2 <= 0;
  }

  v6 = a3;
  if ( !v5 )
  {
    LOBYTE(a3) = 0;
  }

  v48 = a1;
  v49 = a2;
  if ( !v5 )
  {
    *a1 = (_BYTE)a3;
  }

  if ( !v6 )
  {
    return 0;
  }

  v7 = *((unsigned __int8 **)v6 + 4);
  if ( !v7 )
  {
    return 0;
  }

  if ( a4 )
  {
    v8 = *((_DWORD *)v6 + 3);
    goto LABEL_xC782;
  }

  v32 = *((_DWORD *)v6 + 2);
  v51 = v6;
  if ( !v32 )
  {
    if ( !*((_DWORD *)v6 + 3) )
    {
      return 0;
    }

    if ( added && (v52 = 0, v53 = v6, (v33 = lh_retrieve(added, &v52)) != 0) )
    {
      v32 = *(_DWORD *)(*(_DWORD *)(v33 + 4) + 8);
    }
    else
    {
      v44 = OBJ_bsearch_ex__constprop_9((int *)&v51);
      if ( !v44 )
      {
        v8 = *((_DWORD *)v6 + 3);
        v7 = *((unsigned __int8 **)v6 + 4);

LABEL_xC782:
        if ( v8 > 0 )
        {
          v9 = nullptr;
          v10 = v7;
          v47 = 0;
          for ( i = 1; ; i = 0 )
          {
            v11 = 0;
            v12 = v10;
            v13 = 0;
            while ( 1 )
            {
              v15 = *v12++;
              v14 = v15;
              --v8;
              v10 = v12;
              v16 = v15;
              if ( ((v8 == 0) & (v15 >> 7)) != 0 )
              {
                goto LABEL_xC802;
              }

              if ( v13 )
              {
                break;
              }

              v11 |= v14 & 0x7F;
              if ( (v16 & 0x80) == 0 )
              {
                goto LABEL_xC836;
              }

LABEL_xC7D2:
              if ( v11 > 33554431 )
              {
                v17 = ((unsigned __int8)v13 ^ 1) & 1;
              }
              else
              {
                v17 = 0;
              }

              if ( v17 )
              {
                if ( !v9 )
                {
                  v9 = (void *)BN_new();
                  if ( !v9 )
                  {
                    return -1;
                  }
                }

                if ( !BN_set_word(v9, v11) )
                {
                  goto LABEL_xC806;
                }

                v13 = 1;

LABEL_xC7F4:
                if ( !BN_lshift(v9, v9, 7) )
                {
                  goto LABEL_xC802;
                }
              }
              else
              {
                if ( v13 )
                {
                  goto LABEL_xC7F4;
                }

                v11 <<= 7;
              }
            }

            if ( !BN_add_word(v9, v14 & 0x7F) )
            {
              goto LABEL_xC802;
            }

            if ( (v16 & 0x80) != 0 )
            {
              goto LABEL_xC7D2;
            }

LABEL_xC836:
            if ( i )
            {
              if ( v11 <= 79 )
              {
                v19 = v11 / 40;
                v11 %= 40u;
              }
              else
              {
                if ( !v13 )
                {
                  v11 -= 80;
                  goto LABEL_xC848;
                }

                if ( !BN_sub_word(v9, 80) )
                {
                  if ( !v9 )
                  {
                    return -1;
                  }

LABEL_xC806:
                  v47 = -1;
                  BN_free(v9);
                  return v47;
                }

LABEL_xC848:
                LOBYTE(v19) = 2;
              }

              v20 = (int)v48 <= 0;
              if ( v48 )
              {
                v20 = v49 <= 1;
              }

              if ( !v20 )
              {
                *v48 = v19 + 48;
                --v49;
                v21 = v48++;
                v21[1] = 0;
              }

              ++v47;
            }

            if ( v13 )
            {
              v22 = (const char *)BN_bn2dec(v9);
              v23 = (char *)v22;
              if ( !v22 )
              {
LABEL_xC802:
                if ( !v9 )
                {
                  return -1;
                }

                goto LABEL_xC806;
              }

              v24 = strlen(v22);
              if ( v48 )
              {
                v25 = v49;
                if ( v49 > 1 )
                {
                  v25 = v49 - 1;
                  *v48 = 46;
                  v26 = v48 + 1;
                  v48[1] = 0;
                }
                else
                {
                  v26 = v48;
                }

                if ( v49 <= 1 )
                {
                  v27 = v49;
                }
                else
                {
                  v27 = v25;
                }

                if ( v49 > 1 )
                {
                  v49 = v25;
                }

                BUF_strlcpy(v26, v23, v27);
                v29 = (_BYTE *)v49;
                v30 = v49 < v24;
                if ( v49 < v24 )
                {
                  v31 = &v26[v49];
                  v28 = 0;
                }
                else
                {
                  v31 = (_BYTE *)v49;
                }

                if ( v49 < v24 )
                {
                  v48 = v31;
                  v49 = v28;
                }
                else
                {
                  v29 = &v26[v24];
                  v31 -= v24;
                }

                if ( !v30 )
                {
                  v48 = v29;
                  v49 = (int)v31;
                }
              }

              v47 += 1 + v24;
              CRYPTO_free(v23);
            }
            else
            {
              BIO_snprintf(s, 26, ".%lu", v11);
              v34 = strlen(s);
              v35 = (int)v48 <= 0;
              if ( v48 )
              {
                v35 = v49 <= 0;
              }

              if ( !v35 )
              {
                BUF_strlcpy(v48, s, v49);
                v42 = v49;
                v43 = v49 < v34;
                if ( v49 >= v34 )
                {
                  v42 = v49 - v34;
                  v40 = v48;
                }
                else
                {
                  v41 = v48;
                }

                if ( v49 >= v34 )
                {
                  v49 = v42;
                  v40 += v34;
                }
                else
                {
                  v49 = 0;
                  v41 += v42;
                }

                if ( v43 )
                {
                  v48 = v41;
                }
                else
                {
                  v48 = v40;
                }
              }

              v47 += v34;
            }

            if ( v8 <= 0 )
            {
              if ( v9 )
              {
                BN_free(v9);
              }

              return v47;
            }
          }
        }

        return 0;
      }

      v32 = (unsigned int)nid_objs[6 * *(_DWORD *)v44 + 2];
    }

    if ( !v32 )
    {
LABEL_xC934:
      v7 = *((unsigned __int8 **)v6 + 4);
      v8 = *((_DWORD *)v6 + 3);
      goto LABEL_xC782;
    }
  }

  if ( v32 > 957 )
  {
    if ( !added )
    {
      goto LABEL_xC9AA;
    }

    v55 = v32;
    v52 = 3;
    v53 = s;
    v39 = lh_retrieve(added, &v52);
    if ( !v39 )
    {
      v37 = 388;
      goto LABEL_xC99C;
    }

    v36 = *(char ***)(v39 + 4);
  }
  else
  {
    v36 = &nid_objs[6 * v32];
    if ( !v36[2] )
    {
      v37 = 374;

LABEL_xC99C:
      ERR_put_error(8, 102, 101, "obj_dat.c", v37);
      goto LABEL_xC9AA;
    }
  }

  v38 = v36[1];
  if ( v38 )
  {
    goto LABEL_xC9C8;
  }

LABEL_xC9AA:
  if ( v32 > 957 )
  {
    if ( !added )
    {
      goto LABEL_xC934;
    }

    v55 = v32;
    v52 = 3;
    v53 = s;
    v45 = lh_retrieve(added, &v52);
    if ( v45 )
    {
      v38 = **(const char ***)(v45 + 4);
      if ( !v38 )
      {
        goto LABEL_xC934;
      }

      goto LABEL_xC9C8;
    }

    v46 = 361;

LABEL_xCAA8:
    ERR_put_error(8, 104, 101, "obj_dat.c", v46);
    goto LABEL_xC934;
  }

  if ( !nid_objs[6 * v32 + 2] )
  {
    v46 = 347;
    goto LABEL_xCAA8;
  }

  v38 = nid_objs[6 * v32];
  if ( !v38 )
  {
    goto LABEL_xC934;
  }

LABEL_xC9C8:
  if ( v4 )
  {
    BUF_strlcpy(v48, v38, v49);
  }

  return strlen(v38);
}
