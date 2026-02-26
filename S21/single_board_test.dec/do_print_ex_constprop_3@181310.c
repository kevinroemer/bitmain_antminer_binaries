size_t __fastcall do_print_ex_constprop_3(FILE *s, int a2, int *a3)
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
  FILE *v46; // r3
  int v47; // r0
  int v48; // r0
  __int16 v49; // r2
  __int16 v50; // r2
  __int16 v51; // r2
  __int16 v52; // r2
  __int16 v53; // r2
  int v54; // r4
  int v55; // r0
  unsigned __int8 *v56; // r5
  int v57; // r4
  unsigned __int8 *v58; // r7
  unsigned int v59; // t1
  char v60; // lr
  size_t v61; // r3
  unsigned __int8 *v62; // r0
  unsigned __int8 *v63; // r4
  unsigned __int8 *v64; // r7
  unsigned __int8 *v65; // r5
  unsigned int v66; // t1
  char v67; // lr
  int v68; // [sp+8h] [bp-54h]
  __int16 v69; // [sp+Ch] [bp-50h]
  char v70; // [sp+10h] [bp-4Ch]
  _BYTE *v71; // [sp+10h] [bp-4Ch]
  char v72; // [sp+14h] [bp-48h]
  size_t v73; // [sp+18h] [bp-44h]
  int v74; // [sp+18h] [bp-44h]
  int v75; // [sp+1Ch] [bp-40h]
  char v76; // [sp+3Eh] [bp-1Eh] BYREF
  char ptr; // [sp+3Fh] [bp-1Dh] BYREF
  int v78; // [sp+40h] [bp-1Ch] BYREF
  unsigned __int8 *v79; // [sp+44h] [bp-18h] BYREF
  unsigned __int8 v80; // [sp+48h] [bp-14h]
  unsigned __int8 v81; // [sp+49h] [bp-13h]
  size_t v82[3]; // [sp+4Ch] [bp-10h] BYREF

  v3 = a2;
  v72 = a2;
  v6 = a3[1];
  v69 = a2 & 0x40F;
  v76 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v13 = (const char *)ASN1_tag2str(v6);
    v14 = strlen(v13);
    v15 = v14;
    if ( s && (v14 != fwrite(v13, 1u, v14, s) || fwrite(&word_20F074, 1u, 1u, s) != 1) )
    {
      return -1;
    }

    v73 = v15 + 1;
  }
  else
  {
    v73 = 0;
  }

  if ( (v3 & 0x80) != 0 )
  {
LABEL_x1344:
    if ( s )
    {
      if ( fwrite("#", 1u, 1u, s) != 1 )
      {
        return -1;
      }

      if ( (v3 & 0x200) == 0 )
      {
        v56 = (unsigned __int8 *)a3[2];
        v57 = *a3;
        v58 = &v56[*a3];
        if ( v58 != v56 )
        {
          while ( 1 )
          {
            v59 = *v56++;
            v60 = *((_BYTE *)&char_type[144] + (v59 >> 4));
            BYTE1(v82[0]) = *((_BYTE *)&char_type[144] + (v59 & 0xF));
            LOBYTE(v82[0]) = v60;
            if ( fwrite(v82, 1u, 2u, s) != 2 )
            {
              return -1;
            }

            if ( v58 == v56 )
            {
              goto LABEL_x1CC0;
            }
          }
        }

        goto LABEL_x1CC0;
      }
    }

    else if ( (v3 & 0x200) == 0 )
    {
      v57 = *a3;

LABEL_x1CC0:
      if ( (v57 & 0x40000000) != 0 )
      {
        return -1;
      }

      v55 = 2 * v57 + 1;
      return v73 + v55;
    }

    v61 = a3[1];
    v82[1] = (size_t)a3;
    v82[0] = v61;
    v62 = (unsigned __int8 *)i2d_ASN1_TYPE(v82, nullptr);
    v63 = v62;
    if ( (int)v62 <= 0 )
    {
      return -1;
    }

    v64 = (unsigned __int8 *)CRYPTO_malloc(v62);
    if ( !v64 )
    {
      ERR_put_error(13, 125, 65, (int)"crypto/asn1/a_strex.c", 286);
      return -1;
    }

    v79 = v64;
    i2d_ASN1_TYPE(v82, &v79);
    if ( s && v64 != &v63[(_DWORD)v64] )
    {
      v65 = v64;
      while ( 1 )
      {
        v66 = *v65++;
        v67 = *((_BYTE *)&char_type[144] + (v66 >> 4));
        BYTE1(v78) = *((_BYTE *)&char_type[144] + (v66 & 0xF));
        LOBYTE(v78) = v67;
        if ( fwrite(&v78, 1u, 2u, s) != 2 )
        {
          break;
        }

        if ( &v63[(_DWORD)v64] == v65 )
        {
          goto LABEL_x1A82;
        }
      }

      CRYPTO_free(v64);
      return -1;
    }

LABEL_x1A82:
    v54 = 2 * (_DWORD)v63;
    CRYPTO_free(v64);
    if ( v54 < 0 )
    {
      return -1;
    }

    v55 = v54 + 1;
    return v73 + v55;
  }

  if ( (v3 & 0x20) != 0 )
  {
LABEL_x1408:
    if ( (v3 & 0x10) != 0 )
    {
      v11 = (unsigned __int8 *)a3[2];
      v68 = 1;
      v70 = 9;
      v75 = *a3;
      v12 = &v11[*a3];
      goto LABEL_x1420;
    }

    goto LABEL_x140E;
  }

  if ( (unsigned int)(v6 - 1) > 29 || (v8 = (char *)char_type + v6, v9 = v8[256], v70 = v8[256], v9 == -1) )
  {
    if ( (v3 & 0x100) != 0 )
    {
      goto LABEL_x1344;
    }

    goto LABEL_x1408;
  }

  v3 <<= 27;
  if ( v3 >= 0 )
  {
    v68 = v9 & 7;
    goto LABEL_x1394;
  }

  if ( !v8[256] )
  {
LABEL_x140E:
    v11 = (unsigned __int8 *)a3[2];
    v68 = 1;
    v75 = *a3;
    v12 = &v11[*a3];
    v70 = 1;
    goto LABEL_x1420;
  }

  v70 = v9 | 8;
  v68 = v9 & 7;

