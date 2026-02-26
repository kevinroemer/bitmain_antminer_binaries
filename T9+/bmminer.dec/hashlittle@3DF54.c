uint32_t __fastcall hashlittle(const void *key, size_t length, uint32_t initval)
{
  unsigned __int8 *v3; // r3
  uint32_t v4; // r2
  uint32_t v5; // r4
  uint32_t i; // r7
  int v7; // r5
  int v8; // r0
  int v9; // t1
  uint32_t v10; // r2
  uint32_t v11; // r4
  uint32_t v12; // r0
  int v13; // r2
  int v14; // r6
  int v15; // r7
  int v16; // r5
  int v17; // r6
  int v18; // r4
  int v19; // r0
  int v20; // r0
  int k; // r6
  int v22; // r7
  int v23; // r3
  int v24; // r7
  int v25; // r4
  int v26; // r3
  int v27; // r7
  int v28; // r4
  uint32_t j; // r7
  int v31; // r9
  int v32; // r8
  int v33; // r12
  int v34; // r5
  int v35; // r6
  int v36; // t1
  uint32_t v37; // r2
  uint32_t v38; // r4
  uint32_t v39; // r0
  int v40; // r2
  int v41; // r6
  int v42; // r7
  int v43; // r5
  int v44; // r6
  int v45; // r4
  int v46; // r0
  int v47; // r0
  uint32_t v48; // r2
  int v49; // r7
  uint32_t v50; // r4
  uint32_t v51; // r2
  int v52; // r6
  uint32_t v53; // r7
  uint32_t v54; // r8
  int v55; // r5
  uint32_t v56; // r7
  int v57; // t2
  int v58; // r0

  v3 = (unsigned __int8 *)key;
  v4 = initval + length - 559038737;
  v5 = v4;
  if ( ((unsigned __int8)key & 3) == 0 )
  {
    for ( i = v4; length > 12; v4 = (v17 - v20) ^ __ROR4__(v20, 28) )
    {
      v7 = *((_DWORD *)v3 + 2);
      length -= 12;
      v8 = *((_DWORD *)v3 + 1);
      v9 = *(_DWORD *)v3;
      v3 += 12;
      v10 = v4 + v7;
      v11 = v5 + v8;
      v12 = v10 + v11;
      v13 = (i + v9 - v10) ^ __ROR4__(v10, 28);
      v14 = (v11 - v13) ^ __ROR4__(v13, 26);
      v15 = v14 + v13 + v12;
      v16 = (v12 - v14) ^ __ROR4__(v14, 24);
      v17 = v16 + v15;
      v18 = (v13 + v12 - v16) ^ __ROR4__(v16, 16);
      v19 = v15 - v18;
      i = v18 + v17;
      v20 = v19 ^ __ROR4__(v18, 13);
      v5 = v20 + v18 + v17;
    }

    switch ( length )
    {
      case 1u:
        goto LABEL_xE230;

      case 2u:
        goto LABEL_xE22A;

      case 3u:
        i += v3[2] << 16;

LABEL_xE22A:
        i += v3[1] << 8;

LABEL_xE230:
        v22 = i + *v3;
        goto LABEL_xE034;

      case 4u:
        goto LABEL_xE21E;

      case 5u:
        goto LABEL_xE21A;

      case 6u:
        goto LABEL_xE214;

      case 7u:
        v5 += v3[6] << 16;

LABEL_xE214:
        v5 += v3[5] << 8;

LABEL_xE21A:
        v5 += v3[4];

LABEL_xE21E:
        v22 = i + *(_DWORD *)v3;
        goto LABEL_xE034;

      case 8u:
        goto LABEL_xE204;

      case 9u:
        goto LABEL_xE200;

      case 10u:
        goto LABEL_xE1FA;

      case 11u:
        v4 += v3[10] << 16;

LABEL_xE1FA:
        v4 += v3[9] << 8;

LABEL_xE200:
        v4 += v3[8];

LABEL_xE204:
        v5 += *((_DWORD *)v3 + 1);
        v22 = i + *(_DWORD *)v3;
        goto LABEL_xE034;

      case 12u:
        v4 += *((_DWORD *)v3 + 2);
        v5 += *((_DWORD *)v3 + 1);
        v22 = i + *(_DWORD *)v3;
        goto LABEL_xE034;

      default:
        return v4;
    }
  }

  if ( ((unsigned __int8)key & 1) == 0 )
  {
    for ( j = v4; length > 12; v4 = (v44 - v47) ^ __ROR4__(v47, 28) )
    {
      v31 = *((unsigned __int16 *)v3 + 5);
      length -= 12;
      v32 = *((unsigned __int16 *)v3 + 4);
      v33 = *((unsigned __int16 *)v3 + 2);
      v34 = *((unsigned __int16 *)v3 + 3);
      v35 = *((unsigned __int16 *)v3 + 1);
      v36 = *(unsigned __int16 *)v3;
      v3 += 12;
      v37 = v4 + v32 + (v31 << 16);
      v38 = v5 + v33 + (v34 << 16);
      v39 = v37 + v38;
      v40 = (j + v36 + (v35 << 16) - v37) ^ __ROR4__(v37, 28);
      v41 = (v38 - v40) ^ __ROR4__(v40, 26);
      v42 = v41 + v40 + v39;
      v43 = (v39 - v41) ^ __ROR4__(v41, 24);
      v44 = v43 + v42;
      v45 = (v40 + v39 - v43) ^ __ROR4__(v43, 16);
      v46 = v42 - v45;
      j = v45 + v44;
      v47 = v46 ^ __ROR4__(v45, 13);
      v5 = v47 + v45 + v44;
    }

    switch ( length )
    {
      case 1u:
        v22 = *v3 + j;
        goto LABEL_xE034;

      case 2u:
        goto LABEL_xE284;

      case 3u:
        j += v3[2] << 16;

LABEL_xE284:
        v22 = j + *(unsigned __int16 *)v3;
        goto LABEL_xE034;

      case 4u:
        goto LABEL_xE28E;

      case 5u:
        v5 += v3[4];

LABEL_xE28E:
        v22 = *(unsigned __int16 *)v3 + j + (*((unsigned __int16 *)v3 + 1) << 16);
        goto LABEL_xE034;

      case 6u:
        goto LABEL_xE2A0;

      case 7u:
        v5 += v3[6] << 16;

LABEL_xE2A0:
        v22 = *(unsigned __int16 *)v3 + j + (*((unsigned __int16 *)v3 + 1) << 16);
        v5 += *((unsigned __int16 *)v3 + 2);
        goto LABEL_xE034;

      case 8u:
        goto LABEL_xE248;

      case 9u:
        v4 += v3[8];

LABEL_xE248:
        v5 += *((unsigned __int16 *)v3 + 2) + (*((unsigned __int16 *)v3 + 3) << 16);
        v22 = *(unsigned __int16 *)v3 + j + (*((unsigned __int16 *)v3 + 1) << 16);
        goto LABEL_xE034;

      case 10u:
        goto LABEL_xE264;

      case 11u:
        v4 += v3[10] << 16;

LABEL_xE264:
        v5 += *((unsigned __int16 *)v3 + 2) + (*((unsigned __int16 *)v3 + 3) << 16);
        v22 = *(unsigned __int16 *)v3 + j + (*((unsigned __int16 *)v3 + 1) << 16);
        v4 += *((unsigned __int16 *)v3 + 4);
        goto LABEL_xE034;

      case 12u:
        v4 += *((unsigned __int16 *)v3 + 4) + (*((unsigned __int16 *)v3 + 5) << 16);
        v5 += *((unsigned __int16 *)v3 + 2) + (*((unsigned __int16 *)v3 + 3) << 16);
        v22 = *(unsigned __int16 *)v3 + j + (*((unsigned __int16 *)v3 + 1) << 16);
        goto LABEL_xE034;

      default:
        return v4;
    }
  }

  for ( k = v4; length > 12; v4 = (v55 + v54 - v58) ^ __ROR4__(v58, 28) )
  {
    length -= 12;
    v48 = v4 + (v3[10] << 16) + (v3[9] << 8) + v3[8] + (v3[11] << 24);
    v49 = ((v3[2] << 16) + (v3[1] << 8) + *v3 + (v3[3] << 24) - v48 + k) ^ __ROR4__(v48, 28);
    v50 = v5 + (v3[6] << 16) + (v3[5] << 8) + v3[4] + (v3[7] << 24);
    v3 += 12;
    v51 = v48 + v50;
    v52 = (v50 - v49) ^ __ROR4__(v49, 26);
    v53 = v49 + v51;
    v54 = v52 + v53;
    v55 = (v51 - v52) ^ __ROR4__(v52, 24);
    v56 = v53 - v55;
    v57 = __ROR4__(v55, 16);
    k = (v56 ^ v57) + v55 + v54;
    v58 = (v54 - (v56 ^ v57)) ^ __ROR4__(v56 ^ v57, 13);
    v5 = v58 + k;
  }

  switch ( length )
  {
    case 1u:
      goto LABEL_xE030;

    case 2u:
      goto LABEL_xE02A;

    case 3u:
      goto LABEL_xE024;

    case 4u:
      goto LABEL_xE01E;

    case 5u:
      goto LABEL_xE01A;

    case 6u:
      goto LABEL_xE014;

    case 7u:
      goto LABEL_xE00E;

    case 8u:
      goto LABEL_xE008;

    case 9u:
      goto LABEL_xE004;

    case 10u:
      goto LABEL_xDFFE;

    case 11u:
      goto LABEL_xDFF8;

    case 12u:
      v4 += v3[11] << 24;

LABEL_xDFF8:
      v4 += v3[10] << 16;

LABEL_xDFFE:
      v4 += v3[9] << 8;

LABEL_xE004:
      v4 += v3[8];

LABEL_xE008:
      v5 += v3[7] << 24;

LABEL_xE00E:
      v5 += v3[6] << 16;

LABEL_xE014:
      v5 += v3[5] << 8;

LABEL_xE01A:
      v5 += v3[4];

LABEL_xE01E:
      k += v3[3] << 24;

LABEL_xE024:
      k += v3[2] << 16;

LABEL_xE02A:
      k += v3[1] << 8;

LABEL_xE030:
      v22 = k + *v3;

LABEL_xE034:
      v23 = (v4 ^ v5) - __ROR4__(v5, 18);
      v24 = (v22 ^ v23) - __ROR4__(v23, 21);
      v25 = (v5 ^ v24) - __ROR4__(v24, 7);
      v26 = (v23 ^ v25) - __ROR4__(v25, 16);
      v27 = (v24 ^ v26) - __ROR4__(v26, 28);
      v28 = (v25 ^ v27) - __ROR4__(v27, 18);
      v4 = (v28 ^ v26) - __ROR4__(v28, 8);
      break;

    default:
      return v4;
  }

  return v4;
}
