int __fastcall fmtint(
        const void **a1,
        int *a2,
        size_t *a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        char a9)
{
  unsigned __int64 v10; // r4
  int v11; // r3
  char *v12; // r8
  int v13; // r9
  const char *v14; // r11
  int v15; // r6
  unsigned __int64 v16; // r0
  _BOOL4 v17; // r3
  size_t v18; // r0
  int v19; // r4
  int v20; // r4
  int v21; // r9
  int v22; // r5
  char v23; // lr
  int v24; // r7
  char *v25; // r5
  int v26; // t1
  int v27; // r4
  int v29; // r4
  bool v30; // zf
  size_t v31; // r2
  unsigned int v32; // r1
  int v33; // r3
  int v34; // r3
  int v35; // r3
  int v36; // r3
  int v37; // r0
  unsigned int v38; // r1
  int v39; // r0
  bool v40; // zf
  void *v41; // r0
  size_t v42; // r3
  int v43; // r7
  int v44; // r4
  _BYTE *v45; // r6
  int v46; // r8
  char v47; // lr
  char v48; // t1
  int v49; // r4
  int v50; // r6
  int v51; // r4
  char *s; // [sp+Ch] [bp-40h]
  int v56; // [sp+18h] [bp-34h]
  int v57; // [sp+1Ch] [bp-30h]
  int v58; // [sp+1Ch] [bp-30h]
  int v59; // [sp+20h] [bp-2Ch]
  char v60; // [sp+2Bh] [bp-21h] BYREF
  _BYTE v61[32]; // [sp+2Ch] [bp-20h] BYREF

  v57 = a8 & ~(a8 >> 31);
  v10 = a5;
  if ( (a9 & 0x40) != 0 )
  {
    v56 = 0;
    v59 = 0;
  }

  else if ( a5 < 0 )
  {
    LODWORD(v10) = -(int)a5;
    v56 = 1;
    HIDWORD(v10) = HIDWORD(a5) - (2 * HIDWORD(a5) + ((_DWORD)a5 != 0));
    v59 = 45;
  }
  else
  {
    if ( (a9 & 2) == 0 )
    {
      v11 = a9 & 4;
      v56 = v11;
      if ( (a9 & 4) != 0 )
      {
        v56 = 1;
        v11 = 32;
      }

      v59 = v11;
      if ( (a9 & 8) == 0 )
      {
        goto LABEL_xBD92;
      }

      goto LABEL_xBEB2;
    }

    v56 = 1;
    v59 = 43;
  }

  if ( (a9 & 8) == 0 )
  {
LABEL_xBD92:
    s = (char *)&value;
    goto LABEL_xBD98;
  }

LABEL_xBEB2:
  if ( a6 == 8 )
  {
    s = a0_1;
  }

  else if ( a6 == 16 )
  {
    s = &byte_21D8F8;
  }
  else
  {
    s = (char *)&value;
  }

LABEL_xBD98:
  v12 = &v60;
  v13 = 0;
  v14 = "0123456789ABCDEF";
  if ( (a9 & 0x20) == 0 )
  {
    v14 = "0123456789abcdef";
  }

  while ( 1 )
  {
    v15 = v13 + 1;
    *++v12 = v14[v10 % a6];
    v16 = v10 / a6;
    v17 = v13 + 1 <= 25;
    LODWORD(v10) = v16;
    if ( !v16 )
    {
      v17 = 0;
    }

    HIDWORD(v10) = HIDWORD(v16);
    if ( !v17 )
    {
      break;
    }

    ++v13;
  }

  if ( v13 == 25 )
  {
    v15 = 25;
  }

  v61[v15] = 0;
  v18 = strlen(s);
  if ( v15 >= v57 )
  {
    v19 = a7 - v15;
  }
  else
  {
    v19 = a7 - v57;
  }

  v20 = v19 - v56;
  v21 = (v57 - v15) & ~((v57 - v15) >> 31);
  v22 = (v20 - v18) & ~((int)(v20 - v18) >> 31);
  if ( (a9 & 0x10) != 0 )
  {
    if ( v21 < v22 )
    {
      v21 = (v20 - v18) & ~((int)(v20 - v18) >> 31);
    }

    v22 = 0;
  }

  else if ( (a9 & 1) != 0 )
  {
    v22 = -v22;
  }

  else if ( v22 )
  {
    v29 = (int)a2;
    if ( a2 )
    {
      v29 = 1;
    }

    v30 = a2 == nullptr;
    if ( !a2 )
    {
      v30 = *a1 == nullptr;
    }

    if ( v30 )
    {
      return 0;
    }

    v31 = *a3;
    v32 = *a4;
    if ( *a4 < *a3 )
    {
      return 0;
    }

    if ( v32 == v31 )
    {
      v33 = v29 & 1;
    }
    else
    {
      v33 = 0;
    }

    if ( v33 )
    {
      goto LABEL_xBF6A;
    }

LABEL_xBF26:
    if ( v31 >= v32 )
    {
      goto LABEL_xBF3A;
    }

    v34 = (int)*a1;
    if ( !*a1 )
    {
LABEL_xBFF6:
      v34 = *a2;
    }

    *a3 = v31 + 1;
    *(_BYTE *)(v34 + v31) = 32;

LABEL_xBF3A:
    while ( --v22 )
    {
      if ( *a1 )
      {
        v35 = v29 | 1;
      }
      else
      {
        v35 = v29;
      }

      if ( !v35 )
      {
        return 0;
      }

      v31 = *a3;
      v32 = *a4;
      if ( *a3 > *a4 )
      {
        return 0;
      }

      if ( v32 == v31 )
      {
        v36 = v29 & 1;
      }
      else
      {
        v36 = 0;
      }

      if ( !v36 )
      {
        goto LABEL_xBF26;
      }

LABEL_xBF6A:
      if ( v32 > 2147482623 )
      {
        return 0;
      }

      v37 = *a2;
      v38 = v32 + 1024;
      *a4 = v38;
      if ( v37 )
      {
        v39 = CRYPTO_realloc(v37, v38, "crypto/bio/b_print.c", 838);
        if ( !v39 )
        {
          return 0;
        }

        v31 = *a3;
        v32 = *a4;
        *a2 = v39;
        goto LABEL_xBF26;
      }

      v41 = (void *)CRYPTO_malloc(v38, "crypto/bio/b_print.c", 826);
      *a2 = (int)v41;
      if ( !v41 )
      {
        ERR_put_error(32, 150, 65, "crypto/bio/b_print.c", 827);
        return 0;
      }

      v31 = *a3;
      if ( *a3 )
      {
        if ( !*a1 )
        {
          return 0;
        }

        memcpy(v41, *a1, v31);
        v31 = *a3;
      }

      v42 = *a4;
      *a1 = nullptr;
      if ( v42 > v31 )
      {
        goto LABEL_xBFF6;
      }
    }
  }

  if ( v59 )
  {
    v40 = a2 == nullptr;
    if ( !a2 )
    {
      v40 = *a1 == nullptr;
    }

    if ( v40 || !doapr_outch_part_0(a1, a2, a3, a4, v59) )
    {
      return 0;
    }
  }

  v23 = *s;
  if ( *s )
  {
    v58 = v22;
    v24 = (int)a2;
    v25 = s;
    if ( a2 )
    {
      v24 = 1;
    }

    while ( 1 )
    {
      v27 = *a1 ? v24 | 1 : v24;
      if ( !v27 || !doapr_outch_part_0(a1, a2, a3, a4, v23) )
      {
        return 0;
      }

      v26 = (unsigned __int8)*++v25;
      v23 = v26;
      if ( !v26 )
      {
        v22 = v58;
        break;
      }
    }
  }

  if ( v21 )
  {
    v43 = (int)a2;
    if ( a2 )
    {
      v43 = 1;
    }

    do
    {
      v44 = *a1 ? v43 | 1 : v43;
      if ( !v44 || !doapr_outch_part_0(a1, a2, a3, a4, 48) )
      {
        return 0;
      }
    }
    while ( --v21 );
  }

  if ( v15 )
  {
    v45 = &v61[v15];
    v46 = (int)a2;
    if ( a2 )
    {
      v46 = 1;
    }

    do
    {
      v48 = *--v45;
      v47 = v48;
      v49 = *a1 ? v46 | 1 : v46;
      if ( !v49 || !doapr_outch_part_0(a1, a2, a3, a4, v47) )
      {
        return 0;
      }
    }
    while ( v45 != v61 );
  }

  if ( v22 )
  {
    v50 = (int)a2;
    if ( a2 )
    {
      v50 = 1;
    }

    while ( 1 )
    {
      v51 = *a1 ? v50 | 1 : v50;
      if ( !v51 || !doapr_outch_part_0(a1, a2, a3, a4, 32) )
      {
        break;
      }

      if ( !++v22 )
      {
        return 1;
      }
    }

    return 0;
  }

  return 1;
}
