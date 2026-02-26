U64 __cdecl XXH64_finalize(U64 h64, const void *ptr, size_t len, XXH_endianess endian, XXH_alignment align)
{
  unsigned __int64 v5; // kr10_8
  U64 v6; // r0
  unsigned __int64 v7; // kr30_8
  U64 v8; // r0
  unsigned __int64 v9; // kr48_8
  U64 v10; // r0
  U64 v11; // kr310_8
  unsigned __int64 v12; // kr70_8
  U64 v13; // r0
  unsigned __int64 v14; // kr88_8
  U64 v15; // r0
  unsigned __int64 v16; // krA0_8
  U64 v17; // r0
  U32 v18; // r3
  unsigned __int64 v19; // krC8_8
  U64 v20; // r0
  unsigned __int64 v21; // krE0_8
  U64 v22; // r0
  unsigned __int64 v23; // krF8_8
  U64 v24; // r0
  unsigned __int64 v25; // kr120_8
  U64 v26; // r0
  unsigned __int64 v27; // kr138_8
  U64 v28; // r0
  unsigned __int64 v29; // kr150_8
  U64 v30; // r0
  U32 v31; // r3
  unsigned __int64 v32; // kr180_8
  U64 v33; // r0
  unsigned __int64 v34; // kr198_8
  U64 v35; // r0
  unsigned __int64 v36; // kr1B0_8
  U64 v37; // r0
  unsigned __int64 v38; // kr1E0_8
  U64 v39; // r0
  unsigned __int64 v40; // kr1F8_8
  U64 v41; // r0
  unsigned __int64 v42; // kr210_8
  U64 v43; // r0
  U32 v44; // r3
  unsigned __int64 v45; // kr248_8
  U64 v46; // r0
  unsigned __int64 v47; // kr260_8
  U64 v48; // r0
  unsigned __int64 v49; // kr278_8
  U64 v50; // r0
  U64 v51; // r0
  U64 v52; // kr2B0_8
  unsigned __int64 v53; // kr2C0_8
  U64 v54; // r0
  unsigned __int64 v55; // kr2D8_8
  U64 v56; // r0
  U32 v57; // r3
  __int64 v58; // kr2F0_8
  const BYTE *v59; // r3
  unsigned int v60; // r3
  __int64 v61; // kr2F8_8
  int v62; // r1
  const BYTE *v63; // r3
  unsigned int v64; // r3
  __int64 v65; // kr300_8
  int v66; // r1
  __int64 v67; // kr308_8
  U64 result; // r0
  int v69; // [sp+0h] [bp+0h]
  int v70; // [sp+4h] [bp+4h]
  __int64 v71; // [sp+18h] [bp+18h]
  int v72; // [sp+38h] [bp+38h]
  int v73; // [sp+3Ch] [bp+3Ch]
  int v74; // [sp+40h] [bp+40h]
  int v75; // [sp+44h] [bp+44h]
  int v76; // [sp+48h] [bp+48h]
  int v77; // [sp+4Ch] [bp+4Ch]
  int v78; // [sp+68h] [bp+68h]
  int v79; // [sp+6Ch] [bp+6Ch]
  int v80; // [sp+70h] [bp+70h]
  int v81; // [sp+74h] [bp+74h]
  __int64 v82; // [sp+78h] [bp+78h]
  int v83; // [sp+98h] [bp+98h]
  int v84; // [sp+9Ch] [bp+9Ch]
  int v85; // [sp+A0h] [bp+A0h]
  int v86; // [sp+A4h] [bp+A4h]
  int v87; // [sp+C0h] [bp+C0h]
  int v88; // [sp+C4h] [bp+C4h]
  __int64 v89; // [sp+C8h] [bp+C8h]
  int v90; // [sp+E8h] [bp+E8h]
  int v91; // [sp+ECh] [bp+ECh]
  __int64 v92; // [sp+108h] [bp+108h]
  __int64 h64b; // [sp+130h] [bp+130h]
  __int64 h64c; // [sp+130h] [bp+130h]
  __int64 h64d; // [sp+130h] [bp+130h]
  __int64 h64e; // [sp+130h] [bp+130h]
  __int64 h64f; // [sp+130h] [bp+130h]
  __int64 h64g; // [sp+130h] [bp+130h]
  __int64 h64h; // [sp+130h] [bp+130h]
  __int64 h64i; // [sp+130h] [bp+130h]
  __int64 h64j; // [sp+130h] [bp+130h]
  signed __int64 h64k; // [sp+130h] [bp+130h]
  __int64 h64l; // [sp+130h] [bp+130h]
  __int64 h64m; // [sp+130h] [bp+130h]
  __int64 h64n; // [sp+130h] [bp+130h]
  __int64 h64o; // [sp+130h] [bp+130h]
  __int64 h64p; // [sp+130h] [bp+130h]
  __int64 h64q; // [sp+130h] [bp+130h]
  __int64 h64r; // [sp+130h] [bp+130h]
  signed __int64 h64s; // [sp+130h] [bp+130h]
  __int64 h64t; // [sp+130h] [bp+130h]
  __int64 h64u; // [sp+130h] [bp+130h]
  __int64 h64v; // [sp+130h] [bp+130h]
  __int64 h64w; // [sp+130h] [bp+130h]
  __int64 h64x; // [sp+130h] [bp+130h]
  __int64 h64y; // [sp+130h] [bp+130h]
  __int64 h64z; // [sp+130h] [bp+130h]
  signed __int64 h64ba; // [sp+130h] [bp+130h]
  __int64 h64bb; // [sp+130h] [bp+130h]
  __int64 h64bc; // [sp+130h] [bp+130h]
  __int64 h64bd; // [sp+130h] [bp+130h]
  const BYTE *p; // [sp+34Ch] [bp+34Ch]

  p = (const BYTE *)ptr;
  switch ( len & 0x1F )
  {
    case 0u:
      goto LABEL_xB8D6E;

    case 1u:
      goto LABEL_xB8CE2;

    case 2u:
      goto LABEL_xB8C56;

    case 3u:
      goto LABEL_xB8BCA;

    case 4u:
      goto LABEL_xB6DC0;

    case 5u:
      goto LABEL_xB765C;

    case 6u:
      goto LABEL_xB7FEE;

    case 7u:
      goto LABEL_xB8AA4;

    case 8u:
      goto LABEL_xB6968;

    case 9u:
      goto LABEL_xB711C;

    case 10u:
      goto LABEL_xB7A48;

    case 11u:
      goto LABEL_xB8488;

    case 12u:
      goto LABEL_xB6C9E;

    case 13u:
      goto LABEL_xB753E;

    case 14u:
      goto LABEL_xB7ED4;

    case 15u:
      goto LABEL_xB898E;

    case 16u:
      goto LABEL_xB686C;

    case 17u:
      goto LABEL_xB7002;

    case 18u:
      goto LABEL_xB792A;

    case 19u:
      goto LABEL_xB836E;

    case 20u:
      goto LABEL_xB6B86;

    case 21u:
      goto LABEL_xB73F4;

    case 22u:
      goto LABEL_xB7DBA;

    case 23u:
      goto LABEL_xB8878;

    case 24u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v5 = XXH_read64(ptr);
        }
        else
        {
          v6 = XXH_read64(ptr);
          v5 = __PAIR64__(bswap32(v6), bswap32(HIDWORD(v6)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v5 = *(_QWORD *)ptr;
      }
      else
      {
        v5 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64b = h64 ^ XXH64_round(0, v5);
      h64 = __PAIR64__(
              -1640531535 * ((HIDWORD(h64b) >> 5) | ((_DWORD)h64b << 27))
            - 2048144761 * (h64b >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)((HIDWORD(h64b) >> 5) | ((_DWORD)h64b << 27))) >> 32),
              -2048144761 * ((HIDWORD(h64b) >> 5) | ((_DWORD)h64b << 27)))
          - 8796714831421723037LL;

LABEL_xB686C:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v7 = XXH_read64(p);
        }
        else
        {
          v8 = XXH_read64(p);
          v7 = __PAIR64__(bswap32(v8), bswap32(HIDWORD(v8)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v7 = *(_QWORD *)p;
      }
      else
      {
        v7 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64c = h64 ^ XXH64_round(0, v7);
      h64 = __PAIR64__(
              -1640531535 * ((HIDWORD(h64c) >> 5) | ((_DWORD)h64c << 27))
            - 2048144761 * (h64c >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)((HIDWORD(h64c) >> 5) | ((_DWORD)h64c << 27))) >> 32),
              -2048144761 * ((HIDWORD(h64c) >> 5) | ((_DWORD)h64c << 27)))
          - 8796714831421723037LL;

LABEL_xB6968:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v9 = XXH_read64(p);
        }
        else
        {
          v10 = XXH_read64(p);
          v9 = __PAIR64__(bswap32(v10), bswap32(HIDWORD(v10)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v9 = *(_QWORD *)p;
      }
      else
      {
        v9 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      h64d = h64 ^ XXH64_round(0, v9);
      v11 = XXH64_avalanche(
              __PAIR64__(
                -1640531535 * ((HIDWORD(h64d) >> 5) | ((_DWORD)h64d << 27))
              - 2048144761 * (h64d >> 5)
              + ((2246822535u * (unsigned __int64)(unsigned int)((HIDWORD(h64d) >> 5) | ((_DWORD)h64d << 27))) >> 32),
                -2048144761 * ((HIDWORD(h64d) >> 5) | ((_DWORD)h64d << 27)))
            - 8796714831421723037LL);
      break;

    case 25u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v19 = XXH_read64(ptr);
        }
        else
        {
          v20 = XXH_read64(ptr);
          v19 = __PAIR64__(bswap32(v20), bswap32(HIDWORD(v20)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v19 = *(_QWORD *)ptr;
      }
      else
      {
        v19 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64h = h64 ^ XXH64_round(0, v19);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64h << 27) | (HIDWORD(h64h) >> 5))
            - 2048144761 * (h64h >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64h << 27) | (HIDWORD(h64h) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64h << 27) | (HIDWORD(h64h) >> 5)))
          - 8796714831421723037LL;

LABEL_xB7002:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v21 = XXH_read64(p);
        }
        else
        {
          v22 = XXH_read64(p);
          v21 = __PAIR64__(bswap32(v22), bswap32(HIDWORD(v22)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v21 = *(_QWORD *)p;
      }
      else
      {
        v21 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64i = h64 ^ XXH64_round(0, v21);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64i << 27) | (HIDWORD(h64i) >> 5))
            - 2048144761 * (h64i >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64i << 27) | (HIDWORD(h64i) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64i << 27) | (HIDWORD(h64i) >> 5)))
          - 8796714831421723037LL;

