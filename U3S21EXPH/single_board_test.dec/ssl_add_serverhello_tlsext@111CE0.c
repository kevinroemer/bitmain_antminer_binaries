char *__fastcall ssl_add_serverhello_tlsext(_DWORD *a1, char *a2, unsigned int a3, int a4)
{
  int v5; // r1
  int v9; // r2
  int v10; // r8
  char *v11; // r0
  int v12; // r0
  int v13; // r3
  char v14; // r1
  char *v15; // r3
  int v16; // r3
  int v17; // r2
  int v18; // r3
  int (__fastcall *v19)(_DWORD *, const void **, size_t *, _DWORD); // r12
  char *result; // r0
  int v21; // r3
  int v22; // r3
  const void *v23; // r1
  size_t v24; // r4
  char *v25; // r6
  __int16 v26; // r3
  int v27; // r8
  int v28; // r0
  _UNKNOWN **v29; // r1
  size_t v30; // r8
  char *v31; // r3
  int *v32; // r12
  int *v33; // r9
  int v34; // r0
  int *v35; // r8
  int v36; // r1
  int v37; // r2
  int v38; // r3
  _DWORD *v39; // r9
  _DWORD *v40; // r8
  _DWORD *v41; // r12
  int v42; // r1
  int v43; // r2
  int v44; // r3
  char *v45; // [sp+8h] [bp-30h] BYREF
  const void *v46; // [sp+Ch] [bp-2Ch] BYREF
  size_t v47; // [sp+10h] [bp-28h] BYREF
  _BYTE v48[32]; // [sp+14h] [bp-24h] BYREF
  char v49; // [sp+34h] [bp-4h] BYREF

  v5 = a1[22];
  v45 = a2;
  v9 = *(_DWORD *)(v5 + 836);
  if ( (*(_DWORD *)(v9 + 12) & 0xE0) != 0 || (v10 = *(_DWORD *)(v9 + 16) & 0x40, (*(_DWORD *)(v9 + 16) & 0x40) != 0) )
  {
    v27 = *(_DWORD *)(a1[48] + 216);
    v10 = v27 != 0;
    if ( *a1 != 768 )
    {
      goto LABEL_x1D14;
    }
  }

  else if ( *a1 != 768 )
  {
    goto LABEL_x1D14;
  }

  if ( !*(_DWORD *)(v5 + 1048) )
  {
    return a2;
  }

LABEL_x1D14:
  v11 = a2 + 2;
  v45 = a2 + 2;
  if ( (unsigned int)(a2 + 2) >= a3 )
  {
    return nullptr;
  }

  if ( !a1[27] && a1[73] == 1 && *(_DWORD *)(a1[48] + 208) )
  {
    if ( (int)(a3 - (_DWORD)v11) <= 3 )
    {
      return nullptr;
    }

    v11 = a2 + 6;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    v45 = a2 + 6;
    v5 = a1[22];
  }

  if ( !*(_DWORD *)(v5 + 1048) )
  {
    if ( !v10 )
    {
      goto LABEL_x1D3E;
    }

LABEL_x1FE8:
    v29 = (_UNKNOWN **)a1[82];
    if ( v29 )
    {
      v30 = a1[81];
    }
    else
    {
      v29 = &ecformats_default;
      if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
      {
        v30 = 2;
      }
      else
      {
        v30 = 3;
      }
    }

    if ( (int)(a3 - (_DWORD)v11 - 5) < 0 || a3 - (unsigned int)v11 - 5 < v30 )
    {
      return nullptr;
    }

    if ( v30 > 255 )
    {
      ERR_put_error(20, 278, 68, "t1_lib.c", 1675);
      return nullptr;
    }

    *v11 = 0;
    v45[1] = 11;
    v45 += 2;
    *v45 = (unsigned __int16)(v30 + 1) >> 8;
    v45[1] = v30 + 1;
    v31 = v45 + 3;
    v45[2] = v30;
    v45 = v31;
    sub_4B2D8(v31, v29, v30);
    v45 += v30;
    if ( !a1[80] )
    {
      goto LABEL_x1D48;
    }

    goto LABEL_x205A;
  }

  v28 = ssl_add_serverhello_renegotiate_ext(a1, 0, &v47, 0);
  v13 = 1642;
  if ( !v28 )
  {
    goto LABEL_x2096;
  }

  if ( (int)(a3 - (_DWORD)v45 - v47 - 4) < 0 )
  {
    return nullptr;
  }

  *v45 = -1;
  v45[1] = 1;
  v45 += 2;
  *v45 = BYTE1(v47);
  v45[1] = v47;
  v45 += 2;
  if ( !ssl_add_serverhello_renegotiate_ext(a1, v45, &v47, v47) )
  {
    v13 = 1653;
    goto LABEL_x2096;
  }

  v11 = &v45[v47];
  v45 += v47;
  if ( v10 )
  {
    goto LABEL_x1FE8;
  }

LABEL_x1D3E:
  if ( !a1[80] )
  {
    goto LABEL_x1D48;
  }

LABEL_x205A:
  if ( (SSL_ctrl(a1, 32, 0, 0) & 0x4000) == 0 )
  {
    if ( (int)(a3 - (_DWORD)v45) <= 3 )
    {
      return nullptr;
    }

    *v45 = 0;
    v45[1] = 35;
    v45 += 2;
    *v45 = 0;
    v45[1] = 0;
    v45 += 2;
  }

LABEL_x1D48:
  if ( a1[75] )
  {
    if ( (int)(a3 - (_DWORD)v45) <= 3 )
    {
      return nullptr;
    }

    *v45 = 0;
    v45[1] = 5;
    v45 += 2;
    *v45 = 0;
    v45[1] = 0;
    v45 += 2;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 && a1[96] )
  {
    ssl_add_serverhello_use_srtp_ext(a1, 0, &v47, 0);
    if ( (int)(a3 - (_DWORD)v45 - v47 - 4) < 0 )
    {
      return nullptr;
    }

    *v45 = 0;
    v45[1] = 14;
    v45 += 2;
    *v45 = BYTE1(v47);
    v45[1] = v47;
    v45 += 2;
    v12 = ssl_add_serverhello_use_srtp_ext(a1, v45, &v47, v47);
    v13 = 1735;
    if ( !v12 )
    {
      v45 += v47;
      goto LABEL_x1DE8;
    }

LABEL_x2096:
    ERR_put_error(20, 278, 68, "t1_lib.c", v13);
    return nullptr;
  }

LABEL_x1DE8:
  if ( (unsigned int)*(unsigned __int16 *)(*(_DWORD *)(a1[22] + 836) + 8) - 128 <= 1 && SSL_ctrl(a1, 32, 0, 0) < 0 )
  {
    v32 = (int *)&unk_1F507C;
    v33 = (int *)v48;
    do
    {
      v34 = *v32;
      v35 = v33;
      v36 = v32[1];
      v33 += 4;
      v37 = v32[2];
      v38 = v32[3];
      v32 += 4;
      *v35 = v34;
      v35[1] = v36;
      v35[2] = v37;
      v35[3] = v38;
    }
    while ( v32 != (int *)&unk_1F509C );

    *v33 = *v32;
    if ( (int)(a3 - (_DWORD)v45) <= 35 )
    {
      return nullptr;
    }

    v39 = v48;
    v40 = v45;
    do
    {
      v41 = v39;
      v39 += 4;
      v42 = v41[1];
      v43 = v41[2];
      v44 = v41[3];
      *v40 = *v41;
      v40[1] = v42;
      v40[2] = v43;
      v40[3] = v44;
      v40 += 4;
    }
    while ( v41 + 4 != (_DWORD *)&v49 );

    *v40 = *v39;
    v45 += 36;
  }

  if ( (a1[97] & 1) != 0 )
  {
    if ( (int)(a3 - (_DWORD)v45) <= 4 )
    {
      return nullptr;
    }

    *v45 = 0;
    v14 = 1;
    v45[1] = 15;
    v45 += 2;
    *v45 = 0;
    v45[1] = 1;
    v15 = v45;
    if ( (a1[97] & 4) != 0 )
    {
      v14 = 2;
    }

    v45[2] = v14;
    v45 = v15 + 3;
  }

  v16 = a1[22];
  v17 = *(_DWORD *)(v16 + 1052);
  *(_DWORD *)(v16 + 1052) = 0;
  if ( v17 )
  {
    v18 = a1[57];
    v19 = *(int (__fastcall **)(_DWORD *, const void **, size_t *, _DWORD))(v18 + 420);
    if ( v19 )
    {
      result = (char *)v19(a1, &v46, &v47, *(_DWORD *)(v18 + 424));
      if ( !result )
      {
        if ( (int)(-4 - v47 + a3 - (_DWORD)v45) < 0 )
        {
          return result;
        }

        *v45 = 51;
        v45[1] = 116;
        v45 += 2;
        *v45 = BYTE1(v47);
        v45[1] = v47;
        v45 += 2;
        sub_4B2D8(v45, v46, v47);
        v21 = a1[22];
        v45 += v47;
        *(_DWORD *)(v21 + 1052) = 1;
      }
    }
  }

  if ( !custom_ext_add(a1, 1, &v45, a3, a4) )
  {
    return nullptr;
  }

  v22 = a1[22];
  result = v45;
  v23 = *(const void **)(v22 + 1060);
  if ( !v23 )
  {
    goto LABEL_x1F3E;
  }

  v24 = *(_DWORD *)(v22 + 1064);
  if ( (int)(-7 - v24 + a3 - (_DWORD)v45) < 0 )
  {
    return nullptr;
  }

  *v45 = 0;
  v45[1] = 16;
  v45 += 2;
  *v45 = (unsigned __int16)(v24 + 3) >> 8;
  v45[1] = v24 + 3;
  v45 += 2;
  *v45 = (unsigned __int16)(v24 + 1) >> 8;
  v45[1] = v24 + 1;
  v25 = v45 + 3;
  v45[2] = v24;
  v45 = v25;
  sub_4B2D8(v25, v23, v24);
  result = &v45[v24];

LABEL_x1F3E:
  v26 = (_WORD)result - (_WORD)a2 - 2;
  if ( result - a2 == 2 )
  {
    return a2;
  }

  a2[1] = v26;
  *a2 = HIBYTE(v26);
  return result;
}