LABEL_x1394:
  v10 = *a3;
  v11 = (unsigned __int8 *)a3[2];
  v75 = *a3;
  v12 = &v11[*a3];
  if ( v68 == 2 )
  {
    if ( (v10 & 1) != 0 )
    {
      goto LABEL_x1A6E;
    }
  }

  else if ( v68 == 4 && v10 << 30 )
  {
    goto LABEL_x13B8;
  }

LABEL_x1420:
  if ( v11 != v12 )
  {
    v17 = v11;
    v16 = 0;
    v18 = v70 & 8;
    while ( 1 )
    {
      if ( v11 == v17 )
      {
        v18 = v72 & 1;
      }
      else
      {
        LOWORD(v3) = 0;
      }

      if ( v11 == v17 )
      {
        LOWORD(v3) = 32 * v18;
      }

      switch ( v68 )
      {
        case 0:
          v37 = UTF8_getc(v17, v75, &v78, v18);
          if ( v37 < 0 )
          {
            return -1;
          }

          v20 = v78;
          v17 += v37;
          v75 -= v37;

LABEL_x14B4:
          if ( v17 == v12 )
          {
LABEL_x16DA:
            if ( (v72 & 1) != 0 )
            {
              LOWORD(v3) = 64;
            }

            if ( (v70 & 8) == 0 )
            {
              goto LABEL_x16E8;
            }

LABEL_x14C0:
            v21 = UTF8_putc(&v79, 6);
            if ( v21 <= 0 )
            {
              goto LABEL_x1608;
            }

            LOWORD(v3) = v3 | v69;
            if ( (v3 & 0x40F) != 0 )
            {
              if ( ((unsigned __int8)v79 & 0x80) != 0 )
              {
                v49 = v3 & 4;
              }
              else
              {
                v49 = char_type[(unsigned __int8)v79] & v3;
                if ( (v49 & 0x61) != 0 )
                {
                  if ( (v49 & 8) != 0 )
                  {
                    v18 = 1;
                    v76 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_x1908;
                }
              }

              if ( (v49 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", (unsigned __int8)v79);
                v18 = 3;
              }

              else if ( (unsigned __int8)v79 == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_x1908:
              v16 += v18;
              if ( v21 == 1 )
              {
                goto LABEL_x1608;
              }

              if ( (BYTE1(v79) & 0x80) != 0 )
              {
                v50 = v3 & 4;
              }
              else
              {
                v50 = char_type[BYTE1(v79)] & v3;
                if ( (v50 & 0x61) != 0 )
                {
                  if ( (v50 & 8) != 0 )
                  {
                    v18 = 1;
                    v76 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_x193C;
                }
              }

              if ( (v50 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", BYTE1(v79));
                v18 = 3;
              }

              else if ( BYTE1(v79) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_x193C:
              v16 += v18;
              if ( v21 == 2 )
              {
                goto LABEL_x1608;
              }

              if ( (BYTE2(v79) & 0x80) != 0 )
              {
                v51 = v3 & 4;
              }
              else
              {
                v51 = char_type[BYTE2(v79)] & v3;
                if ( (v51 & 0x61) != 0 )
                {
                  if ( (v51 & 8) != 0 )
                  {
                    v18 = 1;
                    v76 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_x1970;
                }
              }

              if ( (v51 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", BYTE2(v79));
                v18 = 3;
              }

              else if ( BYTE2(v79) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_x1970:
              v16 += v18;
              if ( v21 == 3 )
              {
                goto LABEL_x1608;
              }

              if ( (HIBYTE(v79) & 0x80) != 0 )
              {
                v52 = v3 & 4;
              }
              else
              {
                v52 = char_type[HIBYTE(v79)] & v3;
                if ( (v52 & 0x61) != 0 )
                {
                  if ( (v52 & 8) != 0 )
                  {
                    v18 = 1;
                    v76 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_x19A4;
                }
              }

              if ( (v52 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", HIBYTE(v79));
                v18 = 3;
              }

              else if ( HIBYTE(v79) == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_x19A4:
              v16 += v18;
              if ( v21 == 4 )
              {
                goto LABEL_x1608;
              }

              if ( (v80 & 0x80) != 0 )
              {
                v53 = v3 & 4;
              }
              else
              {
                v53 = char_type[v80] & v3;
                if ( (v53 & 0x61) != 0 )
                {
                  if ( (v53 & 8) != 0 )
                  {
                    v18 = 1;
                    v76 = 1;
                  }
                  else
                  {
                    v18 = 2;
                  }

                  goto LABEL_x19D4;
                }
              }

              if ( (v53 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", v80);
                v18 = 3;
              }

              else if ( v80 == 92 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
              }

LABEL_x19D4:
              v16 += v18;
              if ( v21 == 5 )
              {
                goto LABEL_x1608;
              }

              if ( (v81 & 0x80) != 0 )
              {
                LOWORD(v3) = v3 & 4;

LABEL_x19FC:
                if ( (v3 & 0x406) != 0 )
                {
                  BIO_snprintf(v82, 11u, "\\%02X");
                  v18 = 3;
                  v16 += 3;
                }
                else
                {
                  if ( v81 == 92 )
                  {
                    v18 = 2;
                  }
                  else
                  {
                    v18 = 1;
                  }

                  v16 += v18;
                }

                goto LABEL_x1608;
              }

              LOWORD(v3) = v3 & char_type[v81];
              if ( (v3 & 0x61) == 0 )
              {
                goto LABEL_x19FC;
              }

LABEL_x15FA:
              if ( (v3 & 8) == 0 )
              {
                v18 = 2;
                v16 += 2;
                goto LABEL_x1608;
              }

              v18 = 1;
              v76 = 1;

LABEL_x1606:
              ++v16;
              goto LABEL_x1608;
            }

            if ( ((unsigned __int8)v79 & 0x80) != 0 )
            {
              v22 = v3 & 4;

LABEL_x14FE:
              if ( (v22 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", (unsigned __int8)v79);
                v18 = 3;
              }
              else
              {
                v18 = 1;
              }

              goto LABEL_x150C;
            }

            v22 = char_type[(unsigned __int8)v79] & v3;
            if ( (v22 & 0x61) == 0 )
            {
              goto LABEL_x14FE;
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
              v76 = v18;
            }

LABEL_x150C:
            v16 += v18;
            if ( v21 == 1 )
            {
              goto LABEL_x1608;
            }

            if ( (BYTE1(v79) & 0x80) != 0 )
            {
              v23 = v3 & 4;
            }
            else
            {
              v23 = char_type[BYTE1(v79)] & v3;
              if ( (v23 & 0x61) != 0 )
              {
                if ( (v23 & 8) != 0 )
                {
                  v18 = 1;
                  v76 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_x153E;
              }
            }

            if ( (v23 & 0x406) != 0 )
            {
              BIO_snprintf(v82, 11u, "\\%02X", BYTE1(v79));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_x153E:
            v16 += v18;
            if ( v21 == 2 )
            {
              goto LABEL_x1608;
            }

            if ( (BYTE2(v79) & 0x80) != 0 )
            {
              v24 = v3 & 4;
            }
            else
            {
              v24 = char_type[BYTE2(v79)] & v3;
              if ( (v24 & 0x61) != 0 )
              {
                if ( (v24 & 8) != 0 )
                {
                  v18 = 1;
                  v76 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_x1570;
              }
            }

            if ( (v24 & 0x406) != 0 )
            {
              BIO_snprintf(v82, 11u, "\\%02X", BYTE2(v79));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_x1570:
            v16 += v18;
            if ( v21 == 3 )
            {
              goto LABEL_x1608;
            }

            if ( (HIBYTE(v79) & 0x80) != 0 )
            {
              v25 = v3 & 4;
            }
            else
            {
              v25 = char_type[HIBYTE(v79)] & v3;
              if ( (v25 & 0x61) != 0 )
              {
                if ( (v25 & 8) != 0 )
                {
                  v18 = 1;
                  v76 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_x15A2;
              }
            }

            if ( (v25 & 0x406) != 0 )
            {
              BIO_snprintf(v82, 11u, "\\%02X", HIBYTE(v79));
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_x15A2:
            v16 += v18;
            if ( v21 == 4 )
            {
              goto LABEL_x1608;
            }

            if ( (v80 & 0x80) != 0 )
            {
              v26 = v3 & 4;
            }
            else
            {
              v26 = char_type[v80] & v3;
              if ( (v26 & 0x61) != 0 )
              {
                if ( (v26 & 8) != 0 )
                {
                  v18 = 1;
                  v76 = 1;
                }
                else
                {
                  v18 = 2;
                }

                goto LABEL_x15D4;
              }
            }

            if ( (v26 & 0x406) != 0 )
            {
              BIO_snprintf(v82, 11u, "\\%02X", v80);
              v18 = 3;
            }
            else
            {
              v18 = 1;
            }

LABEL_x15D4:
            v16 += v18;
            if ( v21 != 5 )
            {
              if ( (v81 & 0x80) != 0 )
              {
                LOWORD(v3) = v3 & 4;
              }
              else
              {
                LOWORD(v3) = v3 & char_type[v81];
                if ( (v3 & 0x61) != 0 )
                {
                  goto LABEL_x15FA;
                }
              }

              if ( (v3 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X", v81);
                v18 = 3;
                v16 += 3;
                goto LABEL_x1608;
              }

              v18 = 1;
              goto LABEL_x1606;
            }

LABEL_x1608:
            if ( v17 == v12 )
            {
              goto LABEL_x1614;
            }
          }
          else
          {
LABEL_x14BA:
            if ( (v70 & 8) != 0 )
            {
              goto LABEL_x14C0;
            }

LABEL_x16E8:
            v36 = do_esc_char_constprop_7(v20, v69 | v3, &v76, (FILE *)(v70 & 8));
            if ( v36 < 0 )
            {
              return -1;
            }

            v16 += v36;
            if ( v17 == v12 )
            {
              goto LABEL_x1614;
            }
          }

          break;

        case 1:
          v20 = *v17++;
          v78 = v20;
          goto LABEL_x14B4;

        case 2:
          v78 = *v17 << 8;
          v35 = v17[1];
          v17 += 2;
          v20 = v78 | v35;
          v78 |= v35;
          if ( v17 == v12 )
          {
            goto LABEL_x16DA;
          }

          goto LABEL_x14BA;

        case 4:
          v19 = *v17;
          v17 += 4;
          v78 = v19 << 24;
          v78 = (v19 << 24) | (*(v17 - 3) << 16);
          v78 |= *(v17 - 2) << 8;
          v20 = v78 | *(v17 - 1);
          v78 = v20;
          goto LABEL_x14B4;

        default:
          return -1;
      }
    }
  }

  v16 = 0;

LABEL_x1614:
  v27 = v73 + v16;
  v74 = v73 + v16;
  if ( v76 )
  {
    v28 = v27 + 2;
    v74 = v27 + 2;
    if ( !s )
    {
      return v28;
    }

    if ( fwrite("\"", 1u, 1u, s) != 1 )
    {
      return -1;
    }
  }

  else if ( !s )
  {
    return v27;
  }

  v29 = (unsigned __int8 *)a3[2];
  v30 = *a3;
  v31 = &v29[*a3];
  if ( v68 == 2 )
  {
    if ( (v30 & 1) == 0 )
    {
      goto LABEL_x1668;
    }

LABEL_x1A6E:
    ERR_put_error(13, 142, 129, (int)"crypto/asn1/a_strex.c", 161);
    return -1;
  }

  if ( v68 == 4 && (v30 & 3) != 0 )
  {
LABEL_x13B8:
    ERR_put_error(13, 142, 133, (int)"crypto/asn1/a_strex.c", 155);
    return -1;
  }

LABEL_x1668:
  v32 = -*a3 < 0;
  if ( v29 != v31 )
  {
    v33 = (unsigned __int8 *)a3[2];
    v34 = v70 & 8;
    v71 = (_BYTE *)(v70 & 8);
    while ( 1 )
    {
      if ( v29 == v33 )
      {
        v34 = v72 & 1;
      }
      else
      {
        LOWORD(v16) = 0;
      }

      if ( v29 == v33 )
      {
        LOWORD(v16) = 32 * v34;
      }

      switch ( v68 )
      {
        case 0:
          v48 = UTF8_getc(v33, v30, &v78, v68);
          if ( v48 < 0 )
          {
            return -1;
          }

          v39 = v78;
          v30 -= v48;
          v33 += v48;
          goto LABEL_x1758;

        case 1:
          v39 = *v33++;
          v78 = v39;
          goto LABEL_x1758;

        case 2:
          v78 = *v33 << 8;
          v47 = v33[1];
          v33 += 2;
          v39 = v78 | v47;
          v78 |= v47;
          if ( v31 == v33 )
          {
            goto LABEL_x17FA;
          }

          goto LABEL_x175C;

        case 4:
          v38 = *v33;
          v33 += 4;
          v78 = v38 << 24;
          v78 = (v38 << 24) | (*(v33 - 3) << 16);
          v78 |= *(v33 - 2) << 8;
          v39 = v78 | *(v33 - 1);
          v78 = v39;

LABEL_x1758:
          if ( v31 == v33 )
          {
LABEL_x17FA:
            if ( (v72 & 1) != 0 )
            {
              LOWORD(v16) = 64;
            }

            if ( !v71 )
            {
LABEL_x1808:
              if ( do_esc_char_constprop_7(v39, v69 | v16, v71, s) < 0 )
              {
                return -1;
              }

              goto LABEL_x17CC;
            }
          }
          else
          {
LABEL_x175C:
            if ( !v71 )
            {
              goto LABEL_x1808;
            }
          }

          v40 = (char *)&v79;
          v41 = UTF8_putc(&v79, 6);
          if ( v41 > 0 )
          {
            v42 = (char *)&v79 + v41;
            LOWORD(v16) = v16 | v69;
            while ( 1 )
            {
              v44 = (unsigned __int8)*v40++;
              v43 = v44;
              ptr = v44;
              if ( (v44 & 0x80) != 0 )
              {
                v45 = v16 & 4;
              }
              else
              {
                v45 = char_type[v43] & v16;
                if ( (v45 & 0x61) != 0 )
                {
                  if ( (v45 & 8) != 0 )
                  {
LABEL_x17B0:
                    v46 = s;
                  }
                  else
                  {
                    if ( fwrite("\\", 1u, 1u, s) != 1 )
                    {
                      return -1;
                    }

                    v46 = s;
                  }

                  if ( fwrite(&ptr, 1u, 1u, v46) != 1 )
                  {
                    return -1;
                  }

                  goto LABEL_x17C4;
                }
              }

              if ( (v45 & 0x406) != 0 )
              {
                BIO_snprintf(v82, 11u, "\\%02X");
                if ( fwrite(v82, 1u, 3u, s) != 3 )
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
                  goto LABEL_x17B0;
                }

                if ( fwrite("\\\\", 1u, 2u, s) != 2 )
                {
                  return -1;
                }

LABEL_x17C4:
                if ( v40 == v42 )
                {
                  break;
                }
              }
            }
          }

LABEL_x17CC:
          if ( v31 == v33 )
          {
            goto LABEL_x17D2;
          }

          break;

        default:
          return -1;
      }
    }
  }

LABEL_x17D2:
  if ( v76 && fwrite("\"", 1u, 1u, s) != 1 )
  {
    return -1;
  }

  return v74;
}
