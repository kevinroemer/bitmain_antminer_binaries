int __fastcall hashlittle(unsigned __int8 *a1, unsigned int a2, int a3)
{
  int v3; // r4
  int v4; // r7
  unsigned __int8 *v5; // r6
  int v6; // r3
  int v7; // r12
  int v8; // r5
  int v9; // r4
  int v10; // r3
  int v11; // r4
  int v12; // r5
  int v13; // r3
  int v14; // r2
  int v15; // r4
  int v16; // r2
  int v17; // r3
  int v18; // lr
  unsigned __int8 *v19; // r6
  int v20; // r2
  int v21; // r4
  int v22; // r5
  int v23; // r8
  int v24; // lr
  int v25; // r3
  int v26; // r2
  int v27; // r4
  int v28; // r3
  int v29; // r5
  int v30; // r4
  int v31; // r2
  int v32; // r4
  int v33; // r3
  int v34; // r5
  int v35; // r3
  int v36; // r4
  int v37; // r4
  int v38; // r6
  unsigned __int8 *v39; // r5
  int v40; // r9
  int v41; // r12
  int v42; // r4
  int v43; // r2
  int v44; // r3
  int v45; // r4
  int v46; // r7
  int v47; // r3
  int v48; // r2
  int v49; // r4
  int v50; // r6
  int v51; // r2
  int v52; // r4
  int v53; // r7
  int v54; // t2
  int v55; // r3
  int v56; // r2
  int v57; // r3
  int v58; // r1
  int v59; // r3
  int v60; // r1
  int v61; // r4
  int v62; // r2
  int v63; // r1
  int v64; // r1

  v3 = a3 - 559038737;
  v4 = a3 - 559038737 + a2;
  if ( (_DWORD)a1 << 30 )
  {
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      if ( a2 > 12 )
      {
        v39 = a1 + 12;
        v6 = v3 + a2;
        v38 = v3 + a2;
        do
        {
          v40 = *(v39 - 2);
          a2 -= 12;
          v41 = *(v39 - 3);
          v42 = *(v39 - 10);
          a1 = v39;
          v43 = *(v39 - 11);
          v39 += 12;
          v44 = v6 + *(v39 - 16) + (v40 << 16) + (v41 << 8) + (*(v39 - 13) << 24);
          v45 = (*(v39 - 24) + (v42 << 16) + (v43 << 8) + (*(v39 - 21) << 24) - v44 + v38) ^ __ROR4__(v44, 28);
          v46 = v4 + *(v39 - 20) + (*(v39 - 18) << 16) + (*(v39 - 19) << 8) + (*(v39 - 17) << 24);
          v47 = v44 + v46;
          v48 = (v46 - v45) ^ __ROR4__(v45, 26);
          v49 = v45 + v47;
          v50 = v48 + v49;
          v51 = (v47 - v48) ^ __ROR4__(v48, 24);
          v52 = v49 - v51;
          v53 = v51 + v50;
          v54 = __ROR4__(v51, 16);
          v55 = v50 - (v52 ^ v54);
          v38 = (v52 ^ v54) + v51 + v50;
          v56 = v55 ^ __ROR4__(v52 ^ v54, 13);
          v57 = v53 - v56;
          v4 = v56 + v38;
          v6 = v57 ^ __ROR4__(v56, 28);
        }
        while ( a2 > 12 );
      }
      else
      {
        v6 = v3 + a2;
        v38 = v3 + a2;
      }

      switch ( a2 )
      {
        case 1u:
          goto LABEL_x698;

        case 2u:
          goto LABEL_x692;

        case 3u:
          goto LABEL_x68C;

        case 4u:
          goto LABEL_x686;

        case 5u:
          goto LABEL_x682;

        case 6u:
          goto LABEL_x67C;

        case 7u:
          goto LABEL_x676;

        case 8u:
          goto LABEL_x670;

        case 9u:
          goto LABEL_x66C;

        case 10u:
          goto LABEL_x666;

        case 11u:
          goto LABEL_x660;

        case 12u:
          v6 += a1[11] << 24;

LABEL_x660:
          v6 += a1[10] << 16;

LABEL_x666:
          v6 += a1[9] << 8;

LABEL_x66C:
          v6 += a1[8];

LABEL_x670:
          v4 += a1[7] << 24;

LABEL_x676:
          v4 += a1[6] << 16;

LABEL_x67C:
          v4 += a1[5] << 8;

LABEL_x682:
          v4 += a1[4];

LABEL_x686:
          v38 += a1[3] << 24;

LABEL_x68C:
          v38 += a1[2] << 16;

LABEL_x692:
          v38 += a1[1] << 8;

LABEL_x698:
          v58 = *a1 + v38;
          goto LABEL_x69C;

        default:
          return v6;
      }
    }

    if ( a2 <= 12 )
    {
      v6 = v3 + a2;
      v20 = v3 + a2;
    }
    else
    {
      v19 = a1 + 12;
      v6 = v3 + a2;
      v20 = v3 + a2;
      do
      {
        v21 = *((unsigned __int16 *)v19 - 1);
        a2 -= 12;
        v22 = *((unsigned __int16 *)v19 - 2);
        v23 = *((unsigned __int16 *)v19 - 5);
        a1 = v19;
        v24 = *((unsigned __int16 *)v19 - 6);
        v19 += 12;
        v25 = v6 + v22 + (v21 << 16);
        v26 = (v20 + v24 + (v23 << 16) - v25) ^ __ROR4__(v25, 28);
        v27 = *((unsigned __int16 *)v19 - 10) + (*((unsigned __int16 *)v19 - 9) << 16) + v4;
        v28 = v25 + v27;
        v29 = v26 + v28;
        v30 = (v27 - v26) ^ __ROR4__(v26, 26);
        v31 = v30 + v26 + v28;
        v32 = (v28 - v30) ^ __ROR4__(v30, 24);
        v33 = v29 - v32;
        v34 = v32 + v31;
        v35 = v33 ^ __ROR4__(v32, 16);
        v36 = v31 - v35;
        v20 = v35 + v34;
        v37 = v36 ^ __ROR4__(v35, 13);
        v4 = v37 + v35 + v34;
        v6 = (v34 - v37) ^ __ROR4__(v37, 28);
      }
      while ( a2 > 12 );
    }

    switch ( a2 )
    {
      case 1u:
        v58 = *a1 + v20;
        break;

      case 2u:
        goto LABEL_x784;

      case 3u:
        v20 += a1[2] << 16;

LABEL_x784:
        v58 = *(unsigned __int16 *)a1 + v20;
        break;

      case 4u:
        goto LABEL_x742;

      case 5u:
        v4 += a1[4];

LABEL_x742:
        v58 = *(unsigned __int16 *)a1 + v20 + (*((unsigned __int16 *)a1 + 1) << 16);
        break;

      case 6u:
        goto LABEL_x754;

      case 7u:
        v4 += a1[6] << 16;

LABEL_x754:
        v58 = *(unsigned __int16 *)a1 + v20 + (*((unsigned __int16 *)a1 + 1) << 16);
        v4 += *((unsigned __int16 *)a1 + 2);
        break;

      case 8u:
        goto LABEL_x768;

      case 9u:
        v6 += a1[8];

LABEL_x768:
        v4 += *((unsigned __int16 *)a1 + 2) + (*((unsigned __int16 *)a1 + 3) << 16);
        v58 = *(unsigned __int16 *)a1 + v20 + (*((unsigned __int16 *)a1 + 1) << 16);
        break;

      case 10u:
        goto LABEL_x724;

      case 11u:
        v6 += a1[10] << 16;

LABEL_x724:
        v4 += *((unsigned __int16 *)a1 + 2) + (*((unsigned __int16 *)a1 + 3) << 16);
        v58 = *(unsigned __int16 *)a1 + v20 + (*((unsigned __int16 *)a1 + 1) << 16);
        v6 += *((unsigned __int16 *)a1 + 4);
        break;

      case 12u:
        v6 += *((unsigned __int16 *)a1 + 4) + (*((unsigned __int16 *)a1 + 5) << 16);
        v4 += *((unsigned __int16 *)a1 + 2) + (*((unsigned __int16 *)a1 + 3) << 16);
        v58 = *(unsigned __int16 *)a1 + v20 + (*((unsigned __int16 *)a1 + 1) << 16);
        break;

      default:
        return v6;
    }
  }
  else
  {
    if ( a2 <= 12 )
    {
      v6 = v3 + a2;
      v7 = v3 + a2;
    }
    else
    {
      v5 = a1 + 12;
      v6 = v3 + a2;
      v7 = v3 + a2;
      do
      {
        a2 -= 12;
        v8 = *((_DWORD *)v5 - 3);
        v9 = *((_DWORD *)v5 - 2);
        a1 = v5;
        v10 = v6 + *((_DWORD *)v5 - 1);
        v5 += 12;
        v11 = v9 + v4;
        v12 = (v8 - v10 + v7) ^ __ROR4__(v10, 28);
        v13 = v10 + v11;
        v14 = (v11 - v12) ^ __ROR4__(v12, 26);
        v15 = v14 + v12 + v13;
        v16 = (v13 - v14) ^ __ROR4__(v14, 24);
        v17 = (v12 + v13 - v16) ^ __ROR4__(v16, 16);
        v7 = v17 + v16 + v15;
        v18 = (v15 - v17) ^ __ROR4__(v17, 13);
        v4 = v18 + v7;
        v6 = (v16 + v15 - v18) ^ __ROR4__(v18, 28);
      }
      while ( a2 > 12 );
    }

    switch ( a2 )
    {
      case 1u:
        goto LABEL_x70C;

      case 2u:
        goto LABEL_x706;

      case 3u:
        v7 += a1[2] << 16;

LABEL_x706:
        v7 += a1[1] << 8;

LABEL_x70C:
        v58 = *a1 + v7;
        break;

      case 4u:
        goto LABEL_x6FA;

      case 5u:
        goto LABEL_x6F6;

      case 6u:
        goto LABEL_x6F0;

      case 7u:
        v4 += a1[6] << 16;

LABEL_x6F0:
        v4 += a1[5] << 8;

LABEL_x6F6:
        v4 += a1[4];

LABEL_x6FA:
        v58 = *(_DWORD *)a1 + v7;
        break;

      case 8u:
        goto LABEL_x6E0;

      case 9u:
        goto LABEL_x6DC;

      case 10u:
        goto LABEL_x6D6;

      case 11u:
        v6 += a1[10] << 16;

LABEL_x6D6:
        v6 += a1[9] << 8;

LABEL_x6DC:
        v6 += a1[8];

LABEL_x6E0:
        v4 += *((_DWORD *)a1 + 1);
        v58 = *(_DWORD *)a1 + v7;
        break;

      case 12u:
        v6 += *((_DWORD *)a1 + 2);
        v4 += *((_DWORD *)a1 + 1);
        v58 = *(_DWORD *)a1 + v7;
        break;

      default:
        return v6;
    }
  }

LABEL_x69C:
  v59 = (v6 ^ v4) - __ROR4__(v4, 18);
  v60 = (v58 ^ v59) - __ROR4__(v59, 21);
  v61 = (v4 ^ v60) - __ROR4__(v60, 7);
  v62 = (v59 ^ v61) - __ROR4__(v61, 16);
  v63 = (v60 ^ v62) - __ROR4__(v62, 28);
  v64 = (v61 ^ v63) - __ROR4__(v63, 18);
  return (v62 ^ v64) - __ROR4__(v64, 8);
}