LABEL_xB711C:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v23 = XXH_read64(p);
        }
        else
        {
          v24 = XXH_read64(p);
          v23 = __PAIR64__(bswap32(v24), bswap32(HIDWORD(v24)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v23 = *(_QWORD *)p;
      }
      else
      {
        v23 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      h64j = h64 ^ XXH64_round(0, v23);
      h64k = __PAIR64__(
               -1640531535 * (((_DWORD)h64j << 27) | (HIDWORD(h64j) >> 5))
             - 2048144761 * (h64j >> 5)
             + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64j << 27) | (HIDWORD(h64j) >> 5))) >> 32),
               -2048144761 * (((_DWORD)h64j << 27) | (HIDWORD(h64j) >> 5)))
           - 8796714831421723037LL;
      LODWORD(h64k) = (374761413 * p[8]) ^ h64k;
      HIDWORD(h64k) ^= 668265263 * p[8] + ((374761413 * (unsigned __int64)p[8]) >> 32);
      v91 = h64k >> 21;
      v90 = ((_DWORD)h64k << 11) | (HIDWORD(h64k) >> 21);
      LODWORD(h64k) = -2048144761 * v90;
      HIDWORD(h64k) = -1640531535 * v90 - 2048144761 * v91 + ((2246822535u * (unsigned __int64)(unsigned int)v90) >> 32);
      v11 = XXH64_avalanche(h64k);
      break;

    case 26u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v32 = XXH_read64(ptr);
        }
        else
        {
          v33 = XXH_read64(ptr);
          v32 = __PAIR64__(bswap32(v33), bswap32(HIDWORD(v33)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v32 = *(_QWORD *)ptr;
      }
      else
      {
        v32 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64p = h64 ^ XXH64_round(0, v32);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64p << 27) | (HIDWORD(h64p) >> 5))
            - 2048144761 * (h64p >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64p << 27) | (HIDWORD(h64p) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64p << 27) | (HIDWORD(h64p) >> 5)))
          - 8796714831421723037LL;

