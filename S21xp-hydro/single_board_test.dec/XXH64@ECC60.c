unsigned __int64 __cdecl XXH64(const void *input, size_t len, unsigned __int64 seed)
{
  U64 v3; // r0
  U64 v4; // r0
  U64 v5; // r0
  U64 v7; // r0
  U64 v8; // r0
  U64 v9; // r0
  U64 v10; // kr40_8
  U64 v11; // kr48_8
  U64 v12; // kr50_8
  U64 v13; // kr58_8
  U64 v14; // r0
  U64 v15; // r0
  U64 v16; // r0
  U64 v17; // r0
  U64 v18; // r0
  U64 v19; // r0
  U64 v20; // r0
  __int64 v21; // r10
  __int64 v22; // r8
  U64 v23; // r0
  U64 v24; // r0
  U64 v25; // r0
  __int64 v27; // [sp+8h] [bp+0h]
  __int64 v28; // [sp+10h] [bp+8h]
  __int64 v29; // [sp+18h] [bp+10h]
  __int64 v30; // [sp+20h] [bp+18h]
  __int64 v31; // [sp+28h] [bp+20h]
  __int64 v32; // [sp+30h] [bp+28h]
  __int64 v33; // [sp+38h] [bp+30h]
  __int64 v34; // [sp+40h] [bp+38h]
  __int64 v35; // [sp+48h] [bp+40h]
  __int64 v36; // [sp+50h] [bp+48h]
  __int64 v37; // [sp+58h] [bp+50h]
  __int64 v38; // [sp+60h] [bp+58h]
  __int64 v39; // [sp+68h] [bp+60h]
  U64 v43; // [sp+80h] [bp+78h]
  __int64 v44; // [sp+B8h] [bp+B0h]
  signed __int64 v45; // [sp+C0h] [bp+B8h]
  signed __int64 v46; // [sp+C8h] [bp+C0h]
  signed __int64 v47; // [sp+D0h] [bp+C8h]
  char *v48; // [sp+E4h] [bp+DCh]
  char *v49; // [sp+E4h] [bp+DCh]
  U64 v50; // [sp+100h] [bp+F8h]
  __int64 v51; // [sp+138h] [bp+130h]
  signed __int64 v52; // [sp+140h] [bp+138h]
  signed __int64 v53; // [sp+148h] [bp+140h]
  signed __int64 v54; // [sp+150h] [bp+148h]
  char *v55; // [sp+164h] [bp+15Ch]
  char *v56; // [sp+164h] [bp+15Ch]
  U64 v57; // [sp+180h] [bp+178h]
  U64 v58; // [sp+1B8h] [bp+1B0h]
  signed __int64 v59; // [sp+1C0h] [bp+1B8h]
  signed __int64 v60; // [sp+1C8h] [bp+1C0h]
  signed __int64 v61; // [sp+1D0h] [bp+1C8h]
  unsigned int *v62; // [sp+1E4h] [bp+1DCh]
  unsigned int *v63; // [sp+1E4h] [bp+1DCh]
  U64 v64; // [sp+200h] [bp+1F8h]
  __int64 v65; // [sp+238h] [bp+230h]
  signed __int64 v66; // [sp+240h] [bp+238h]
  signed __int64 v67; // [sp+248h] [bp+240h]
  signed __int64 v68; // [sp+250h] [bp+248h]
  U64 *v69; // [sp+264h] [bp+25Ch]
  U64 *v70; // [sp+264h] [bp+25Ch]
  XXH_endianess endian_detected; // [sp+28Ch] [bp+284h]

  endian_detected = XXH_isLittleEndian();
  if ( ((unsigned __int8)input & 7) != 0 )
  {
    if ( endian_detected == XXH_littleEndian )
    {
      v55 = (char *)input;
      if ( len <= 31 )
      {
        v50 = seed + 2870177450012600261LL;
      }
      else
      {
        v54 = seed + 6983438078262162902LL;
        v53 = seed - 4417276706812531889LL;
        v52 = seed;
        LODWORD(v51) = seed + 2048144761;
        HIDWORD(v51) = HIDWORD(seed) - (((unsigned int)seed < 2246822535) - 1640531535);
        do
        {
          v10 = XXH_read64(v55);
          v54 = XXH64_round(v54, v10);
          v56 = v55 + 8;
          v11 = XXH_read64(v56);
          v53 = XXH64_round(v53, v11);
          v56 += 8;
          v12 = XXH_read64(v56);
          v52 = XXH64_round(v52, v12);
          v56 += 8;
          v13 = XXH_read64(v56);
          v51 = XXH64_round(v51, v13);
          v55 = v56 + 8;
        }
        while ( (char *)input + len - 32 >= v55 );

        HIDWORD(v32) = v54 >> 31;
        LODWORD(v32) = (2 * v54) | (HIDWORD(v54) >> 31);
        HIDWORD(v31) = v53 >> 25;
        LODWORD(v31) = ((_DWORD)v53 << 7) | (HIDWORD(v53) >> 25);
        HIDWORD(v30) = v52 >> 20;
        LODWORD(v30) = ((_DWORD)v52 << 12) | (HIDWORD(v52) >> 20);
        HIDWORD(v29) = v51 >> 14;
        LODWORD(v29) = ((_DWORD)v51 << 18) | (HIDWORD(v51) >> 14);
        v14 = XXH64_mergeRound(v29 + v30 + v32 + v31, v54);
        v15 = XXH64_mergeRound(v14, v53);
        v16 = XXH64_mergeRound(v15, v52);
        v50 = XXH64_mergeRound(v16, v51);
      }

      return XXH64_finalize(v50 + len, v55, len, XXH_littleEndian, XXH_unaligned);
    }
    else
    {
      v48 = (char *)input;
      if ( len <= 31 )
      {
        v43 = seed + 2870177450012600261LL;
      }
      else
      {
        v47 = seed + 6983438078262162902LL;
        v46 = seed - 4417276706812531889LL;
        v45 = seed;
        LODWORD(v44) = seed + 2048144761;
        HIDWORD(v44) = HIDWORD(seed) - (((unsigned int)seed < 2246822535) - 1640531535);
        do
        {
          v17 = XXH_read64(v48);
          v47 = XXH64_round(v47, __PAIR64__(bswap32(v17), bswap32(HIDWORD(v17))));
          v49 = v48 + 8;
          v18 = XXH_read64(v49);
          v46 = XXH64_round(v46, __PAIR64__(bswap32(v18), bswap32(HIDWORD(v18))));
          v49 += 8;
          v19 = XXH_read64(v49);
          v45 = XXH64_round(v45, __PAIR64__(bswap32(v19), bswap32(HIDWORD(v19))));
          v49 += 8;
          v20 = XXH_read64(v49);
          v44 = XXH64_round(v44, __PAIR64__(bswap32(v20), bswap32(HIDWORD(v20))));
          v48 = v49 + 8;
        }
        while ( (char *)input + len - 32 >= v48 );

        HIDWORD(v28) = v47 >> 31;
        LODWORD(v28) = (2 * v47) | (HIDWORD(v47) >> 31);
        HIDWORD(v27) = v46 >> 25;
        LODWORD(v27) = ((_DWORD)v46 << 7) | (HIDWORD(v46) >> 25);
        HIDWORD(v21) = v45 >> 20;
        LODWORD(v21) = (HIDWORD(v45) >> 20) | ((_DWORD)v45 << 12);
        HIDWORD(v22) = v44 >> 14;
        LODWORD(v22) = (HIDWORD(v44) >> 14) | ((_DWORD)v44 << 18);
        v23 = XXH64_mergeRound(v28 + v27 + v21 + v22, v47);
        v24 = XXH64_mergeRound(v23, v46);
        v25 = XXH64_mergeRound(v24, v45);
        v43 = XXH64_mergeRound(v25, v44);
      }

      return XXH64_finalize(v43 + len, v48, len, XXH_bigEndian, XXH_unaligned);
    }
  }

  else if ( endian_detected == XXH_littleEndian )
  {
    v69 = (U64 *)input;
    if ( len <= 31 )
    {
      v64 = seed + 2870177450012600261LL;
    }
    else
    {
      v68 = seed + 6983438078262162902LL;
      v67 = seed - 4417276706812531889LL;
      v66 = seed;
      LODWORD(v65) = seed + 2048144761;
      HIDWORD(v65) = HIDWORD(seed) - (((unsigned int)seed < 2246822535) - 1640531535);
      do
      {
        v68 = XXH64_round(v68, *v69);
        v70 = v69 + 1;
        v67 = XXH64_round(v67, *v70++);
        v66 = XXH64_round(v66, *v70++);
        v65 = XXH64_round(v65, *v70);
        v69 = v70 + 1;
      }
      while ( (char *)input + len - 32 >= (char *)v69 );

      HIDWORD(v39) = v68 >> 31;
      LODWORD(v39) = (2 * v68) | (HIDWORD(v68) >> 31);
      HIDWORD(v38) = v67 >> 25;
      LODWORD(v38) = ((_DWORD)v67 << 7) | (HIDWORD(v67) >> 25);
      HIDWORD(v37) = v66 >> 20;
      LODWORD(v37) = ((_DWORD)v66 << 12) | (HIDWORD(v66) >> 20);
      HIDWORD(v36) = v65 >> 14;
      LODWORD(v36) = ((_DWORD)v65 << 18) | (HIDWORD(v65) >> 14);
      v3 = XXH64_mergeRound(v36 + v37 + v39 + v38, v68);
      v4 = XXH64_mergeRound(v3, v67);
      v5 = XXH64_mergeRound(v4, v66);
      v64 = XXH64_mergeRound(v5, v65);
    }

    return XXH64_finalize(len + v64, v69, len, XXH_littleEndian, XXH_aligned);
  }
  else
  {
    v62 = (unsigned int *)input;
    if ( len <= 31 )
    {
      v57 = seed + 2870177450012600261LL;
    }
    else
    {
      v61 = seed + 6983438078262162902LL;
      v60 = seed - 4417276706812531889LL;
      v59 = seed;
      LODWORD(v58) = seed + 2048144761;
      HIDWORD(v58) = HIDWORD(seed) - (((unsigned int)seed < 2246822535) - 1640531535);
      do
      {
        v61 = XXH64_round(v61, __PAIR64__(bswap32(*v62), bswap32(v62[1])));
        v63 = v62 + 2;
        v60 = XXH64_round(v60, __PAIR64__(bswap32(*v63), bswap32(v63[1])));
        v63 += 2;
        v59 = XXH64_round(v59, __PAIR64__(bswap32(*v63), bswap32(v63[1])));
        v63 += 2;
        v58 = XXH64_round(v58, __PAIR64__(bswap32(*v63), bswap32(v63[1])));
        v62 = v63 + 2;
      }
      while ( (char *)input + len - 32 >= (char *)v62 );

      HIDWORD(v35) = v61 >> 31;
      LODWORD(v35) = (2 * v61) | (HIDWORD(v61) >> 31);
      HIDWORD(v34) = v60 >> 25;
      LODWORD(v34) = ((_DWORD)v60 << 7) | (HIDWORD(v60) >> 25);
      HIDWORD(v33) = v59 >> 20;
      LODWORD(v33) = ((_DWORD)v59 << 12) | (HIDWORD(v59) >> 20);
      v7 = XXH64_mergeRound(v33 + v35 + v34 + ((v58 << 18) | (HIDWORD(v58) >> 14)), v61);
      v8 = XXH64_mergeRound(v7, v60);
      v9 = XXH64_mergeRound(v8, v59);
      v57 = XXH64_mergeRound(v9, v58);
    }

    return XXH64_finalize(v57 + len, v62, len, XXH_bigEndian, XXH_aligned);
  }
}
