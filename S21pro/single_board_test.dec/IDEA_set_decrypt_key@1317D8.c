int __fastcall IDEA_set_decrypt_key(int a1, _DWORD *a2)
{
  int v2; // r5
  int v3; // r4
  _DWORD *v5; // r6
  int v6; // r10
  int v7; // r11
  int v8; // r4
  int v9; // r8
  int v10; // r9
  int v11; // r4
  int v12; // r10
  int v13; // r11
  int v14; // r4
  int v15; // r8
  int v16; // r9
  int v17; // r0
  int v18; // r0
  int result; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // [sp+4h] [bp-8h]

  v2 = a1 + 168;
  v3 = *(_DWORD *)(a1 + 192);
  v23 = a1 - 48;
  v5 = a2 + 6;
  if ( v3 )
  {
LABEL_x17F2:
    v6 = v3;
    v7 = 0;
    v8 = 1;
    v9 = 65537;
    while ( 1 )
    {
      v10 = v9 % v6;
      if ( !(v9 % v6) )
      {
        break;
      }

      v17 = v7 - v8 * ((v9 - v9 % v6) / v6);
      v9 = v6;
      v7 = v8;
      v6 = v10;
      v8 = v17;
    }

    v3 = v8 + (v8 < 0 ? 65537 : 0);
    goto LABEL_x1812;
  }

  while ( 1 )
  {
LABEL_x1812:
    *(v5 - 6) = v3;
    *(v5 - 5) = (unsigned __int16)-*(_WORD *)(v2 + 32);
    *(v5 - 4) = (unsigned __int16)-*(_WORD *)(v2 + 28);
    v11 = *(_DWORD *)(v2 + 36);
    if ( v11 )
    {
      v12 = *(_DWORD *)(v2 + 36);
      v13 = 0;
      v14 = 1;
      v15 = 65537;
      while ( 1 )
      {
        v16 = v15 % v12;
        if ( !(v15 % v12) )
        {
          break;
        }

        v18 = v13 - v14 * ((v15 - v15 % v12) / v12);
        v15 = v12;
        v13 = v14;
        v12 = v16;
        v14 = v18;
      }

      v11 = v14 + (v14 < 0 ? 65537 : 0);
    }

    v2 -= 24;
    *(v5 - 3) = v11;
    v5 += 6;
    if ( v2 == v23 )
    {
      break;
    }

    *(v5 - 8) = *(_DWORD *)(v2 + 40);
    *(v5 - 7) = *(_DWORD *)(v2 + 44);
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 )
    {
      goto LABEL_x17F2;
    }
  }

  result = a2[1];
  v20 = a2[2];
  v21 = a2[49];
  v22 = a2[50];
  a2[2] = result;
  a2[1] = v20;
  a2[50] = v21;
  a2[49] = v22;
  return result;
}