LABEL_xB792A:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v34 = XXH_read64(p);
        }
        else
        {
          v35 = XXH_read64(p);
          v34 = __PAIR64__(bswap32(v35), bswap32(HIDWORD(v35)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v34 = *(_QWORD *)p;
      }
      else
      {
        v34 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64q = h64 ^ XXH64_round(0, v34);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64q << 27) | (HIDWORD(h64q) >> 5))
            - 2048144761 * (h64q >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64q << 27) | (HIDWORD(h64q) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64q << 27) | (HIDWORD(h64q) >> 5)))
          - 8796714831421723037LL;

LABEL_xB7A48:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v36 = XXH_read64(p);
        }
        else
        {
          v37 = XXH_read64(p);
          v36 = __PAIR64__(bswap32(v37), bswap32(HIDWORD(v37)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v36 = *(_QWORD *)p;
      }
      else
      {
        v36 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      h64r = h64 ^ XXH64_round(0, v36);
      h64s = __PAIR64__(
               -1640531535 * (((_DWORD)h64r << 27) | (HIDWORD(h64r) >> 5))
             - 2048144761 * (h64r >> 5)
             + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64r << 27) | (HIDWORD(h64r) >> 5))) >> 32),
               -2048144761 * (((_DWORD)h64r << 27) | (HIDWORD(h64r) >> 5)))
           - 8796714831421723037LL;
      LODWORD(h64s) = (374761413 * p[8]) ^ h64s;
      HIDWORD(h64s) ^= 668265263 * p[8] + ((374761413 * (unsigned __int64)p[8]) >> 32);
      v86 = h64s >> 21;
      v85 = ((_DWORD)h64s << 11) | (HIDWORD(h64s) >> 21);
      LODWORD(h64s) = (374761413 * p[9]) ^ (-2048144761 * v85);
      HIDWORD(h64s) = (668265263 * p[9] + ((374761413 * (unsigned __int64)p[9]) >> 32))
                    ^ (-1640531535 * v85 - 2048144761 * v86 + ((2246822535u * (unsigned __int64)(unsigned int)v85) >> 32));
      v84 = h64s >> 21;
      v83 = ((_DWORD)h64s << 11) | (HIDWORD(h64s) >> 21);
      LODWORD(h64s) = -2048144761 * v83;
      HIDWORD(h64s) = -1640531535 * v83 - 2048144761 * v84 + ((2246822535u * (unsigned __int64)(unsigned int)v83) >> 32);
      v11 = XXH64_avalanche(h64s);
      break;

    case 27u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v45 = XXH_read64(ptr);
        }
        else
        {
          v46 = XXH_read64(ptr);
          v45 = __PAIR64__(bswap32(v46), bswap32(HIDWORD(v46)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v45 = *(_QWORD *)ptr;
      }
      else
      {
        v45 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64x = h64 ^ XXH64_round(0, v45);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64x << 27) | (HIDWORD(h64x) >> 5))
            - 2048144761 * (h64x >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64x << 27) | (HIDWORD(h64x) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64x << 27) | (HIDWORD(h64x) >> 5)))
          - 8796714831421723037LL;

