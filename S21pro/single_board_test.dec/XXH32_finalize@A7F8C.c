U32 __cdecl XXH32_finalize(U32 h32, const void *ptr, size_t len, XXH_endianess endian, XXH_alignment align)
{
  U32 v5; // r3
  U32 v6; // r3
  U32 v7; // r3
  U32 v8; // r3
  U32 v9; // r3
  U32 v10; // r3
  U32 v11; // r3
  U32 v12; // r3
  U32 v13; // r3
  U32 v14; // r3
  U32 v15; // r3
  U32 v16; // r3
  U32 v17; // r3
  const BYTE *v18; // r3
  const BYTE *v19; // r3
  const BYTE *p; // [sp+A4h] [bp+A4h]

  p = (const BYTE *)ptr;
  switch ( len & 0xF )
  {
    case 0u:
      goto LABEL_xA8714;

    case 1u:
      goto LABEL_xA86E0;

    case 2u:
      goto LABEL_xA86AC;

    case 3u:
      goto LABEL_xA8678;

    case 4u:
      goto LABEL_xA80E6;

    case 5u:
      goto LABEL_xA826A;

    case 6u:
      goto LABEL_xA8422;

    case 7u:
      goto LABEL_xA8604;

    case 8u:
      goto LABEL_xA8068;

    case 9u:
      goto LABEL_xA81EC;

    case 10u:
      goto LABEL_xA83A4;

    case 11u:
      goto LABEL_xA8590;

    case 12u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v5 = XXH_read32(ptr);
        }
        else
        {
          v5 = bswap32(XXH_read32(ptr));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v5 = *(_DWORD *)ptr;
      }
      else
      {
        v5 = bswap32(*(_DWORD *)ptr);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v5 + h32, 15);

LABEL_xA8068:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v6 = XXH_read32(p);
        }
        else
        {
          v6 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v6 = *(_DWORD *)p;
      }
      else
      {
        v6 = bswap32(*(_DWORD *)p);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v6 + h32, 15);

LABEL_xA80E6:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v7 = XXH_read32(p);
        }
        else
        {
          v7 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v7 = *(_DWORD *)p;
      }
      else
      {
        v7 = bswap32(*(_DWORD *)p);
      }

      v8 = XXH32_avalanche(668265263 * __ROR4__(-1028477379 * v7 + h32, 15));
      break;

    case 13u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v9 = XXH_read32(ptr);
        }
        else
        {
          v9 = bswap32(XXH_read32(ptr));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v9 = *(_DWORD *)ptr;
      }
      else
      {
        v9 = bswap32(*(_DWORD *)ptr);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v9 + h32, 15);

LABEL_xA81EC:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v10 = XXH_read32(p);
        }
        else
        {
          v10 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v10 = *(_DWORD *)p;
      }
      else
      {
        v10 = bswap32(*(_DWORD *)p);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v10 + h32, 15);

LABEL_xA826A:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v11 = XXH_read32(p);
        }
        else
        {
          v11 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v11 = *(_DWORD *)p;
      }
      else
      {
        v11 = bswap32(*(_DWORD *)p);
      }

      v8 = XXH32_avalanche(-1640531535 * __ROR4__(
                                           374761393 * p[4] + 668265263 * __ROR4__(-1028477379 * v11 + h32, 15),
                                           21));
      break;

    case 14u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v12 = XXH_read32(ptr);
        }
        else
        {
          v12 = bswap32(XXH_read32(ptr));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v12 = *(_DWORD *)ptr;
      }
      else
      {
        v12 = bswap32(*(_DWORD *)ptr);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v12 + h32, 15);

LABEL_xA83A4:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v13 = XXH_read32(p);
        }
        else
        {
          v13 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v13 = *(_DWORD *)p;
      }
      else
      {
        v13 = bswap32(*(_DWORD *)p);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v13 + h32, 15);

LABEL_xA8422:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v14 = XXH_read32(p);
        }
        else
        {
          v14 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v14 = *(_DWORD *)p;
      }
      else
      {
        v14 = bswap32(*(_DWORD *)p);
      }

      v8 = XXH32_avalanche(
             -1640531535
           * __ROR4__(
               374761393 * p[5]
             - 1640531535 * __ROR4__(374761393 * p[4] + 668265263 * __ROR4__(-1028477379 * v14 + h32, 15), 21),
               21));
      break;

    case 15u:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v15 = XXH_read32(ptr);
        }
        else
        {
          v15 = bswap32(XXH_read32(ptr));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v15 = *(_DWORD *)ptr;
      }
      else
      {
        v15 = bswap32(*(_DWORD *)ptr);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v15 + h32, 15);

LABEL_xA8590:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v16 = XXH_read32(p);
        }
        else
        {
          v16 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v16 = *(_DWORD *)p;
      }
      else
      {
        v16 = bswap32(*(_DWORD *)p);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v16 + h32, 15);

LABEL_xA8604:
      if ( align == XXH_unaligned )
      {
        if ( endian == XXH_littleEndian )
        {
          v17 = XXH_read32(p);
        }
        else
        {
          v17 = bswap32(XXH_read32(p));
        }
      }

      else if ( endian == XXH_littleEndian )
      {
        v17 = *(_DWORD *)p;
      }
      else
      {
        v17 = bswap32(*(_DWORD *)p);
      }

      p += 4;
      h32 = 668265263 * __ROR4__(-1028477379 * v17 + h32, 15);

LABEL_xA8678:
      v18 = p++;
      h32 = -1640531535 * __ROR4__(374761393 * *v18 + h32, 21);

LABEL_xA86AC:
      v19 = p++;
      h32 = -1640531535 * __ROR4__(374761393 * *v19 + h32, 21);

LABEL_xA86E0:
      h32 = -1640531535 * __ROR4__(374761393 * *p + h32, 21);

LABEL_xA8714:
      v8 = XXH32_avalanche(h32);
      break;
  }

  return v8;
}
