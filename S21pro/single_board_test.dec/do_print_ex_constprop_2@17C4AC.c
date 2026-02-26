int __fastcall do_print_ex_constprop_2(int a1, int a2, int *a3)
{
  int v3; // r4
  int v6; // r5
  char *v8; // r5
  int v9; // r3
  int v10; // r3
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // r10
  const char *v13; // r8
  size_t v14; // r0
  size_t v15; // r6
  int v16; // r5
  unsigned __int8 *v17; // r6
  int v18; // r3
  int v19; // r2
  unsigned int v20; // r2
  int v21; // r9
  __int16 v22; // r2
  __int16 v23; // r2
  __int16 v24; // r2
  __int16 v25; // r2
  __int16 v26; // r2
  int v27; // r2
  int v28; // r3
  unsigned __int8 *v29; // r8
  int v30; // r9
  unsigned __int8 *v31; // r10
  bool v32; // nf
  unsigned __int8 *v33; // r6
  __int16 v34; // r3
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r2
  unsigned int v39; // r2
  char *v40; // r4
  int v41; // r0
  char *v42; // r7
  int v43; // r3
  int v44; // t1
  __int16 v45; // r2
  int v46; // r0
  int v47; // r0
  __int16 v48; // r2
  __int16 v49; // r2
  __int16 v50; // r2
  __int16 v51; // r2
  __int16 v52; // r2
  int v53; // r4
  int v54; // r0
  unsigned __int8 *v55; // r5
  int v56; // r4
  unsigned __int8 *v57; // r6
  unsigned int v58; // t1
  char v59; // r3
  size_t v60; // r3
  unsigned __int8 *v61; // r0
  unsigned __int8 *v62; // r4
  unsigned __int8 *v63; // r6
  unsigned __int8 *v64; // r5
  unsigned int v65; // t1
  char v66; // r3
  int v67; // [sp+8h] [bp-54h]
  __int16 v68; // [sp+Ch] [bp-50h]
  char v69; // [sp+10h] [bp-4Ch]
  _BYTE *v70; // [sp+10h] [bp-4Ch]
  char v71; // [sp+14h] [bp-48h]
  size_t v72; // [sp+18h] [bp-44h]
  int v73; // [sp+18h] [bp-44h]
  int v74; // [sp+1Ch] [bp-40h]
  char v75; // [sp+3Eh] [bp-1Eh] BYREF
  char v76; // [sp+3Fh] [bp-1Dh] BYREF
  int v77; // [sp+40h] [bp-1Ch] BYREF
  unsigned __int8 *v78; // [sp+44h] [bp-18h] BYREF
  unsigned __int8 v79; // [sp+48h] [bp-14h]
  unsigned __int8 v80; // [sp+49h] [bp-13h]
  size_t v81[3]; // [sp+4Ch] [bp-10h] BYREF

  v3 = a2;
  v71 = a2;
  v6 = a3[1];
  v68 = a2 & 0x40F;
  v75 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v13 = (const char *)ASN1_tag2str(v6);
    v14 = strlen(v13);
    v15 = v14;
    if ( a1 && (v14 != BIO_write(a1, (int)v13, v14) || BIO_write(a1, (int)&word_20994C, 1) != 1) )
    {
      return -1;
    }

    v72 = v15 + 1;
  }
  else
  {
    v72 = 0;
  }

  if ( (v3 & 0x80) != 0 )
  {
LABEL_xC4E0:
    if ( a1 )
    {
      if ( BIO_write(a1, (int)"#", 1) != 1 )
      {
        return -1;
      }

      if ( (v3 & 0x200) == 0 )
      {
        v55 = (unsigned __int8 *)a3[2];
        v56 = *a3;
        v57 = &v55[*a3];
        if ( v57 != v55 )
        {
          while ( 1 )
          {
            v58 = *v55++;
            v59 = *((_BYTE *)&char_type[144] + (v58 >> 4));
            BYTE1(v81[0]) = *((_BYTE *)&char_type[144] + (v58 & 0xF));
            LOBYTE(v81[0]) = v59;
            if ( BIO_write(a1, (int)v81, 2) != 2 )
            {
              return -1;
            }

            if ( v57 == v55 )
            {
              goto LABEL_xCE46;
            }
          }
        }

        goto LABEL_xCE46;
      }
    }

    else if ( (v3 & 0x200) == 0 )
    {
      v56 = *a3;

LABEL_xCE46:
      if ( (v56 & 0x40000000) != 0 )
      {
        return -1;
      }

      v54 = 2 * v56 + 1;
      return v72 + v54;
    }

    v60 = a3[1];
    v81[1] = (size_t)a3;
    v81[0] = v60;
    v61 = (unsigned __int8 *)i2d_ASN1_TYPE(v81, nullptr);
    v62 = v61;
    if ( (int)v61 <= 0 )
    {
      return -1;
    }

    v63 = (unsigned __int8 *)CRYPTO_malloc(v61);
    if ( !v63 )
    {
      ERR_put_error(13, 125, 65, (int)"crypto/asn1/a_strex.c", 286);
      return -1;
    }

    v78 = v63;
    i2d_ASN1_TYPE(v81, &v78);
    if ( a1 && v63 != &v62[(_DWORD)v63] )
    {
      v64 = v63;
      while ( 1 )
      {
        v65 = *v64++;
        v66 = *((_BYTE *)&char_type[144] + (v65 >> 4));
        BYTE1(v77) = *((_BYTE *)&char_type[144] + (v65 & 0xF));
        LOBYTE(v77) = v66;
        if ( BIO_write(a1, (int)&v77, 2) != 2 )
        {
          break;
        }

        if ( &v62[(_DWORD)v63] == v64 )
        {
          goto LABEL_xCC0C;
        }
      }

      CRYPTO_free(v63);
      return -1;
    }

LABEL_xCC0C:
    v53 = 2 * (_DWORD)v62;
    CRYPTO_free(v63);
    if ( v53 < 0 )
    {
      return -1;
    }

    v54 = v53 + 1;
    return v72 + v54;
  }

  if ( (v3 & 0x20) != 0 )
  {
LABEL_xC59E:
    if ( (v3 & 0x10) != 0 )
    {
      v11 = (unsigned __int8 *)a3[2];
      v67 = 1;
      v69 = 9;
      v74 = *a3;
      v12 = &v11[*a3];
      goto LABEL_xC5B6;
    }

    goto LABEL_xC5A4;
  }

  if ( (unsigned int)(v6 - 1) > 29 || (v8 = (char *)char_type + v6, v9 = v8[256], v69 = v8[256], v9 == -1) )
  {
    if ( (v3 & 0x100) != 0 )
    {
      goto LABEL_xC4E0;
    }

    goto LABEL_xC59E;
  }

  v3 <<= 27;
  if ( v3 >= 0 )
  {
    v67 = v9 & 7;
    goto LABEL_xC52E;
  }

  if ( !v8[256] )
  {
LABEL_xC5A4:
    v11 = (unsigned __int8 *)a3[2];
    v67 = 1;
    v74 = *a3;
    v12 = &v11[*a3];
    v69 = 1;
    goto LABEL_xC5B6;
  }

  v69 = v9 | 8;
  v67 = v9 & 7;