LABEL_xB836E:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v47 = XXH_read64(p);
        }
        else
        {
          v48 = XXH_read64(p);
          v47 = __PAIR64__(bswap32(v48), bswap32(HIDWORD(v48)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v47 = *(_QWORD *)p;
      }
      else
      {
        v47 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64y = h64 ^ XXH64_round(0, v47);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64y << 27) | (HIDWORD(h64y) >> 5))
            - 2048144761 * (h64y >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64y << 27) | (HIDWORD(h64y) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64y << 27) | (HIDWORD(h64y) >> 5)))
          - 8796714831421723037LL;

LABEL_xB8488:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v49 = XXH_read64(p);
        }
        else
        {
          v50 = XXH_read64(p);
          v49 = __PAIR64__(bswap32(v50), bswap32(HIDWORD(v50)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v49 = *(_QWORD *)p;
      }
      else
      {
        v49 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      h64z = h64 ^ XXH64_round(0, v49);
      h64ba = __PAIR64__(
                -1640531535 * (((_DWORD)h64z << 27) | (HIDWORD(h64z) >> 5))
              - 2048144761 * (h64z >> 5)
              + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64z << 27) | (HIDWORD(h64z) >> 5))) >> 32),
                -2048144761 * (((_DWORD)h64z << 27) | (HIDWORD(h64z) >> 5)))
            - 8796714831421723037LL;
      LODWORD(h64ba) = (374761413 * p[8]) ^ h64ba;
      HIDWORD(h64ba) ^= 668265263 * p[8] + ((374761413 * (unsigned __int64)p[8]) >> 32);
      v77 = h64ba >> 21;
      v76 = ((_DWORD)h64ba << 11) | (HIDWORD(h64ba) >> 21);
      LODWORD(h64ba) = (374761413 * p[9]) ^ (-2048144761 * v76);
      HIDWORD(h64ba) = (668265263 * p[9] + ((374761413 * (unsigned __int64)p[9]) >> 32))
                     ^ (-1640531535 * v76
                      - 2048144761 * v77
                      + ((2246822535u * (unsigned __int64)(unsigned int)v76) >> 32));
      v75 = h64ba >> 21;
      v74 = ((_DWORD)h64ba << 11) | (HIDWORD(h64ba) >> 21);
      LODWORD(h64ba) = (374761413 * p[10]) ^ (-2048144761 * v74);
      HIDWORD(h64ba) = (668265263 * p[10] + ((374761413 * (unsigned __int64)p[10]) >> 32))
                     ^ (-1640531535 * v74
                      - 2048144761 * v75
                      + ((2246822535u * (unsigned __int64)(unsigned int)v74) >> 32));
      v73 = h64ba >> 21;
      v72 = ((_DWORD)h64ba << 11) | (HIDWORD(h64ba) >> 21);
      LODWORD(h64ba) = -2048144761 * v72;
      HIDWORD(h64ba) = -1640531535 * v72
                     - 2048144761 * v73
                     + ((2246822535u * (unsigned __int64)(unsigned int)v72) >> 32);
      v11 = XXH64_avalanche(h64ba);
      break;

    case 28u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v12 = XXH_read64(ptr);
        }
        else
        {
          v13 = XXH_read64(ptr);
          v12 = __PAIR64__(bswap32(v13), bswap32(HIDWORD(v13)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v12 = *(_QWORD *)ptr;
      }
      else
      {
        v12 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64e = h64 ^ XXH64_round(0, v12);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64e << 27) | (HIDWORD(h64e) >> 5))
            - 2048144761 * (h64e >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64e << 27) | (HIDWORD(h64e) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64e << 27) | (HIDWORD(h64e) >> 5)))
          - 8796714831421723037LL;

