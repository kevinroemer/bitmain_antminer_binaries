const void **__fastcall fmtint(
        const void **a1,
        int *a2,
        size_t *a3,
        size_t *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        char a9)
{
  unsigned __int64 v11; // r10
  const char *v12; // r2
  int v13; // r5
  int v14; // r7
  int v16; // r4
  int v17; // r10
  size_t v18; // r0
  int v19; // r5
  int v20; // r5
  const void **result; // r0
  int v22; // r11
  const char *v23; // r5
  char v24; // r4
  int v25; // t1
  _BYTE *v26; // r10
  char v27; // t1
  int v29; // [sp+Ch] [bp-48h]
  const char *v30; // [sp+10h] [bp-44h]
  int v31; // [sp+14h] [bp-40h]
  int v32; // [sp+18h] [bp-3Ch]
  int v33; // [sp+20h] [bp-34h]
  const void **v34; // [sp+24h] [bp-30h]
  int *v35; // [sp+28h] [bp-2Ch]
  char v36; // [sp+2Ch] [bp-28h]
  _BYTE v37[32]; // [sp+34h] [bp-20h] BYREF

  v11 = a5;
  v32 = a8 & ~(a8 >> 31);
  if ( (a9 & 0x40) != 0 )
  {
    v31 = 0;
    v33 = 0;
    v36 = 0;
  }

  else if ( a5 < 0 )
  {
    v31 = 1;
    LODWORD(v11) = -(int)a5;
    HIDWORD(v11) = HIDWORD(a5) - (2 * HIDWORD(a5) + ((_DWORD)a5 != 0));
    v33 = 1;
    v36 = 45;
  }

  else if ( (a9 & 2) != 0 )
  {
    v31 = 1;
    v36 = 43;
    v33 = 1;
  }

  else if ( (a9 & 4) != 0 )
  {
    v31 = 1;
    v36 = 32;
    v33 = 1;
  }
  else
  {
    v31 = 0;
    v33 = 0;
    v36 = 0;
  }

  if ( (a9 & 8) != 0 )
  {
    if ( a6 != 8 )
    {
      v12 = "0x";
      if ( a6 != 16 )
      {
        v12 = &value;
      }

      v30 = v12;
      v13 = a9 & 0x20;
      if ( (a9 & 0x20) != 0 )
      {
        goto LABEL_xDFCE;
      }

      goto LABEL_xE120;
    }

    v30 = &byte_2356AC;
  }
  else
  {
    v30 = &value;
  }

  v13 = a9 & 0x20;
  if ( (a9 & 0x20) != 0 )
  {
LABEL_xDFCE:
    v34 = a1;
    v13 = 0;
    v35 = a2;
    while ( 1 )
    {
      v14 = v13 + 1;
      v37[v13] = a0123456789abcd[a6];
      v11 /= a6;
      if ( v13 + 1 > 25 || v11 == 0 )
      {
        break;
      }

      ++v13;
    }

    goto LABEL_xE026;
  }

LABEL_xE120:
  v34 = a1;
  v35 = a2;
  while ( 1 )
  {
    v14 = v13 + 1;
    v37[v13] = a0123456789abcd_0[a6];
    v11 /= a6;
    if ( v13 + 1 > 25 || v11 == 0 )
    {
      break;
    }

    ++v13;
  }

LABEL_xE026:
  v16 = v14;
  if ( v14 == 26 )
  {
    v16 = v13;
  }

  v37[v16] = 0;
  v17 = (v32 - v16) & ~((v32 - v16) >> 31);
  v18 = sub_4B2A4(v30);
  v19 = a8 & ~(a8 >> 31);
  if ( v16 >= v32 )
  {
    v19 = v16;
  }

  v20 = (a7 - v19 - v31 - v18) & ~((int)(a7 - v19 - v31 - v18) >> 31);
  if ( (a9 & 0x10) != 0 )
  {
    if ( v17 < v20 )
    {
      v17 = v20;
    }

    v20 = 0;
  }

  if ( (a9 & 1) != 0 )
  {
    v20 = -v20;
  }

  else if ( v20 > 0 )
  {
    do
    {
      doapr_outch_constprop_1(v34, v35, a3, a4);
      --v20;
    }
    while ( v20 );
  }

  if ( v33 )
  {
    doapr_outch(v34, v35, a3, a4, v36);
  }

  result = (const void **)v30;
  if ( *v30 )
  {
    v29 = v20;
    v22 = v16;
    v23 = v30;
    v24 = *v30;
    do
    {
      result = doapr_outch(v34, v35, a3, a4, v24);
      v25 = *(unsigned __int8 *)++v23;
      v24 = v25;
    }
    while ( v25 );

    v20 = v29;
    v16 = v22;
  }

  for ( ; v17; --v17 )
  {
    result = doapr_outch_constprop_0(v34, v35, a3, a4);
  }

  if ( v16 )
  {
    v26 = &v37[v16];
    do
    {
      v27 = *--v26;
      --v16;
      result = doapr_outch(v34, v35, a3, a4, v27);
    }
    while ( v16 );
  }

  for ( ; v20; ++v20 )
  {
    result = doapr_outch_constprop_1(v34, v35, a3, a4);
  }

  return result;
}
