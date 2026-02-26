int __fastcall asn1_parse2(_DWORD *a1, unsigned __int8 **a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // r7
  unsigned __int8 *v8; // r6
  unsigned __int8 *v11; // r1
  char *i; // r11
  int object; // r5
  int v15; // r2
  const char *v16; // r1
  unsigned int v17; // r6
  char v18; // r9
  void **v19; // r0
  void **v20; // r7
  int v21; // r4
  char **v23; // r1
  const char *v24; // r2
  int v25; // r7
  bool v26; // cc
  int v27; // r2
  int v28; // r12
  unsigned __int8 *v29; // r3
  _BOOL4 v30; // r2
  unsigned __int8 *v31; // r6
  int v32; // r0
  int v33; // r0
  unsigned __int8 *v34; // r3
  void **v35; // r5
  int v36; // r5
  int v37; // r2
  void **v38; // r0
  int v39; // r0
  char *v40; // r2
  char *v41; // r0
  unsigned int v42; // r3
  unsigned int v43; // t1
  _BOOL4 v44; // r1
  int v45; // r6
  int v46; // r2
  int *v47; // r6
  int v48; // r3
  int v49; // r5
  int v50; // r2
  int v51; // r5
  int v52; // r2
  int v53; // r2
  unsigned __int8 *v54; // [sp+10h] [bp-B4h]
  int v55; // [sp+18h] [bp-ACh]
  unsigned int v56; // [sp+1Ch] [bp-A8h]
  int v57; // [sp+20h] [bp-A4h]
  unsigned __int8 *v58; // [sp+28h] [bp-9Ch] BYREF
  char *v59; // [sp+2Ch] [bp-98h] BYREF
  int v60; // [sp+30h] [bp-94h] BYREF
  unsigned int v61; // [sp+34h] [bp-90h] BYREF
  int v62; // [sp+38h] [bp-8Ch] BYREF
  void *ptr; // [sp+3Ch] [bp-88h] BYREF
  _BYTE v64[128]; // [sp+40h] [bp-84h] BYREF

  v7 = a3;
  v8 = *a2;
  v11 = &(*a2)[a3];
  ptr = nullptr;
  v56 = (unsigned int)v11;
  v58 = v8;
  if ( v8 >= v11 )
  {
    v21 = 1;
    goto LABEL_x4C22;
  }

  for ( i = (char *)v8; ; i = (char *)v29 )
  {
    object = ASN1_get_object(&v58, &v60, (int *)&v61, &v62, v7);
    if ( (object & 0x80) != 0 )
    {
      v20 = nullptr;
      BIO_write((int)a1, (int)"Error in encoding\n", 18);
      v21 = 0;
      v19 = (void **)ptr;
      goto LABEL_x4C14;
    }

    v54 = (unsigned __int8 *)(v58 - (unsigned __int8 *)i);
    if ( BIO_printf((int)a1, "%5ld:", i - (char *)*a2 + a4) <= 0 )
    {
      goto LABEL_x4C0E;
    }

    if ( object == 33 )
    {
      if ( BIO_printf((int)a1, "d=%-2d hl=%ld l=inf  ", a5, v54) <= 0 )
      {
        goto LABEL_x4C0E;
      }
    }

    else if ( BIO_printf((int)a1, "d=%-2d hl=%ld l=%4ld ", a5, v54, v60) <= 0 )
    {
      goto LABEL_x4C0E;
    }

    v15 = a5;
    v16 = "prim: ";
    if ( !a6 )
    {
      v15 = 0;
    }

    v17 = v61;
    if ( (object & 0x20) != 0 )
    {
      v16 = "cons: ";
    }

    v57 = v15;
    v18 = v62;
    v55 = v61;
    if ( BIO_write((int)a1, (int)v16, 6) <= 5 )
    {
      goto LABEL_x4C0E;
    }

    BIO_indent(a1, v57, 128);
    if ( (v18 & 0xC0) == 192 )
    {
      BIO_snprintf(v64, 128u, "priv [ %d ] ", v55);
      v24 = v64;
    }

    else if ( v18 < 0 )
    {
      BIO_snprintf(v64, 128u, "cont [ %d ]", v55);
      v24 = v64;
    }

    else if ( (v18 & 0x40) != 0 )
    {
      BIO_snprintf(v64, 128u, "appl [ %d ]", v55);
      v24 = v64;
    }

    else if ( v55 > 30 )
    {
      BIO_snprintf(v64, 128u, "<ASN1 %d>", v55);
      v24 = v64;
    }
    else
    {
      if ( (unsigned int)v55 > 30 )
      {
        v24 = "(unknown)";
      }
      else
      {
        v17 = v55;
        v23 = tag2str_9369;
      }

      if ( (unsigned int)v55 <= 30 )
      {
        v24 = v23[v17];
      }
    }

    if ( BIO_printf((int)a1, "%-18s", v24) <= 0 )
    {
      goto LABEL_x4C0E;
    }

    v25 = v7 - (_DWORD)v54;
    if ( (object & 0x20) != 0 )
    {
      break;
    }

    if ( !v62 )
    {
      v26 = v61 > 22;
      if ( v61 != 22 )
      {
        v26 = v61 - 19 > 1;
      }

      if ( !v26 || v61 == 26 || v61 == 18 || v61 == 12 || v61 == 23 || v61 == 24 )
      {
        if ( BIO_write((int)a1, (int)&word_2205A8, 1) <= 0 )
        {
          goto LABEL_x4C0E;
        }

        if ( v60 > 0 )
        {
          v33 = BIO_write((int)a1, (int)v58, v60);
          if ( v33 != v60 )
          {
            goto LABEL_x4C0E;
          }
        }

        goto LABEL_x4D30;
      }

      switch ( v61 )
      {
        case 6u:
          v59 = i;
          v35 = d2i_ASN1_OBJECT((void ***)&ptr, (const void **)&v59, (int)&v54[v60]);
          if ( v35 )
          {
            if ( BIO_write((int)a1, (int)&word_2205A8, 1) <= 0 )
            {
              goto LABEL_x4C0E;
            }

            i2a_ASN1_OBJECT((int)a1, (int)ptr);
          }

          else if ( BIO_write((int)a1, (int)":BAD OBJECT", 11) <= 0 )
          {
LABEL_x4FD4:
            v20 = v35;
            v19 = (void **)ptr;
            v21 = 0;
            goto LABEL_x4C14;
          }

          goto LABEL_x4D30;

        case 1u:
          v59 = i;
          v36 = d2i_ASN1_BOOLEAN(0, &v59, &v54[v60]);
          if ( v36 < 0 && BIO_write((int)a1, (int)"Bad boolean\n", 12) <= 0 )
          {
            goto LABEL_x4C0E;
          }

          BIO_printf((int)a1, (char *)":%d", v36);
          goto LABEL_x4D30;

        case 30u:
LABEL_x4D30:
          if ( BIO_write((int)a1, (int)"\n", 1) <= 0 )
          {
            goto LABEL_x4C0E;
          }

          goto LABEL_x4D40;

        case 4u:
          v59 = i;
          v38 = (void **)d2i_ASN1_OCTET_STRING(nullptr, &v59, (int)&v54[v60]);
          v35 = v38;
          if ( v38 )
          {
            v39 = (int)*v38;
            if ( v39 > 0 )
            {
              v59 = (char *)v35[2];
              v40 = v59;
              v41 = &v59[v39];
              do
              {
                v43 = (unsigned __int8)*v40++;
                v42 = v43;
                v44 = v43 != 10;
                if ( v43 > 31 )
                {
                  v44 = 0;
                }

                if ( v44 )
                {
                  if ( v42 != 13 && v42 != 9 )
                  {
LABEL_x4F96:
                    if ( a7 )
                    {
                      if ( BIO_write((int)a1, (int)"\n", 1) > 0 )
                      {
                        v53 = (int)*v35;
                        if ( a7 != -1 && v53 >= a7 )
                        {
                          v53 = a7;
                        }

                        if ( BIO_dump_indent((int)a1, (unsigned __int8 *)v59, v53, 6) > 0 )
                        {
                          ASN1_STRING_free(v35);
                          goto LABEL_x4D40;
                        }
                      }
                    }
                    else
                    {
                      if ( BIO_write((int)a1, (int)"[HEX DUMP]:", 11) <= 0 )
                      {
                        v20 = v35;
                        v21 = 0;
                        v19 = (void **)ptr;
                        goto LABEL_x4C14;
                      }

                      if ( (int)*v35 <= 0 )
                      {
                        goto LABEL_x50C6;
                      }

                      v45 = 0;
                      while ( 1 )
                      {
                        v46 = (unsigned __int8)v59[v45++];
                        if ( BIO_printf((int)a1, "%02X", v46) <= 0 )
                        {
                          break;
                        }

                        if ( (int)*v35 <= v45 )
                        {
                          goto LABEL_x50C6;
                        }
                      }
                    }

                    goto LABEL_x4FD4;
                  }
                }

                else if ( v42 > 126 )
                {
                  goto LABEL_x4F96;
                }
              }
              while ( v40 != v41 );

              if ( BIO_write((int)a1, (int)&word_2205A8, 1) <= 0 || BIO_write((int)a1, (int)v59, (int)*v35) <= 0 )
              {
                goto LABEL_x4FD4;
              }
            }

LABEL_x50C6:
            ASN1_STRING_free(v35);
          }

          goto LABEL_x4D30;

        case 2u:
          v59 = i;
          v47 = (int *)d2i_ASN1_INTEGER(nullptr, &v59, (int)&v54[v60]);
          if ( v47 )
          {
            if ( BIO_write((int)a1, (int)&word_2205A8, 1) <= 0 || v47[1] == 258 && BIO_write((int)a1, (int)"-", 1) <= 0 )
            {
              goto LABEL_x4C0E;
            }

            v48 = *v47;
            if ( *v47 > 0 )
            {
              v49 = 0;
              do
              {
                v50 = *(unsigned __int8 *)(v47[2] + v49++);
                if ( BIO_printf((int)a1, "%02X", v50) <= 0 )
                {
                  goto LABEL_x4C0E;
                }

                v48 = *v47;
              }
              while ( *v47 > v49 );
            }

LABEL_x503C:
            if ( !v48 && BIO_write((int)a1, (int)"00", 2) <= 0 )
            {
              goto LABEL_x4C0E;
            }
          }

          else if ( BIO_write((int)a1, (int)"BAD INTEGER", 11) <= 0 )
          {
            goto LABEL_x517A;
          }

          break;

        case 10u:
          v59 = i;
          v47 = (int *)d2i_ASN1_ENUMERATED(nullptr, &v59, (int)&v54[v60]);
          if ( v47 )
          {
            if ( BIO_write((int)a1, (int)&word_2205A8, 1) <= 0 || v47[1] == 266 && BIO_write((int)a1, (int)"-", 1) <= 0 )
            {
              goto LABEL_x4C0E;
            }

            v48 = *v47;
            if ( *v47 > 0 )
            {
              v51 = 0;
              while ( 1 )
              {
                v52 = *(unsigned __int8 *)(v47[2] + v51++);
                if ( BIO_printf((int)a1, "%02X", v52) <= 0 )
                {
                  break;
                }

                v48 = *v47;
                if ( *v47 <= v51 )
                {
                  goto LABEL_x503C;
                }
              }

LABEL_x4C0E:
              v19 = (void **)ptr;
              v20 = nullptr;
              v21 = 0;
              goto LABEL_x4C14;
            }

            goto LABEL_x503C;
          }

          if ( BIO_write((int)a1, (int)"BAD ENUMERATED", 14) <= 0 )
          {
LABEL_x517A:
            v20 = nullptr;
            v19 = (void **)ptr;
            v21 = 0;
            goto LABEL_x4C14;
          }

          break;

        default:
          if ( v60 > 0 && a7 )
          {
            if ( BIO_write((int)a1, (int)"\n", 1) <= 0 )
            {
              goto LABEL_x4C0E;
            }

            v27 = v60;
            if ( a7 != -1 && v60 >= a7 )
            {
              v27 = a7;
            }

            if ( BIO_dump_indent((int)a1, v58, v27, 6) <= 0 )
            {
              goto LABEL_x4C0E;
            }

LABEL_x4D40:
            v28 = v60;
            v29 = &v58[v60];
            v58 += v60;
            if ( !v61 && !v62 )
            {
              v20 = nullptr;
              v19 = (void **)ptr;
              v21 = 2;
              goto LABEL_x4C14;
            }

            goto LABEL_x4D56;
          }

          goto LABEL_x4D30;
      }

      ASN1_STRING_free(v47);
      goto LABEL_x4D30;
    }

    v58 += v60;
    if ( BIO_write((int)a1, (int)"\n", 1) <= 0 )
    {
      v20 = nullptr;
      v19 = (void **)ptr;
      v21 = 0;
      goto LABEL_x4C14;
    }

    v29 = v58;
    v28 = v60;

LABEL_x4D56:
    v30 = i < (char *)v29;
    v7 = v25 - v28;
    if ( v56 <= (unsigned int)v29 )
    {
      v30 = 0;
    }

    if ( !v30 )
    {
LABEL_x4E80:
      v19 = (void **)ptr;
      v20 = nullptr;
      v21 = 1;
      goto LABEL_x4C14;
    }
  }

  v31 = &v58[v60];
  if ( BIO_write((int)a1, (int)"\n", 1) <= 0 )
  {
    goto LABEL_x4C0E;
  }

  v28 = v60;
  if ( v25 < v60 )
  {
    v37 = v25;
    v20 = nullptr;
    BIO_printf((int)a1, "length is greater than %ld\n", v37);
    v21 = 0;
    v19 = (void **)ptr;
    goto LABEL_x4C14;
  }

  if ( object != 33 || v60 )
  {
    while ( 1 )
    {
      v29 = v58;
      if ( v31 <= v58 )
      {
        goto LABEL_x4D56;
      }

      v32 = asn1_parse2(a1, &v58, v28, v58 - *a2 + a4, a5 + 1, a6, a7);
      if ( !v32 )
      {
        goto LABEL_x4DD0;
      }

      v28 = v60;
    }
  }

  v34 = v58;
  while ( 1 )
  {
    v32 = asn1_parse2(a1, &v58, v56 - (_DWORD)v34, v34 - *a2 + a4, a5 + 1, a6, a7);
    if ( !v32 )
    {
      break;
    }

    if ( v32 == 2 )
    {
      v29 = v58;
      v28 = v60;
      goto LABEL_x4D56;
    }

    v34 = v58;
    if ( v56 <= (unsigned int)v58 )
    {
      goto LABEL_x4E80;
    }
  }

LABEL_x4DD0:
  v20 = (void **)v32;
  v19 = (void **)ptr;
  v21 = (int)v20;

LABEL_x4C14:
  if ( v19 )
  {
    ASN1_OBJECT_free(v19);
  }

  if ( v20 )
  {
    ASN1_STRING_free(v20);
  }

LABEL_x4C22:
  *a2 = v58;
  return v21;
}