LABEL_xB6B86:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v14 = XXH_read64(p);
        }
        else
        {
          v15 = XXH_read64(p);
          v14 = __PAIR64__(bswap32(v15), bswap32(HIDWORD(v15)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v14 = *(_QWORD *)p;
      }
      else
      {
        v14 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64f = h64 ^ XXH64_round(0, v14);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64f << 27) | (HIDWORD(h64f) >> 5))
            - 2048144761 * (h64f >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64f << 27) | (HIDWORD(h64f) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64f << 27) | (HIDWORD(h64f) >> 5)))
          - 8796714831421723037LL;

LABEL_xB6C9E:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v16 = XXH_read64(p);
        }
        else
        {
          v17 = XXH_read64(p);
          v16 = __PAIR64__(bswap32(v17), bswap32(HIDWORD(v17)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v16 = *(_QWORD *)p;
      }
      else
      {
        v16 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64g = h64 ^ XXH64_round(0, v16);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64g << 27) | (HIDWORD(h64g) >> 5))
            - 2048144761 * (h64g >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64g << 27) | (HIDWORD(h64g) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64g << 27) | (HIDWORD(h64g) >> 5)))
          - 8796714831421723037LL;

LABEL_xB6DC0:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v18 = XXH_read32(p);
        }
        else
        {
          v18 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v18 = *(_DWORD *)p;
      }
      else
      {
        v18 = bswap32(*(_DWORD *)p);
      }

      LODWORD(h64) = (-2048144761 * v18) ^ h64;
      HIDWORD(h64) ^= -1640531535 * v18 + ((2246822535u * (unsigned __int64)v18) >> 32);
      HIDWORD(v92) = (__int64)h64 >> 9;
      LODWORD(v92) = ((_DWORD)h64 << 23) | (HIDWORD(h64) >> 9);
      v11 = XXH64_avalanche(-4417276706812531889LL * v92 + 1609587929392839161LL);
      break;

    case 29u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v25 = XXH_read64(ptr);
        }
        else
        {
          v26 = XXH_read64(ptr);
          v25 = __PAIR64__(bswap32(v26), bswap32(HIDWORD(v26)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v25 = *(_QWORD *)ptr;
      }
      else
      {
        v25 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64l = h64 ^ XXH64_round(0, v25);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64l << 27) | (HIDWORD(h64l) >> 5))
            - 2048144761 * (h64l >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64l << 27) | (HIDWORD(h64l) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64l << 27) | (HIDWORD(h64l) >> 5)))
          - 8796714831421723037LL;