LABEL_xC52E:
  v10 = *a3;
  v11 = (unsigned __int8 *)a3[2];
  v74 = *a3;
  v12 = &v11[*a3];
  if ( v67 == 2 )
  {
    if ( (v10 & 1) != 0 )
    {
      goto LABEL_xCBF8;
    }
  }

  else if ( v67 == 4 && v10 << 30 )
  {
    goto LABEL_xC552;
  }

LABEL_xC5B6:
  if ( v11 != v12 )
  {
    v17 = v11;
    v16 = 0;
    v18 = v69 & 8;
    while ( 1 )
    {
      if ( v11 == v17 )
      {
        v18 = v71 & 1;
      }
      else
      {
        LOWORD(v3) = 0;
      }

      if ( v11 == v17 )
      {
        LOWORD(v3) = 32 * v18;
      }

      switch ( v67 )
      {
        case 0:
          v37 = UTF8_getc(v17, v74, &v77, v18);
          if ( v37 < 0 )
          {
            return -1;
          }

          v20 = v77;
          v17 += v37;
          v74 -= v37;

LABEL_xC64C:
          if ( v17 == v12 )
          {
LABEL_xC872:
            if ( (v71 & 1) != 0 )
            {
              LOWORD(v3) = 64;
            }

            if ( (v69 & 8) == 0 )
            {
              goto LABEL_xC880;
            }

LABEL_xC658:
            v21 = UTF8_putc(&v78, 6);
            if ( v21 <= 0 )
            {
              goto LABEL_xC7A0;
            }

            LOWORD(v3) = v3 | v68;
            if ( (v3 & 0x40F) != 0 )
            {
              if ( ((unsigned __int8)v78 & 0x80) != 0 )
              {
                v48 = v3 & 4;
              }
              else
              {
                v48 = char_type[(unsigned __int8)v78] & v3;
                if ( (v48 & 0x61) != 0 )
                {
                  if ( (v48 & 8) != 0 )
                  {
                    v18 = 1;
                    v75 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_xCA92;
                }
              }

              if ( (v48 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", (unsigned __int8)v78);
                v18 = 3;
              }

              else if ( (unsigned __int8)v78 == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_xCA92:
              v16 += v18;
              if ( v21 == 1 )
              {
                goto LABEL_xC7A0;
              }

              if ( (BYTE1(v78) & 0x80) != 0 )
              {
                v49 = v3 & 4;
              }
              else
              {
                v49 = char_type[BYTE1(v78)] & v3;
                if ( (v49 & 0x61) != 0 )
                {
                  if ( (v49 & 8) != 0 )
                  {
                    v18 = 1;
                    v75 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_xCAC6;
                }
              }

              if ( (v49 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", BYTE1(v78));
                v18 = 3;
              }

              else if ( BYTE1(v78) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_xCAC6:
              v16 += v18;
              if ( v21 == 2 )
              {
                goto LABEL_xC7A0;
              }

              if ( (BYTE2(v78) & 0x80) != 0 )
              {
                v50 = v3 & 4;
              }
              else
              {
                v50 = char_type[BYTE2(v78)] & v3;
                if ( (v50 & 0x61) != 0 )
                {
                  if ( (v50 & 8) != 0 )
                  {
                    v18 = 1;
                    v75 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_xCAFA;
                }
              }

              if ( (v50 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", BYTE2(v78));
                v18 = 3;
              }

              else if ( BYTE2(v78) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_xCAFA:
              v16 += v18;
              if ( v21 == 3 )
              {
                goto LABEL_xC7A0;
              }

              if ( (HIBYTE(v78) & 0x80) != 0 )
              {
                v51 = v3 & 4;
              }
              else
              {
                v51 = char_type[HIBYTE(v78)] & v3;
                if ( (v51 & 0x61) != 0 )
                {
                  if ( (v51 & 8) != 0 )
                  {
                    v18 = 1;
                    v75 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_xCB2E;
                }
              }

              if ( (v51 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", HIBYTE(v78));
                v18 = 3;
              }

              else if ( HIBYTE(v78) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_xCB2E:
              v16 += v18;
              if ( v21 == 4 )
              {
                goto LABEL_xC7A0;
              }

              if ( (v79 & 0x80) != 0 )
              {
                v52 = v3 & 4;
              }
              else
              {
                v52 = char_type[v79] & v3;
                if ( (v52 & 0x61) != 0 )
                {
                  if ( (v52 & 8) != 0 )
                  {
                    v18 = 1;
                    v75 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_xCB5E;
                }
              }

              if ( (v52 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", v79);
                v18 = 3;
              }

              else if ( v79 == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_xCB5E:
              v16 += v18;
              if ( v21 == 5 )
              {
                goto LABEL_xC7A0;
              }

              if ( (v80 & 0x80) != 0 )
              {
                LOWORD(v3) = v3 & 4;

LABEL_xCB86:
                if ( (v3 & 0x406) != 0 )
                {
                  BIO_snprintf(v81, 11u, "\\%02X");
                  v18 = 3;
                  v16 += 3;
                }
                else
                {
                  if ( v80 == 92 )
                  {
                    v18 = 2;
                  }
                  else
                  {
                    v18 = 1;
                  }

                  v16 += v18;
                }

                goto LABEL_xC7A0;
              }

              LOWORD(v3) = v3 & char_type[v80];
              if ( (v3 & 0x61) == 0 )
              {
                goto LABEL_xCB86;
              }

LABEL_xC792:
              if ( (v3 & 8) == 0 )
              {
                v18 = 2;
                v16 += 2;
                goto LABEL_xC7A0;
              }

              v18 = 1;
              v75 = 1;

LABEL_xC79E:
              ++v16;
              goto LABEL_xC7A0;
            }

            if ( ((unsigned __int8)v78 & 0x80) != 0 )
            {
              v22 = v3 & 4;

LABEL_xC696:
              if ( (v22 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", (unsigned __int8)v78);
                v18 = 3;
              }
              else
              {
                v18 = 1;
              }

              goto LABEL_xC6A4;
            }

            v22 = char_type[(unsigned __int8)v78] & v3;
            if ( (v22 & 0x61) == 0 )
            {
              goto LABEL_xC696;
            }

            if ( (v22 & 8) != 0 )
            {
              v18 = 1;
            }
            else
            {
              v18 = 2;
            }

            if ( (v22 & 8) != 0 )
            {
              v75 = v18;
            }

LABEL_xC6A4:
            v16 += v18;
            if ( v21 == 1 )
            {
              goto LABEL_xC7A0;
            }

            if ( (BYTE1(v78) & 0x80) != 0 )
            {
              v23 = v3 & 4;
            }
            else
            {
              v23 = char_type[BYTE1(v78)] & v3;
              if ( (v23 & 0x61) != 0 )
              {
                if ( (v23 & 8) != 0 )
                {
                  v18 = 1;
                  v75 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_xC6D6;
              }
            }

            if ( (v23 & 0x406) != 0 )
            {
              BIO_snprintf(v81, 11u, "\\%02X", BYTE1(v78));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_xC6D6:
            v16 += v18;
            if ( v21 == 2 )
            {
              goto LABEL_xC7A0;
            }

            if ( (BYTE2(v78) & 0x80) != 0 )
            {
              v24 = v3 & 4;
            }
            else
            {
              v24 = char_type[BYTE2(v78)] & v3;
              if ( (v24 & 0x61) != 0 )
              {
                if ( (v24 & 8) != 0 )
                {
                  v18 = 1;
                  v75 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_xC708;
              }
            }

            if ( (v24 & 0x406) != 0 )
            {
              BIO_snprintf(v81, 11u, "\\%02X", BYTE2(v78));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_xC708:
            v16 += v18;
            if ( v21 == 3 )
            {
              goto LABEL_xC7A0;
            }

            if ( (HIBYTE(v78) & 0x80) != 0 )
            {
              v25 = v3 & 4;
            }
            else
            {
              v25 = char_type[HIBYTE(v78)] & v3;
              if ( (v25 & 0x61) != 0 )
              {
                if ( (v25 & 8) != 0 )
                {
                  v18 = 1;
                  v75 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_xC73A;
              }
            }

            if ( (v25 & 0x406) != 0 )
            {
              BIO_snprintf(v81, 11u, "\\%02X", HIBYTE(v78));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_xC73A:
            v16 += v18;
            if ( v21 == 4 )
            {
              goto LABEL_xC7A0;
            }

            if ( (v79 & 0x80) != 0 )
            {
              v26 = v3 & 4;
            }
            else
            {
              v26 = char_type[v79] & v3;
              if ( (v26 & 0x61) != 0 )
              {
                if ( (v26 & 8) != 0 )
                {
                  v18 = 1;
                  v75 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_xC76C;
              }
            }

            if ( (v26 & 0x406) != 0 )
            {
              BIO_snprintf(v81, 11u, "\\%02X", v79);
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_xC76C:
            v16 += v18;
            if ( v21 != 5 )
            {
              if ( (v80 & 0x80) != 0 )
              {
                LOWORD(v3) = v3 & 4;
              }
              else
              {
                LOWORD(v3) = v3 & char_type[v80];
                if ( (v3 & 0x61) != 0 )
                {
                  goto LABEL_xC792;
                }
              }

              if ( (v3 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X", v80);
                v18 = 3;
                v16 += 3;
                goto LABEL_xC7A0;
              }

              v18 = 1;
              goto LABEL_xC79E;
            }

LABEL_xC7A0:
            if ( v17 == v12 )
            {
              goto LABEL_xC7AC;
            }
          }
          else
          {
LABEL_xC652:
            if ( (v69 & 8) != 0 )
            {
              goto LABEL_xC658;
            }

LABEL_xC880:
            v36 = do_esc_char_constprop_6(v20, v68 | v3, &v75, v69 & 8);
            if ( v36 < 0 )
            {
              return -1;
            }

            v16 += v36;
            if ( v17 == v12 )
            {
              goto LABEL_xC7AC;
            }
          }

          break;

        case 1:
          v20 = *v17++;
          v77 = v20;
          goto LABEL_xC64C;

        case 2:
          v77 = *v17 << 8;
          v35 = v17[1];
          v17 += 2;
          v20 = v77 | v35;
          v77 |= v35;
          if ( v17 == v12 )
          {
            goto LABEL_xC872;
          }

          goto LABEL_xC652;

        case 4:
          v19 = *v17;
          v17 += 4;
          v77 = v19 << 24;
          v77 = (v19 << 24) | (*(v17 - 3) << 16);
          v77 |= *(v17 - 2) << 8;
          v20 = v77 | *(v17 - 1);
          v77 = v20;
          goto LABEL_xC64C;

        default:
          return -1;
      }
    }
  }

  v16 = 0;

LABEL_xC7AC:
  v27 = v72 + v16;
  v73 = v72 + v16;
  if ( v75 )
  {
    v28 = v27 + 2;
    v73 = v27 + 2;
    if ( !a1 )
    {
      return v28;
    }

    if ( BIO_write(a1, (int)"\"", 1) != 1 )
    {
      return -1;
    }
  }

  else if ( !a1 )
  {
    return v27;
  }

  v29 = (unsigned __int8 *)a3[2];
  v30 = *a3;
  v31 = &v29[*a3];
  if ( v67 == 2 )
  {
    if ( (v30 & 1) == 0 )
    {
      goto LABEL_xC7FE;
    }

LABEL_xCBF8:
    ERR_put_error(13, 142, 129, (int)"crypto/asn1/a_strex.c", 161);
    return -1;
  }

  if ( v67 == 4 && (v30 & 3) != 0 )
  {
LABEL_xC552:
    ERR_put_error(13, 142, 133, (int)"crypto/asn1/a_strex.c", 155);
    return -1;
  }

LABEL_xC7FE:
  v32 = -*a3 < 0;
  if ( v29 != v31 )
  {
    v33 = (unsigned __int8 *)a3[2];
    v34 = v69 & 8;
    v70 = (_BYTE *)(v69 & 8);
    while ( 1 )
    {
      if ( v29 == v33 )
      {
        v34 = v71 & 1;
      }
      else
      {
        LOWORD(v16) = 0;
      }

      if ( v29 == v33 )
      {
        LOWORD(v16) = 32 * v34;
      }

      switch ( v67 )
      {
        case 0:
          v47 = UTF8_getc(v33, v30, &v77, v67);
          if ( v47 < 0 )
          {
            return -1;
          }

          v39 = v77;
          v30 -= v47;
          v33 += v47;
          goto LABEL_xC8F0;

        case 1:
          v39 = *v33++;
          v77 = v39;
          goto LABEL_xC8F0;

        case 2:
          v77 = *v33 << 8;
          v46 = v33[1];
          v33 += 2;
          v39 = v77 | v46;
          v77 |= v46;
          if ( v31 == v33 )
          {
            goto LABEL_xC990;
          }

          goto LABEL_xC8F4;

        case 4:
          v38 = *v33;
          v33 += 4;
          v77 = v38 << 24;
          v77 = (v38 << 24) | (*(v33 - 3) << 16);
          v77 |= *(v33 - 2) << 8;
          v39 = v77 | *(v33 - 1);
          v77 = v39;

LABEL_xC8F0:
          if ( v31 == v33 )
          {
LABEL_xC990:
            if ( (v71 & 1) != 0 )
            {
              LOWORD(v16) = 64;
            }

            if ( !v70 )
            {
LABEL_xC99E:
              if ( do_esc_char_constprop_6(v39, v68 | v16, v70, a1) < 0 )
              {
                return -1;
              }

              goto LABEL_xC962;
            }
          }
          else
          {
LABEL_xC8F4:
            if ( !v70 )
            {
              goto LABEL_xC99E;
            }
          }

          v40 = (char *)&v78;
          v41 = UTF8_putc(&v78, 6);
          if ( v41 > 0 )
          {
            v42 = (char *)&v78 + v41;
            LOWORD(v16) = v16 | v68;
            while ( 1 )
            {
              v44 = (unsigned __int8)*v40++;
              v43 = v44;
              v76 = v44;
              if ( (v44 & 0x80) != 0 )
              {
                v45 = v16 & 4;
              }
              else
              {
                v45 = char_type[v43] & v16;
                if ( (v45 & 0x61) != 0 )
                {
                  if ( (v45 & 8) == 0 && BIO_write(a1, (int)"\\", 1) != 1 )
                  {
                    return -1;
                  }

LABEL_xC94A:
                  if ( BIO_write(a1, (int)&v76, 1) != 1 )
                  {
                    return -1;
                  }

                  goto LABEL_xC95A;
                }
              }

              if ( (v45 & 0x406) != 0 )
              {
                BIO_snprintf(v81, 11u, "\\%02X");
                if ( BIO_write(a1, (int)v81, 3) != 3 )
                {
                  return -1;
                }

                if ( v40 == v42 )
                {
                  break;
                }
              }
              else
              {
                if ( v43 != 92 || (v16 & 0x40F) == 0 )
                {
                  goto LABEL_xC94A;
                }

                if ( BIO_write(a1, (int)"\\\\", 2) != 2 )
                {
                  return -1;
                }

LABEL_xC95A:
                if ( v40 == v42 )
                {
                  break;
                }
              }
            }
          }

LABEL_xC962:
          if ( v31 == v33 )
          {
            goto LABEL_xC968;
          }

          break;

        default:
          return -1;
      }
    }
  }

LABEL_xC968:
  if ( v75 && BIO_write(a1, (int)"\"", 1) != 1 )
  {
    return -1;
  }

  return v73;
}
