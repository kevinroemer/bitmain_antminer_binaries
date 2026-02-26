unsigned int __fastcall _add_queued(int a1, int a2)
{
  int v4; // r7
  int v5; // r5
  int v6; // r0
  int v7; // r7
  int v8; // r5
  int v9; // r0
  unsigned int v10; // r1
  unsigned int v11; // r3
  unsigned int v12; // r2
  int v13; // r1
  unsigned int v14; // r3
  unsigned int v15; // r2
  int v16; // r1
  unsigned int v17; // r5
  int v18; // r6
  int v19; // r3
  int v20; // r1
  unsigned int *v21; // r2
  unsigned int result; // r0
  int v23; // r3
  int v24; // r3
  int v25; // r5
  unsigned int v26; // r1
  int v27; // r2
  void **v28; // r10
  _DWORD *v29; // r7
  char *v30; // r3
  unsigned int v31; // r1
  char *v32; // r2
  unsigned int v33; // r9
  int v34; // r11
  _DWORD *v35; // r5
  _DWORD *v36; // r8
  int v37; // r4
  char *v38; // r6
  unsigned int v39; // r0
  int v40; // r3
  bool v41; // zf
  _DWORD *v42; // r3
  int v43; // r1
  int v44; // r2
  unsigned int v45; // r4
  int v46; // r2
  int v47; // r1
  unsigned int v48; // r2
  _DWORD *v49; // r0
  _DWORD *v50; // r7
  void *v51; // r0
  int v52; // [sp+8h] [bp-14h]
  char *ptr; // [sp+10h] [bp-Ch]
  int v55; // [sp+14h] [bp-8h]

  ++*(_DWORD *)(a1 + 360);
  v4 = *(unsigned __int8 *)(a2 + 340);
  v5 = *(unsigned __int8 *)(a2 + 343);
  *(_DWORD *)(a2 + 364) = a2 + 340;
  v6 = v4 + 17973517;
  v7 = *(unsigned __int8 *)(a2 + 342);
  *(_DWORD *)(a2 + 368) = 4;
  v8 = v6 + (v5 << 24);
  v9 = *(_DWORD *)(a1 + 352);
  v10 = (unsigned int)&unk_7F76D ^ (v8 + (v7 << 16) + (*(unsigned __int8 *)(a2 + 341) << 8));
  v11 = (-1622558010 - v10) ^ (v10 << 8);
  v12 = (-17973517 - v10 - v11) ^ (v11 >> 13);
  v13 = (v10 - v11 - v12) ^ (v12 >> 12);
  v14 = (v11 - v12 - v13) ^ (v13 << 16);
  v15 = (v12 - v13 - v14) ^ (v14 >> 5);
  v16 = (v13 - v14 - v15) ^ (v15 >> 3);
  v17 = (v15 - v16 - ((v14 - v15 - v16) ^ (v16 << 10))) ^ (((v14 - v15 - v16) ^ (v16 << 10)) >> 15);
  *(_DWORD *)(a2 + 372) = v17;
  if ( v9 )
  {
    *(_DWORD *)(a2 + 344) = *(_DWORD *)(v9 + 344);
    v18 = a2 + 344;
    v19 = *(_DWORD *)(v9 + 344);
    *(_DWORD *)(a2 + 352) = 0;
    v20 = *(_DWORD *)(v19 + 16);
    *(_DWORD *)(a2 + 348) = v20 - *(_DWORD *)(v19 + 20);
    *(_DWORD *)(v20 + 8) = a2;
    *(_DWORD *)(v19 + 16) = a2 + 344;
  }
  else
  {
    *(_DWORD *)(a2 + 352) = 0;
    *(_DWORD *)(a2 + 348) = 0;
    *(_DWORD *)(a1 + 352) = a2;
    v49 = calloc(44u, 1u);
    v50 = v49;
    *(_DWORD *)(a2 + 344) = v49;
    if ( !v49 )
    {
      goto LABEL_xC84;
    }

    v49[1] = 32;
    v18 = a2 + 344;
    v49[4] = a2 + 344;
    v49[2] = 5;
    v49[5] = 344;
    v51 = calloc(384u, 1u);
    *v50 = v51;
    if ( !v51 )
    {
      goto LABEL_xC84;
    }

    v9 = *(_DWORD *)(a1 + 352);
    v50[10] = -1609490463;
  }

  v21 = *(unsigned int **)(v9 + 344);
  result = *v21;
  v23 = 3 * ((v21[1] - 1) & v17);
  ++v21[3];
  v24 = 4 * v23;
  v25 = *(_DWORD *)(result + v24);
  v26 = *(_DWORD *)(result + v24 + 4) + 1;
  *(_DWORD *)(result + v24 + 4) = v26;
  *(_DWORD *)(a2 + 360) = v25;
  *(_DWORD *)(a2 + 356) = 0;
  if ( v25 )
  {
    *(_DWORD *)(v25 + 12) = v18;
  }

  v27 = *(_DWORD *)(result + v24 + 8);
  *(_DWORD *)(result + v24) = v18;
  if ( v26 >= 10 * (v27 + 1) )
  {
    v28 = *(void ***)(a2 + 344);
    if ( v28[9] != (void *)1 )
    {
      v29 = calloc(24 * (_DWORD)v28[1], 1u);
      if ( v29 )
      {
        v30 = (char *)v28[1];
        v31 = (unsigned int)v28[3];
        v32 = (char *)v28[2];
        v28[7] = nullptr;
        v33 = v31 >> ((_BYTE)v32 + 1);
        v34 = 2 * (_DWORD)v30 - 1;
        if ( (v31 & v34) != 0 )
        {
          ++v33;
        }

        v28[6] = (void *)v33;
        if ( v30 )
        {
          v52 = 0;
          ptr = (char *)*v28;
          v55 = 12 * (_DWORD)v30;
          do
          {
            v35 = *(_DWORD **)&ptr[v52];
            if ( v35 )
            {
              do
              {
                v36 = (_DWORD *)v35[4];
                v37 = 3 * (v34 & v35[7]);
                v38 = (char *)&v29[3 * (v34 & v35[7])];
                v39 = *((_DWORD *)v38 + 1) + 1;
                *((_DWORD *)v38 + 1) = v39;
                if ( v33 < v39 )
                {
                  v28[7] = (char *)v28[7] + 1;
                  *((_DWORD *)v38 + 2) = v39 / v33;
                }

                v40 = v29[v37];
                v35[3] = 0;
                v35[4] = v40;
                if ( v40 )
                {
                  *(_DWORD *)(v40 + 12) = v35;
                }

                v29[v37] = v35;
                v35 = v36;
              }
              while ( v36 );
            }

            v41 = v55 == v52 + 12;
            v52 += 12;
          }
          while ( !v41 );

          free(ptr);
        }
        else
        {
          free(*v28);
        }

        v42 = *(_DWORD **)(a2 + 344);
        result = v42[7];
        v43 = v42[1];
        v44 = v42[2];
        v45 = v42[3];
        *v42 = v29;
        v46 = v44 + 1;
        v47 = 2 * v43;
        v42[2] = v46;
        if ( result <= v45 >> 1 )
        {
          v46 = 0;
        }

        v42[1] = v47;
        if ( result > v45 >> 1 )
        {
          v48 = v42[8] + 1;
          v42[8] = v48;
          if ( v48 > 1 )
          {
            v42[9] = 1;
          }
        }
        else
        {
          v42[8] = v46;
        }

        return result;
      }

LABEL_xC84:
      exit(-1);
    }
  }

  return result;
}
