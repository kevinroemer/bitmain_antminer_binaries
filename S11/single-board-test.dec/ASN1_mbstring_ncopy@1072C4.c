int __fastcall ASN1_mbstring_ncopy(signed int **a1, char *s, int a3, int a4, int a5, int a6, int a7)
{
  signed int v7; // r8
  char *v8; // r7
  int v10; // r4
  unsigned __int8 *v11; // r6
  int v12; // r7
  int v13; // r5
  unsigned __int8 *v14; // r9
  int v15; // r6
  int v16; // r0
  int v17; // r1
  int v18; // r2
  unsigned int v19; // r6
  int v20; // r6
  int v21; // r4
  signed int *v22; // r9
  void *v23; // r0
  unsigned int v25; // t1
  int v26; // r0
  int v27; // r6
  int v28; // r2
  unsigned __int8 *v29; // r4
  int v30; // r11
  int v31; // r6
  int v32; // r0
  int (__fastcall *v33)(char, _DWORD *); // r6
  int v34; // r11
  int v35; // r0
  _BYTE *v36; // r0
  int v37; // r3
  int v38; // r5
  int v39; // r8
  int v40; // r3
  int v41; // r0
  int v42; // r1
  int v43; // r2
  unsigned int v44; // t1
  int v45; // r10
  unsigned __int8 *v46; // r5
  int v47; // r4
  int v48; // r2
  int v49; // r0
  int v50; // r2
  int v51; // r3
  int v52; // r3
  signed int v53; // r6
  char *v54; // r10
  unsigned int v55; // t1
  signed int *v56; // r0
  int v57; // r10
  unsigned __int8 *v58; // r6
  signed int v59; // r4
  int v60; // r3
  int v61; // r12
  int v62; // r2
  int v63; // lr
  char *v64; // r6
  signed int v65; // r4
  int v66; // r2
  int v67; // r3
  char *v68; // [sp+8h] [bp-44h]
  int v69; // [sp+8h] [bp-44h]
  int v70; // [sp+Ch] [bp-40h]
  int v71; // [sp+Ch] [bp-40h]
  int v73; // [sp+14h] [bp-38h]
  _BYTE *v74; // [sp+1Ch] [bp-30h] BYREF
  unsigned int v75[2]; // [sp+20h] [bp-2Ch] BYREF
  _BYTE v76[36]; // [sp+28h] [bp-24h] BYREF

  v7 = a3;
  v8 = s;
  v10 = a5;
  if ( a3 == -1 )
  {
    v7 = strlen(s);
  }

  if ( !a5 )
  {
    v10 = 10246;
  }

  switch ( a4 )
  {
    case 4096:
      if ( !v7 )
      {
        goto LABEL_x7302;
      }

      v73 = v10;
      v29 = (unsigned __int8 *)v8;
      v30 = v7;
      v31 = 0;
      while ( 1 )
      {
        ++v31;
        v32 = UTF8_getc(v29, v30, v75);
        v29 += v32;
        if ( v32 < 0 )
        {
          break;
        }

        v30 -= v32;
        if ( !v30 )
        {
          v70 = v31;
          v10 = v73;
          goto LABEL_x7306;
        }
      }

      ERR_put_error(13, 122, 134, (int)"a_mbstr.c", 136);
      return -1;

    case 4097:
LABEL_x7302:
      v70 = v7;
      goto LABEL_x7306;

    case 4098:
      if ( (v7 & 1) == 0 )
      {
        v70 = v7 >> 1;
        goto LABEL_x7306;
      }

      ERR_put_error(13, 122, 129, (int)"a_mbstr.c", 116);
      return -1;

    case 4100:
      if ( (v7 & 3) != 0 )
      {
        ERR_put_error(13, 122, 133, (int)"a_mbstr.c", 125);
        return -1;
      }

      v70 = v7 >> 2;

LABEL_x7306:
      if ( a6 > 0 && a6 > v70 )
      {
        ERR_put_error(13, 122, 152, (int)"a_mbstr.c", 151);
        BIO_snprintf(v76, 32u, "%ld", a6);
        v21 = -1;
        ERR_add_error_data(2, "minsize=", v76);
        return v21;
      }

      if ( a7 > 0 && a7 < v70 )
      {
        ERR_put_error(13, 122, 151, (int)"a_mbstr.c", 158);
        BIO_snprintf(v76, 32u, "%ld", a7);
        v21 = -1;
        ERR_add_error_data(2, "maxsize=", v76);
        return v21;
      }

      if ( !v7 )
      {
        goto LABEL_x73D4;
      }

      v11 = (unsigned __int8 *)v8;
      v68 = v8;
      v12 = a4;
      v13 = v7;
      v14 = v11;
      break;

    default:
      v21 = -1;
      ERR_put_error(13, 122, 160, (int)"a_mbstr.c", 146);
      return v21;
  }

  do
  {
    switch ( v12 )
    {
      case 4097:
        v25 = *v14++;
        v19 = v25;
        --v13;
        v75[0] = v25;
        break;

      case 4098:
        v27 = *v14;
        v13 -= 2;
        v28 = v14[1];
        v14 += 2;
        v19 = v28 | (v27 << 8);
        v75[0] = v19;
        break;

      case 4100:
        v15 = v14[1];
        v13 -= 4;
        v16 = *v14;
        v17 = v14[3];
        v18 = v14[2];
        v14 += 4;
        v19 = (v15 << 16) | (v16 << 24) | v17 | (v18 << 8);
        v75[0] = v19;
        break;

      default:
        v26 = UTF8_getc(v14, v13, v75);
        if ( v26 < 0 )
        {
LABEL_x76EC:
          ERR_put_error(13, 122, 124, (int)"a_mbstr.c", 166);
          return -1;
        }

        v19 = v75[0];
        v13 -= v26;
        v14 += v26;
        break;
    }

    if ( (v10 & 2) == 0 )
    {
      goto LABEL_x74D4;
    }

    if ( v19 > 127 || v19 - 97 > 25 && v19 - 65 > 25 && v19 - 48 > 9 && v19 != 32 && !strchr("'()+,-./:=?", v19) )
    {
      v10 &= ~2u;

LABEL_x74D4:
      if ( (v10 & 0x10) != 0 && v19 > 127 )
      {
        v10 &= ~0x10u;
      }
    }

    if ( (v10 & 4) != 0 && v19 > 255 )
    {
      v10 &= ~4u;
    }

    if ( (v10 & 0x800) != 0 )
    {
      if ( v19 <= 65535 )
      {
        continue;
      }

      v10 &= ~0x800u;
    }

    if ( !v10 )
    {
      goto LABEL_x76EC;
    }
  }
  while ( v13 );

  a4 = v12;
  v8 = v68;

LABEL_x73D4:
  if ( (v10 & 2) != 0 )
  {
    v20 = 4097;
    v21 = 19;
  }

  else if ( (v10 & 0x10) != 0 )
  {
    v20 = 4097;
    v21 = 22;
  }

  else if ( (v10 & 4) != 0 )
  {
    v20 = 4097;
    v21 = 20;
  }

  else if ( (v10 & 0x800) != 0 )
  {
    v20 = 4098;
    v21 = 30;
  }
  else
  {
    v20 = 4100;
    if ( (v10 & 0x100) != 0 )
    {
      v21 = 28;
    }
    else
    {
      v20 = 4096;
      v21 = 12;
    }
  }

  if ( a1 )
  {
    v22 = *a1;
    if ( *a1 )
    {
      v23 = (void *)v22[2];
      if ( v23 )
      {
        *v22 = 0;
        CRYPTO_free(v23);
        v22[2] = 0;
      }

      v22[1] = v21;
      v69 = 0;

LABEL_x740E:
      if ( a4 == v20 )
      {
        if ( ASN1_STRING_set(v22, v8, v7) )
        {
          return v21;
        }

        v52 = 211;
        goto LABEL_x76D2;
      }

      switch ( v20 )
      {
        case 4096:
          v35 = 1;
          v34 = v7;
          if ( !v7 )
          {
            goto LABEL_x7696;
          }

          if ( a4 == 4097 )
          {
            v53 = v7;
            v54 = v8;
            v34 = 0;
            do
            {
              v55 = (unsigned __int8)*v54++;
              --v53;
              v75[0] = v55;
              v34 += UTF8_putc(nullptr, -1, v55);
            }
            while ( v53 );
          }
          else
          {
            if ( a4 == 4098 )
            {
              v57 = v21;
              v64 = v8 + 2;
              v34 = 0;
              v65 = v7;
              do
              {
                v66 = (unsigned __int8)*(v64 - 2);
                v67 = (unsigned __int8)*(v64 - 1);
                v65 -= 2;
                v64 += 2;
                v75[0] = v67 | (v66 << 8);
                v34 += UTF8_putc(nullptr, -1, v75[0]);
              }
              while ( v65 );
            }
            else
            {
              if ( a4 != 4100 )
              {
                v45 = v21;
                v71 = a4;
                v34 = 0;
                v46 = (unsigned __int8 *)v8;
                v47 = v7;
                while ( 1 )
                {
                  v48 = UTF8_getc(v46, v47, v75);
                  v47 -= v48;
                  v46 += v48;
                  if ( v48 < 0 )
                  {
                    break;
                  }

                  v34 += UTF8_putc(nullptr, -1, v75[0]);
                  if ( !v47 )
                  {
                    a4 = v71;
                    v21 = v45;
                    goto LABEL_x7692;
                  }
                }

                v21 = v45;
                a4 = v71;
                v35 = v34 + 1;

LABEL_x7696:
                v33 = (int (__fastcall *)(char, _DWORD *))cpy_utf8;

LABEL_x757C:
                v36 = CRYPTO_malloc(v35, (int)"a_mbstr.c", 240);
                v74 = v36;
                if ( v36 )
                {
                  *v22 = v34;
                  v22[2] = (signed int)v36;
                  v36[v34] = 0;
                  if ( !v7 )
                  {
                    return v21;
                  }

                  v37 = a4;
                  v38 = v7;
                  v39 = v37;
                  if ( v37 == 4097 )
                  {
                    goto LABEL_x75F2;
                  }

LABEL_x75B8:
                  if ( v39 == 4098 )
                  {
                    v50 = (unsigned __int8)*v8;
                    v38 -= 2;
                    v51 = (unsigned __int8)v8[1];
                    v8 += 2;
                    v75[0] = v51 | (v50 << 8);
                  }

                  else if ( v39 == 4100 )
                  {
                    v40 = (unsigned __int8)v8[1];
                    v38 -= 4;
                    v41 = (unsigned __int8)*v8;
                    v42 = (unsigned __int8)v8[3];
                    v43 = (unsigned __int8)v8[2];
                    v8 += 4;
                    v75[0] = (v40 << 16) | (v41 << 24) | v42 | (v43 << 8);
                  }
                  else
                  {
                    v49 = UTF8_getc((unsigned __int8 *)v8, v38, v75);
                    if ( v49 < 0 )
                    {
                      return v21;
                    }

                    v38 -= v49;
                    v8 += v49;
                  }

                  while ( (!v33 || v33(v75[0], &v74) > 0) && v38 )
                  {
                    if ( v39 != 4097 )
                    {
                      goto LABEL_x75B8;
                    }

LABEL_x75F2:
                    v44 = (unsigned __int8)*v8++;
                    --v38;
                    v75[0] = v44;
                  }

                  return v21;
                }

                if ( v69 )
                {
                  ASN1_STRING_free(v22);
                }

                v52 = 243;

LABEL_x76D2:
                v21 = -1;
                ERR_put_error(13, 122, 65, (int)"a_mbstr.c", v52);
                return v21;
              }

              v57 = v21;
              v58 = (unsigned __int8 *)v8;
              v34 = 0;
              v59 = v7;
              do
              {
                v60 = v58[1];
                v61 = *v58;
                v62 = v58[2];
                v59 -= 4;
                v63 = v58[3];
                v58 += 4;
                v75[0] = (v60 << 16) | (v61 << 24) | v63 | (v62 << 8);
                v34 += UTF8_putc(nullptr, -1, v75[0]);
              }
              while ( v59 );
            }

            v21 = v57;
          }

LABEL_x7692:
          v35 = v34 + 1;
          goto LABEL_x7696;

        case 4097:
          v33 = cpy_asc;
          v35 = v70 + 1;
          v34 = v70;
          goto LABEL_x757C;

        case 4098:
          v33 = (int (__fastcall *)(char, _DWORD *))cpy_bmp;
          v34 = 2 * v70;
          v35 = 2 * v70 + 1;
          goto LABEL_x757C;

        case 4100:
          v33 = (int (__fastcall *)(char, _DWORD *))cpy_univ;
          v34 = 4 * v70;
          v35 = 4 * v70 + 1;
          goto LABEL_x757C;
      }
    }

    v56 = ASN1_STRING_type_new(v21);
    v52 = 203;
    v22 = v56;
    if ( v56 )
    {
      v69 = 1;
      *a1 = v56;
      goto LABEL_x740E;
    }

    goto LABEL_x76D2;
  }

  return v21;
}