LABEL_xB73F4:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v27 = XXH_read64(p);
        }
        else
        {
          v28 = XXH_read64(p);
          v27 = __PAIR64__(bswap32(v28), bswap32(HIDWORD(v28)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v27 = *(_QWORD *)p;
      }
      else
      {
        v27 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64m = h64 ^ XXH64_round(0, v27);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64m << 27) | (HIDWORD(h64m) >> 5))
            - 2048144761 * (h64m >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64m << 27) | (HIDWORD(h64m) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64m << 27) | (HIDWORD(h64m) >> 5)))
          - 8796714831421723037LL;

LABEL_xB753E:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v29 = XXH_read64(p);
        }
        else
        {
          v30 = XXH_read64(p);
          v29 = __PAIR64__(bswap32(v30), bswap32(HIDWORD(v30)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v29 = *(_QWORD *)p;
      }
      else
      {
        v29 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64n = h64 ^ XXH64_round(0, v29);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64n << 27) | (HIDWORD(h64n) >> 5))
            - 2048144761 * (h64n >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64n << 27) | (HIDWORD(h64n) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64n << 27) | (HIDWORD(h64n) >> 5)))
          - 8796714831421723037LL;

LABEL_xB765C:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v31 = XXH_read32(p);
        }
        else
        {
          v31 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v31 = *(_DWORD *)p;
      }
      else
      {
        v31 = bswap32(*(_DWORD *)p);
      }

      LODWORD(h64) = (-2048144761 * v31) ^ h64;
      HIDWORD(h64) ^= -1640531535 * v31 + ((2246822535u * (unsigned __int64)v31) >> 32);
      HIDWORD(v89) = (__int64)h64 >> 9;
      LODWORD(v89) = ((_DWORD)h64 << 23) | (HIDWORD(h64) >> 9);
      LODWORD(h64o) = (374761413 * p[4]) ^ (668265295 * v89 - 1640531463);
      HIDWORD(h64o) = (668265263 * p[4] + ((374761413 * (unsigned __int64)p[4]) >> 32))
                    ^ ((unsigned __int64)(-4417276706812531889LL * v89 + 1609587929392839161LL) >> 32);
      v88 = h64o >> 21;
      v87 = ((_DWORD)h64o << 11) | (HIDWORD(h64o) >> 21);
      LODWORD(h64o) = -2048144761 * v87;
      HIDWORD(h64o) = -1640531535 * v87 - 2048144761 * v88 + ((2246822535u * (unsigned __int64)(unsigned int)v87) >> 32);
      v11 = XXH64_avalanche(h64o);
      break;

    case 30u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v38 = XXH_read64(ptr);
        }
        else
        {
          v39 = XXH_read64(ptr);
          v38 = __PAIR64__(bswap32(v39), bswap32(HIDWORD(v39)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v38 = *(_QWORD *)ptr;
      }
      else
      {
        v38 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64t = h64 ^ XXH64_round(0, v38);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64t << 27) | (HIDWORD(h64t) >> 5))
            - 2048144761 * (h64t >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64t << 27) | (HIDWORD(h64t) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64t << 27) | (HIDWORD(h64t) >> 5)))
          - 8796714831421723037LL;

