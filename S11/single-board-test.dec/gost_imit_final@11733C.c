int __fastcall gost_imit_final(int a1, unsigned int a2)
{
  int v3; // r7
  int v5; // r3
  int v6; // lr
  unsigned int v7; // r12
  int v8; // r5
  unsigned int v9; // r0
  int v10; // r1
  unsigned int v11; // r12
  unsigned int v12; // r1
  int v13; // r10
  _DWORD *v14; // lr
  int v15; // r2
  _DWORD *v16; // r4
  unsigned int v17; // r6
  bool v18; // cc
  int v19; // r0
  unsigned int v20; // r2
  _DWORD v21[3]; // [sp+8h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(v3 + 4156) )
  {
    if ( !*(_DWORD *)(v3 + 4144) )
    {
      if ( !*(_DWORD *)(v3 + 4152) )
      {
LABEL_x360:
        get_mac_0(v3 + 4128, 32, a2);
        return 1;
      }

      v21[0] = *(_DWORD *)(v3 + 4144);
      v21[1] = 0;
      gost_imit_update(a1, (char *)v21, 8u);
    }

    v5 = *(_DWORD *)(v3 + 4152);
    if ( v5 )
    {
      if ( v5 <= 7 )
      {
        v6 = v5 + 4136;
        v7 = 8 - v5;
        v8 = *(_DWORD *)(v3 + 4152);
        v9 = -(v3 + v5 + 4136) & 3;
        if ( v9 >= 8 - v5 )
        {
          v9 = 8 - v5;
        }

        if ( v7 <= 3 )
        {
          v9 = 8 - v5;
        }

        if ( !v9 )
        {
          goto LABEL_x3CE;
        }

        do
        {
          v10 = v3 + v5++;
          *(_BYTE *)(v10 + 4136) = 0;
        }
        while ( v9 > v5 - v8 );

        if ( v7 != v9 )
        {
LABEL_x3CE:
          v11 = v7 - v9;
          v12 = v11 >> 2;
          v13 = 4 * (v11 >> 2);
          if ( !(v11 >> 2) )
          {
            goto LABEL_30;
          }

          v14 = (_DWORD *)(v6 + v9 + v3);
          if ( v12 <= 8 )
          {
            v17 = 0;
          }
          else
          {
            v15 = 0;
            v16 = v14 + 8;
            do
            {
              v17 = v15 + 8;
              v18 = v12 - 7 > v15 + 9;
              __pld(v16 + 32);
              *(v16 - 8) = 0;
              v14 = v16;
              *(v16 - 7) = 0;
              v15 += 8;
              *(v16 - 6) = 0;
              *(v16 - 5) = 0;
              *(v16 - 4) = 0;
              *(v16 - 3) = 0;
              *(v16 - 2) = 0;
              *(v16 - 1) = 0;
              v16 += 8;
            }
            while ( v18 );
          }

          do
          {
            ++v17;
            *v14++ = 0;
          }
          while ( v12 > v17 );

          v5 += v13;
          if ( v11 != v13 )
          {
LABEL_30:
            do
            {
              v19 = v3 + v5++;
              *(_BYTE *)(v19 + 4136) = 0;
            }
            while ( v5 <= 7 );
          }
        }
      }

      v20 = v3 + 4136;
      if ( *(_DWORD *)(v3 + 4148) )
      {
        if ( *(_DWORD *)(v3 + 4144) == 1024 )
        {
          cryptopro_key_meshing((int *)v3, (int)v21);
          v20 = v3 + 4136;
        }
      }

      mac_block((_DWORD *)v3, (unsigned __int8 *)(v3 + 4128), v20);
      *(_DWORD *)(v3 + 4144) = (*(_DWORD *)(v3 + 4144) & 0x3FF) + 8;
    }

    goto LABEL_x360;
  }

  ERR_GOST_error(140, 116, (int)"gost_crypt.c", 569);
  return 0;
}
