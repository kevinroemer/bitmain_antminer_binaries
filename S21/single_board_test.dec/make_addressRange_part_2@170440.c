int __fastcall make_addressRange_part_2(int *a1, int a2, int a3, int a4)
{
  int v4; // r5
  _DWORD *v9; // r0
  int v10; // r6
  int *v11; // r0
  int *v12; // r7
  _BYTE *v13; // r11
  int v14; // r2
  _BYTE *v15; // r3
  _DWORD *v17; // r0
  int v18; // lr
  unsigned int v19; // r12
  int v20; // r1
  int v21; // r3
  int v22; // r3
  int v23; // r3
  unsigned __int8 *v24; // r5
  int v25; // r2
  unsigned __int8 *v26; // r3
  int v27; // r7
  unsigned int v28; // r4
  int v29; // r1
  int v30; // r3
  int v31; // r3
  int v32; // r0
  int v33; // r0

  v9 = (_DWORD *)IPAddressOrRange_new();
  v10 = (int)v9;
  if ( !v9 )
  {
    return 0;
  }

  *v9 = 1;
  v11 = (int *)IPAddressRange_new();
  v12 = v11;
  *(_DWORD *)(v10 + 4) = v11;
  if ( !v11 )
  {
LABEL_x4A8:
    IPAddressOrRange_free(v10);
    return 0;
  }

  if ( !*v11 )
  {
    v33 = ASN1_BIT_STRING_new();
    *v12 = v33;
    if ( !v33 )
    {
      goto LABEL_x4A8;
    }

    v12 = *(int **)(v10 + 4);
  }

  if ( !v12[1] )
  {
    v32 = ASN1_BIT_STRING_new();
    v12[1] = v32;
    if ( !v32 )
    {
      goto LABEL_x4A8;
    }

    v12 = *(int **)(v10 + 4);
  }

  if ( a4 <= 0 )
  {
LABEL_x49C:
    if ( !ASN1_BIT_STRING_set(*v12) )
    {
      goto LABEL_x4A8;
    }

    v17 = *(_DWORD **)(v10 + 4);
    if ( a4 > 0 )
    {
      v4 = a4 - 1;
    }

    *(_DWORD *)(*v17 + 12) = *(_DWORD *)(*v17 + 12) & 0xFFFFFFF0 | 8;
    if ( a4 <= 0 )
    {
      goto LABEL_x520;
    }

    goto LABEL_x4FE;
  }

  v4 = a4 - 1;
  v13 = (_BYTE *)(a2 + a4 - 1);
  if ( !*v13 )
  {
    v14 = a4;
    v15 = (_BYTE *)(a4 - 2 + a2);
    do
    {
      --v14;
      v13 = v15--;
      if ( !v14 )
      {
        goto LABEL_x49C;
      }
    }
    while ( !*v13 );
  }

  if ( !ASN1_BIT_STRING_set(*v12) )
  {
    goto LABEL_x4A8;
  }

  v17 = *(_DWORD **)(v10 + 4);
  v18 = *v17;
  v19 = *(_DWORD *)(*v17 + 12) & 0xFFFFFFF0 | 8;
  *(_DWORD *)(*v17 + 12) = v19;
  v20 = (unsigned __int8)*v13;
  if ( v20 << 25 )
  {
    v22 = 1;
    do
    {
      ++v22;
    }
    while ( ((255u >> v22) & v20) != 0 );

    v21 = 8 - v22;
  }
  else
  {
    v21 = 7;
  }

  *(_DWORD *)(v18 + 12) = v19 | v21;

LABEL_x4FE:
  v23 = *(unsigned __int8 *)(a3 + v4);
  v24 = (unsigned __int8 *)(v4 + a3);
  if ( v23 != 255 )
  {
LABEL_x560:
    if ( !ASN1_BIT_STRING_set(v17[1]) )
    {
      goto LABEL_x4A8;
    }

    v27 = *(_DWORD *)(*(_DWORD *)(v10 + 4) + 4);
    v28 = *(_DWORD *)(v27 + 12) & 0xFFFFFFF0 | 8;
    *(_DWORD *)(v27 + 12) = v28;
    v29 = *v24;
    if ( (v29 & 0x7F) == 127 )
    {
      v30 = 7;
    }
    else
    {
      v31 = 1;
      do
      {
        ++v31;
      }
      while ( ((255u >> v31) & ~v29) != 0 );

      v30 = 8 - v31;
    }

    *(_DWORD *)(v27 + 12) = v30 | v28;
    goto LABEL_x5A0;
  }

  v25 = a4;
  v26 = (unsigned __int8 *)(a4 - 2 + a3);
  while ( 1 )
  {
    --v25;
    v24 = v26--;
    if ( !v25 )
    {
      break;
    }

    if ( *v24 != 255 )
    {
      goto LABEL_x560;
    }
  }

LABEL_x520:
  if ( !ASN1_BIT_STRING_set(v17[1]) )
  {
    goto LABEL_x4A8;
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v10 + 4) + 4) + 12) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v10 + 4) + 4) + 12)
                                                          & 0xFFFFFFF0
                                                          | 8;

LABEL_x5A0:
  *a1 = v10;
  return 1;
}
