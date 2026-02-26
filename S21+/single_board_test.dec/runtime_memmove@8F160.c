// runtime.memmove
void __gostk runtime_memmove()
{
  char v0; // r5
  char v1; // r6
  int v2; // r7
  unsigned int v3; // r0
  unsigned int v4; // r11
  unsigned int v5; // r8
  unsigned int v6; // r11
  char v7; // t1
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r6
  int v15; // r7
  int v16; // t1
  char v17; // t1
  char v18; // t1
  unsigned int v19; // r12
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r4
  int v24; // r5
  int v25; // r6
  int v26; // r7
  int v27; // r8
  int v28; // t1
  char v29; // t1
  unsigned int *v30; // r11
  unsigned int v31; // r0
  int v32; // r4
  unsigned int v33; // r1
  unsigned int v34; // r2
  unsigned int v35; // r3
  unsigned int v36; // r12
  unsigned int *v37; // r11
  unsigned int v38; // r8
  unsigned int *v39; // r11
  unsigned int v40; // t1
  unsigned int v41; // r1
  unsigned int v42; // r2
  unsigned int v43; // r3
  unsigned int v44; // r4
  unsigned int vars4; // [sp+4h] [bp+4h]
  unsigned int vars4a; // [sp+4h] [bp+4h]
  unsigned int v47; // [sp+Ch] [bp+Ch]
  _DWORD *v48; // [sp+10h] [bp+10h]
  int v49; // [sp+14h] [bp+14h]

  v3 = v47;
  v4 = (unsigned int)v48;
  v5 = v47 + v49;
  if ( v47 <= (unsigned int)v48 )
  {
    if ( v49 >= 4 )
    {
      while ( (v3 & 3) != 0 )
      {
        v18 = *(_BYTE *)v4++;
        *(_BYTE *)v3++ = v18;
      }

      if ( (v4 & 3) != 0 )
      {
        if ( (v4 & 3) < 2 )
        {
          v0 = 8;
          v1 = 24;
          v2 = 3;
        }

        if ( (v4 & 3) == 2 )
        {
          v0 = 16;
          v1 = 16;
          v2 = 2;
        }

        if ( (v4 & 3) == 3 )
        {
          v0 = 24;
          v1 = 8;
          v2 = 1;
        }

        v36 = v5 - 16;
        if ( v3 < v5 - 16 )
        {
          v37 = (unsigned int *)(v4 & 0xFFFFFFFC);
          v40 = *v37;
          v39 = v37 + 1;
          v38 = v40;
          while ( v3 < v36 )
          {
            v41 = v38 >> v0;
            v42 = *v39;
            v43 = v39[1];
            v44 = v39[2];
            v38 = v39[3];
            v39 += 4;
            *(_DWORD *)v3 = v41 | (v42 << v1);
            *(_DWORD *)(v3 + 4) = (v42 >> v0) | (v43 << v1);
            *(_DWORD *)(v3 + 8) = (v43 >> v0) | (v44 << v1);
            *(_DWORD *)(v3 + 12) = (v44 >> v0) | (v38 << v1);
            v3 += 16;
          }

          v5 = v47 + v49;
          v4 = (unsigned int)v39 - v2;
        }
      }
      else
      {
        v19 = v5 - 31;
        while ( v3 < v19 )
        {
          v20 = *(_DWORD *)v4;
          v21 = *(_DWORD *)(v4 + 4);
          v22 = *(_DWORD *)(v4 + 8);
          v23 = *(_DWORD *)(v4 + 12);
          v24 = *(_DWORD *)(v4 + 16);
          v25 = *(_DWORD *)(v4 + 20);
          v26 = *(_DWORD *)(v4 + 24);
          v27 = *(_DWORD *)(v4 + 28);
          v4 += 32;
          *(_DWORD *)v3 = v20;
          *(_DWORD *)(v3 + 4) = v21;
          *(_DWORD *)(v3 + 8) = v22;
          *(_DWORD *)(v3 + 12) = v23;
          *(_DWORD *)(v3 + 16) = v24;
          *(_DWORD *)(v3 + 20) = v25;
          *(_DWORD *)(v3 + 24) = v26;
          *(_DWORD *)(v3 + 28) = v27;
          v3 += 32;
        }

        v5 = v47 + v49;
        while ( v3 < v47 + v49 - 3 )
        {
          v28 = *(_DWORD *)v4;
          v4 += 4;
          *(_DWORD *)v3 = v28;
          v3 += 4;
        }
      }
    }

    while ( v5 != v3 )
    {
      v29 = *(_BYTE *)v4++;
      *(_BYTE *)v3++ = v29;
    }
  }
  else
  {
    v6 = (unsigned int)v48 + v49;
    if ( v49 >= 4 )
    {
      while ( (v5 & 3) != 0 )
      {
        v7 = *(_BYTE *)--v6;
        *(_BYTE *)--v5 = v7;
      }

      if ( (v6 & 3) != 0 )
      {
        if ( (v6 & 3) < 2 )
        {
          v0 = 8;
          v1 = 24;
          v2 = 1;
        }

        if ( (v6 & 3) == 2 )
        {
          v0 = 16;
          v1 = 16;
          v2 = 2;
        }

        if ( (v6 & 3) == 3 )
        {
          v0 = 24;
          v1 = 8;
          v2 = 3;
        }

        if ( v5 > v47 + 16 )
        {
          v30 = (unsigned int *)(v6 & 0xFFFFFFFC);
          vars4a = v47;
          v31 = *v30;
          while ( v5 > v47 + 16 )
          {
            v32 = v31 << v1;
            v31 = *(v30 - 4);
            v33 = *(v30 - 3);
            v34 = *(v30 - 2);
            v35 = *(v30 - 1);
            v30 -= 4;
            *(_DWORD *)(v5 - 16) = (v33 << v1) | (v31 >> v0);
            *(_DWORD *)(v5 - 12) = (v34 << v1) | (v33 >> v0);
            *(_DWORD *)(v5 - 8) = (v35 << v1) | (v34 >> v0);
            *(_DWORD *)(v5 - 4) = v32 | (v35 >> v0);
            v5 -= 16;
          }

          v3 = v47;
          v6 = (unsigned int)v30 + v2;
        }
      }
      else
      {
        vars4 = v47;
        while ( v5 > v47 + 31 )
        {
          v8 = *(_DWORD *)(v6 - 32);
          v9 = *(_DWORD *)(v6 - 28);
          v10 = *(_DWORD *)(v6 - 24);
          v11 = *(_DWORD *)(v6 - 20);
          v12 = *(_DWORD *)(v6 - 16);
          v13 = *(_DWORD *)(v6 - 12);
          v14 = *(_DWORD *)(v6 - 8);
          v15 = *(_DWORD *)(v6 - 4);
          v6 -= 32;
          *(_DWORD *)(v5 - 32) = v8;
          *(_DWORD *)(v5 - 28) = v9;
          *(_DWORD *)(v5 - 24) = v10;
          *(_DWORD *)(v5 - 20) = v11;
          *(_DWORD *)(v5 - 16) = v12;
          *(_DWORD *)(v5 - 12) = v13;
          *(_DWORD *)(v5 - 8) = v14;
          *(_DWORD *)(v5 - 4) = v15;
          v5 -= 32;
        }

        v3 = v47;
        while ( v5 > v47 + 3 )
        {
          v16 = *(_DWORD *)(v6 - 4);
          v6 -= 4;
          *(_DWORD *)(v5 - 4) = v16;
          v5 -= 4;
        }
      }
    }

    while ( v3 != v5 )
    {
      v17 = *(_BYTE *)--v6;
      *(_BYTE *)--v5 = v17;
    }
  }
}
