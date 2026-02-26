unsigned int __cdecl XXH32(const void *input, size_t len, unsigned int seed)
{
  U32 v4; // r3
  U32 v5; // r3
  U32 v6; // r3
  U32 v7; // r3
  U32 v8; // r3
  U32 v9; // r3
  U32 v10; // r3
  U32 v11; // r3
  int v16; // [sp+1Ch] [bp+14h]
  unsigned int v17; // [sp+50h] [bp+48h]
  U32 v18; // [sp+54h] [bp+4Ch]
  unsigned int v19; // [sp+58h] [bp+50h]
  unsigned int v20; // [sp+5Ch] [bp+54h]
  char *v21; // [sp+68h] [bp+60h]
  char *v22; // [sp+68h] [bp+60h]
  int v23; // [sp+7Ch] [bp+74h]
  unsigned int v24; // [sp+B0h] [bp+A8h]
  unsigned int v25; // [sp+B4h] [bp+ACh]
  unsigned int v26; // [sp+B8h] [bp+B0h]
  unsigned int v27; // [sp+BCh] [bp+B4h]
  char *v28; // [sp+C8h] [bp+C0h]
  char *v29; // [sp+C8h] [bp+C0h]
  U32 v30; // [sp+DCh] [bp+D4h]
  unsigned int v31; // [sp+110h] [bp+108h]
  unsigned int v32; // [sp+114h] [bp+10Ch]
  unsigned int v33; // [sp+118h] [bp+110h]
  unsigned int v34; // [sp+11Ch] [bp+114h]
  unsigned int *v35; // [sp+128h] [bp+120h]
  unsigned int *v36; // [sp+128h] [bp+120h]
  U32 h32; // [sp+13Ch] [bp+134h]
  unsigned int v38; // [sp+170h] [bp+168h]
  unsigned int v39; // [sp+174h] [bp+16Ch]
  unsigned int v40; // [sp+178h] [bp+170h]
  unsigned int v41; // [sp+17Ch] [bp+174h]
  U32 *v42; // [sp+188h] [bp+180h]
  U32 *v43; // [sp+188h] [bp+180h]
  XXH_endianess endian_detected; // [sp+1ACh] [bp+1A4h]

  endian_detected = XXH_isLittleEndian();
  if ( ((unsigned __int8)input & 3) != 0 )
  {
    if ( endian_detected == XXH_littleEndian )
    {
      v28 = (char *)input;
      if ( len <= 15 )
      {
        v23 = seed + 374761393;
      }
      else
      {
        v27 = seed + 606290984;
        v26 = seed - 2048144777;
        v25 = seed;
        v24 = seed + 1640531535;
        do
        {
          v4 = XXH_read32(v28);
          v27 = XXH32_round(v27, v4);
          v29 = v28 + 4;
          v5 = XXH_read32(v29);
          v26 = XXH32_round(v26, v5);
          v29 += 4;
          v6 = XXH_read32(v29);
          v25 = XXH32_round(v25, v6);
          v29 += 4;
          v7 = XXH_read32(v29);
          v24 = XXH32_round(v24, v7);
          v28 = v29 + 4;
        }
        while ( (char *)input + len - 15 > v28 );

        v23 = __ROR4__(v24, 14) + __ROR4__(v27, 31) + __ROR4__(v26, 25) + __ROR4__(v25, 20);
      }

      return XXH32_finalize(v23 + len, v28, len & 0xF, XXH_littleEndian, XXH_unaligned);
    }
    else
    {
      v21 = (char *)input;
      if ( len <= 15 )
      {
        v16 = seed + 374761393;
      }
      else
      {
        v20 = seed + 606290984;
        v19 = seed - 2048144777;
        v18 = seed;
        v17 = seed + 1640531535;
        do
        {
          v8 = bswap32(XXH_read32(v21));
          v20 = XXH32_round(v20, v8);
          v22 = v21 + 4;
          v9 = bswap32(XXH_read32(v22));
          v19 = XXH32_round(v19, v9);
          v22 += 4;
          v10 = bswap32(XXH_read32(v22));
          v18 = XXH32_round(v18, v10);
          v22 += 4;
          v11 = bswap32(XXH_read32(v22));
          v17 = XXH32_round(v17, v11);
          v21 = v22 + 4;
        }
        while ( (char *)input + len - 15 > v21 );

        v16 = __ROR4__(v17, 14) + __ROR4__(v20, 31) + __ROR4__(v19, 25) + __ROR4__(v18, 20);
      }

      return XXH32_finalize(v16 + len, v21, len & 0xF, XXH_bigEndian, XXH_unaligned);
    }
  }

  else if ( endian_detected == XXH_littleEndian )
  {
    v42 = (U32 *)input;
    if ( len <= 15 )
    {
      h32 = seed + 374761393;
    }
    else
    {
      v41 = seed + 606290984;
      v40 = seed - 2048144777;
      v39 = seed;
      v38 = seed + 1640531535;
      do
      {
        v41 = XXH32_round(v41, *v42);
        v43 = v42 + 1;
        v40 = XXH32_round(v40, *v43++);
        v39 = XXH32_round(v39, *v43++);
        v38 = XXH32_round(v38, *v43);
        v42 = v43 + 1;
      }
      while ( (char *)input + len - 15 > (char *)v42 );

      h32 = __ROR4__(v38, 14) + __ROR4__(v41, 31) + __ROR4__(v40, 25) + __ROR4__(v39, 20);
    }

    return XXH32_finalize(len + h32, v42, len & 0xF, XXH_littleEndian, XXH_aligned);
  }
  else
  {
    v35 = (unsigned int *)input;
    if ( len <= 15 )
    {
      v30 = seed + 374761393;
    }
    else
    {
      v34 = seed + 606290984;
      v33 = seed - 2048144777;
      v32 = seed;
      v31 = seed + 1640531535;
      do
      {
        v34 = XXH32_round(v34, bswap32(*v35));
        v36 = v35 + 1;
        v33 = XXH32_round(v33, bswap32(*v36++));
        v32 = XXH32_round(v32, bswap32(*v36++));
        v31 = XXH32_round(v31, bswap32(*v36));
        v35 = v36 + 1;
      }
      while ( (char *)input + len - 15 > (char *)v35 );

      v30 = __ROR4__(v31, 14) + __ROR4__(v34, 31) + __ROR4__(v33, 25) + __ROR4__(v32, 20);
    }

    return XXH32_finalize(len + v30, v35, len & 0xF, XXH_bigEndian, XXH_aligned);
  }
}