LABEL_xB7DBA:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v40 = XXH_read64(p);
        }
        else
        {
          v41 = XXH_read64(p);
          v40 = __PAIR64__(bswap32(v41), bswap32(HIDWORD(v41)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v40 = *(_QWORD *)p;
      }
      else
      {
        v40 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64u = h64 ^ XXH64_round(0, v40);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64u << 27) | (HIDWORD(h64u) >> 5))
            - 2048144761 * (h64u >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64u << 27) | (HIDWORD(h64u) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64u << 27) | (HIDWORD(h64u) >> 5)))
          - 8796714831421723037LL;

LABEL_xB7ED4:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v42 = XXH_read64(p);
        }
        else
        {
          v43 = XXH_read64(p);
          v42 = __PAIR64__(bswap32(v43), bswap32(HIDWORD(v43)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v42 = *(_QWORD *)p;
      }
      else
      {
        v42 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64v = h64 ^ XXH64_round(0, v42);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64v << 27) | (HIDWORD(h64v) >> 5))
            - 2048144761 * (h64v >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64v << 27) | (HIDWORD(h64v) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64v << 27) | (HIDWORD(h64v) >> 5)))
          - 8796714831421723037LL;

LABEL_xB7FEE:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v44 = XXH_read32(p);
        }
        else
        {
          v44 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v44 = *(_DWORD *)p;
      }
      else
      {
        v44 = bswap32(*(_DWORD *)p);
      }

      LODWORD(h64) = (-2048144761 * v44) ^ h64;
      HIDWORD(h64) ^= -1640531535 * v44 + ((2246822535u * (unsigned __int64)v44) >> 32);
      HIDWORD(v82) = (__int64)h64 >> 9;
      LODWORD(v82) = ((_DWORD)h64 << 23) | (HIDWORD(h64) >> 9);
      LODWORD(h64w) = (374761413 * p[4]) ^ (668265295 * v82 - 1640531463);
      HIDWORD(h64w) = (668265263 * p[4] + ((374761413 * (unsigned __int64)p[4]) >> 32))
                    ^ ((unsigned __int64)(-4417276706812531889LL * v82 + 1609587929392839161LL) >> 32);
      v81 = h64w >> 21;
      v80 = ((_DWORD)h64w << 11) | (HIDWORD(h64w) >> 21);
      LODWORD(h64w) = (374761413 * p[5]) ^ (-2048144761 * v80);
      HIDWORD(h64w) = (668265263 * p[5] + ((374761413 * (unsigned __int64)p[5]) >> 32))
                    ^ (-1640531535 * v80 - 2048144761 * v81 + ((2246822535u * (unsigned __int64)(unsigned int)v80) >> 32));
      v79 = h64w >> 21;
      v78 = ((_DWORD)h64w << 11) | (HIDWORD(h64w) >> 21);
      LODWORD(h64w) = -2048144761 * v78;
      HIDWORD(h64w) = -1640531535 * v78 - 2048144761 * v79 + ((2246822535u * (unsigned __int64)(unsigned int)v78) >> 32);
      v11 = XXH64_avalanche(h64w);
      break;

    case 31u:
      if ( align == XXH_unaligned )
      {
        v51 = XXH_read64(ptr);
        if ( endian == XXH_littleEndian )
        {
          v52 = v51;
        }
        else
        {
          v52 = __PAIR64__(bswap32(v51), bswap32(HIDWORD(v51)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v52 = *(_QWORD *)ptr;
      }
      else
      {
        v52 = __PAIR64__(bswap32(*(_DWORD *)ptr), bswap32(*((_DWORD *)ptr + 1)));
      }

      p += 8;
      h64bb = h64 ^ XXH64_round(0, v52);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64bb << 27) | (HIDWORD(h64bb) >> 5))
            - 2048144761 * (h64bb >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64bb << 27) | (HIDWORD(h64bb) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64bb << 27) | (HIDWORD(h64bb) >> 5)))
          - 8796714831421723037LL;

LABEL_xB8878:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v53 = XXH_read64(p);
        }
        else
        {
          v54 = XXH_read64(p);
          v53 = __PAIR64__(bswap32(v54), bswap32(HIDWORD(v54)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v53 = *(_QWORD *)p;
      }
      else
      {
        v53 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64bc = h64 ^ XXH64_round(0, v53);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64bc << 27) | (HIDWORD(h64bc) >> 5))
            - 2048144761 * (h64bc >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64bc << 27) | (HIDWORD(h64bc) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64bc << 27) | (HIDWORD(h64bc) >> 5)))
          - 8796714831421723037LL;

LABEL_xB898E:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v55 = XXH_read64(p);
        }
        else
        {
          v56 = XXH_read64(p);
          v55 = __PAIR64__(bswap32(v56), bswap32(HIDWORD(v56)));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v55 = *(_QWORD *)p;
      }
      else
      {
        v55 = __PAIR64__(bswap32(*(_DWORD *)p), bswap32(*((_DWORD *)p + 1)));
      }

      p += 8;
      h64bd = h64 ^ XXH64_round(0, v55);
      h64 = __PAIR64__(
              -1640531535 * (((_DWORD)h64bd << 27) | (HIDWORD(h64bd) >> 5))
            - 2048144761 * (h64bd >> 5)
            + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64bd << 27) | (HIDWORD(h64bd) >> 5))) >> 32),
              -2048144761 * (((_DWORD)h64bd << 27) | (HIDWORD(h64bd) >> 5)))
          - 8796714831421723037LL;

LABEL_xB8AA4:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v57 = XXH_read32(p);
        }
        else
        {
          v57 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v57 = *(_DWORD *)p;
      }
      else
      {
        v57 = bswap32(*(_DWORD *)p);
      }

      v58 = 2246822535LL * v57;
      LODWORD(h64) = v58 ^ h64;
      HIDWORD(h64) ^= -1640531535 * v57 + HIDWORD(v58);
      p += 4;
      HIDWORD(v71) = (__int64)h64 >> 9;
      LODWORD(v71) = ((_DWORD)h64 << 23) | (HIDWORD(h64) >> 9);
      h64 = -4417276706812531889LL * v71 + 1609587929392839161LL;

LABEL_xB8BCA:
      v59 = p++;
      v60 = *v59;
      v61 = 374761413LL * v60;
      LODWORD(h64) = v61 ^ h64;
      HIDWORD(h64) ^= 668265263 * v60 + HIDWORD(v61);
      v62 = -1640531535 * (((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21))
          - 2048144761 * ((__int64)h64 >> 21)
          + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21))) >> 32);
      LODWORD(h64) = -2048144761 * (((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21));
      HIDWORD(h64) = v62;

LABEL_xB8C56:
      v63 = p++;
      v64 = *v63;
      v65 = 374761413LL * v64;
      LODWORD(h64) = v65 ^ h64;
      HIDWORD(h64) ^= 668265263 * v64 + HIDWORD(v65);
      v66 = -1640531535 * (((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21))
          - 2048144761 * ((__int64)h64 >> 21)
          + ((2246822535u * (unsigned __int64)(unsigned int)(((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21))) >> 32);
      LODWORD(h64) = -2048144761 * (((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21));
      HIDWORD(h64) = v66;

LABEL_xB8CE2:
      v67 = 374761413LL * *p;
      LODWORD(h64) = v67 ^ h64;
      HIDWORD(h64) ^= 668265263 * *p + HIDWORD(v67);
      v70 = (__int64)h64 >> 21;
      v69 = ((_DWORD)h64 << 11) | (HIDWORD(h64) >> 21);
      LODWORD(h64) = -2048144761 * v69;
      HIDWORD(h64) = -1640531535 * v69 - 2048144761 * v70 + ((2246822535u * (unsigned __int64)(unsigned int)v69) >> 32);

LABEL_xB8D6E:
      v11 = XXH64_avalanche(h64);
      break;

    default:
      _assert_fail("0", "../zhiju/log_file/xxhash.c", 806u, "XXH64_finalize");
      return result;
  }

  return v11;
}
