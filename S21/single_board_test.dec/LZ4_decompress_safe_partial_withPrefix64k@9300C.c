int __cdecl LZ4_decompress_safe_partial_withPrefix64k(
        const char *source,
        char *dest,
        int compressedSize,
        int targetOutputSize,
        int dstCapacity)
{
  unsigned __int8 *v6; // r3
  _DWORD *v7; // r3
  int v8; // r0
  int v9; // r1
  int v10; // r2
  _DWORD *v11; // r3
  int v12; // r2
  char *v13; // r3
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r3
  int v17; // r2
  int v18; // r3
  size_t v19; // r3
  _BYTE *v20; // r3
  char *v21; // r2
  size_t v22; // r3
  _BYTE *v23; // r3
  _BYTE *v24; // r2
  _DWORD *v25; // r3
  int v26; // r2
  _DWORD *v27; // r3
  int v28; // r2
  _BYTE *v29; // r3
  _BYTE *v30; // r2
  _DWORD *v31; // r3
  int v32; // r2
  _DWORD *v33; // r3
  int v34; // r2
  void *memPtr; // [sp+10h] [bp+10h] BYREF
  char *v37; // [sp+14h] [bp+14h]
  _DWORD *v38; // [sp+18h] [bp+18h]
  _DWORD *v39; // [sp+1Ch] [bp+1Ch]
  char *v40; // [sp+20h] [bp+20h]
  char *v41; // [sp+24h] [bp+24h]
  char *v42; // [sp+28h] [bp+28h]
  char *v43; // [sp+2Ch] [bp+2Ch]
  _DWORD *v44; // [sp+30h] [bp+30h]
  _DWORD *v45; // [sp+34h] [bp+34h]
  char *v46; // [sp+38h] [bp+38h]
  void *v47; // [sp+3Ch] [bp+3Ch]
  void *v48; // [sp+40h] [bp+40h]
  char *v49; // [sp+44h] [bp+44h]
  char *v50; // [sp+48h] [bp+48h]
  char *v51; // [sp+4Ch] [bp+4Ch]
  size_t v52; // [sp+50h] [bp+50h]
  char *v53; // [sp+54h] [bp+54h]
  char *v54; // [sp+58h] [bp+58h]
  size_t v55; // [sp+5Ch] [bp+5Ch]
  size_t v56; // [sp+60h] [bp+60h]
  int v57; // [sp+64h] [bp+64h]
  int v58; // [sp+68h] [bp+68h]
  int v59; // [sp+6Ch] [bp+6Ch]
  int v60; // [sp+70h] [bp+70h]
  char *v61; // [sp+74h] [bp+74h]
  void **v62; // [sp+78h] [bp+78h]
  char *v63; // [sp+7Ch] [bp+7Ch]
  _DWORD *v64; // [sp+80h] [bp+80h]
  _DWORD *v65; // [sp+84h] [bp+84h]
  char *v66; // [sp+88h] [bp+88h]
  void *v67; // [sp+8Ch] [bp+8Ch]
  void *v68; // [sp+90h] [bp+90h]
  char *v69; // [sp+94h] [bp+94h]
  int v70; // [sp+98h] [bp+98h]
  int v71; // [sp+9Ch] [bp+9Ch]
  int v72; // [sp+A0h] [bp+A0h]
  int v73; // [sp+A4h] [bp+A4h]
  char *v74; // [sp+A8h] [bp+A8h]
  void **p_memPtr; // [sp+ACh] [bp+ACh]
  void *v76; // [sp+B0h] [bp+B0h]
  unsigned int LE16; // [sp+B4h] [bp+B4h]
  size_t n; // [sp+B8h] [bp+B8h]
  unsigned int v79; // [sp+BCh] [bp+BCh]
  unsigned int v80; // [sp+C0h] [bp+C0h]
  unsigned int v81; // [sp+C4h] [bp+C4h]
  int v82; // [sp+C8h] [bp+C8h]
  int v83; // [sp+CCh] [bp+CCh]
  char *v84; // [sp+D0h] [bp+D0h]
  void *v85; // [sp+D4h] [bp+D4h]
  char *v86; // [sp+D8h] [bp+D8h]
  void *src; // [sp+DCh] [bp+DCh]
  int v88; // [sp+E0h] [bp+E0h]
  int v89; // [sp+E4h] [bp+E4h]
  int v90; // [sp+E8h] [bp+E8h]
  int v91; // [sp+ECh] [bp+ECh]
  char *v92; // [sp+F0h] [bp+F0h]
  char *v93; // [sp+F4h] [bp+F4h]

  if ( targetOutputSize >= dstCapacity )
  {
    targetOutputSize = dstCapacity;
  }

  v93 = (char *)source;
  v92 = dest;
  v91 = compressedSize;
  v90 = targetOutputSize;
  v89 = 1;
  v88 = 1;
  src = dest - 65536;
  if ( source && v90 >= 0 )
  {
    memPtr = v93;
    v86 = &v93[v91];
    v85 = v92;
    v84 = &v92[v90];
    v83 = 0;
    v82 = 1;
    v81 = (unsigned int)&v93[v91 - 16];
    v80 = (unsigned int)&v92[v90 - 32];
    if ( !v90 )
    {
      return 0;
    }

    if ( !v91 )
    {
      return -1;
    }

    while ( 1 )
    {
      v6 = (unsigned __int8 *)memPtr;
      memPtr = (char *)memPtr + 1;
      v79 = *v6;
      n = v79 >> 4;
      if ( v79 >> 4 == 15 || v80 < (unsigned int)v85 || v81 <= (unsigned int)memPtr )
      {
        if ( n == 15 )
        {
          p_memPtr = &memPtr;
          v74 = v86 - 15;
          v73 = 1;
          v72 = 0;
          if ( v86 - 15 > memPtr )
          {
            do
            {
              v71 = *(unsigned __int8 *)*p_memPtr;
              *p_memPtr = (char *)*p_memPtr + 1;
              v72 += v71;
              if ( v74 < *p_memPtr )
              {
                v15 = -1;
                goto LABEL_x32E4;
              }

              if ( v72 < 0 )
              {
                v15 = -1;
                goto LABEL_x32E4;
              }
            }
            while ( v71 == 255 );

            v15 = v72;
          }
          else
          {
            v15 = -1;
          }

LABEL_x32E4:
          v70 = v15;
          if ( v15 == -1 )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }

          n += v70;
          if ( (char *)v85 + n < v85 || (char *)memPtr + n < memPtr )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }
        }

        v69 = (char *)v85 + n;
        if ( (char *)v85 + n <= v84 - 12 && (char *)memPtr + n <= v86 - 8 )
        {
          v68 = v85;
          v67 = memPtr;
          v66 = v69;
          v65 = v85;
          v64 = memPtr;
          v63 = v69;
          do
          {
            v16 = v65;
            v17 = v64[1];
            *v65 = *v64;
            v16[1] = v17;
            v65 += 2;
            v64 += 2;
          }
          while ( v63 > (char *)v65 );

          memPtr = (char *)memPtr + n;
          v85 = v69;
        }
        else
        {
          if ( v89 )
          {
            if ( v86 < (char *)memPtr + n )
            {
              n = v86 - (_BYTE *)memPtr;
              v69 = (char *)v85 + v86 - (_BYTE *)memPtr;
            }

            if ( v84 < v69 )
            {
              v69 = v84;
              n = v84 - (_BYTE *)v85;
            }
          }

          else if ( v86 != (char *)memPtr + n || v84 < v69 )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }

          memmove(v85, memPtr, n);
          memPtr = (char *)memPtr + n;
          v85 = (char *)v85 + n;
          if ( !v89 || v84 == v69 || v86 - 2 <= memPtr )
          {
            return (_BYTE *)v85 - v92;
          }
        }

        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v76 = (char *)v85 - LE16;
        n = v79 & 0xF;

LABEL_x34D2:
        if ( n == 15 )
        {
          v62 = &memPtr;
          v61 = v86 - 4;
          v60 = 0;
          v59 = 0;
          do
          {
            v58 = *(unsigned __int8 *)*v62;
            *v62 = (char *)*v62 + 1;
            v59 += v58;
            if ( v61 < *v62 )
            {
              v18 = -1;
              goto LABEL_x355C;
            }

            if ( v59 < 0 )
            {
              v18 = -1;
              goto LABEL_x355C;
            }
          }
          while ( v58 == 255 );

          v18 = v59;

LABEL_x355C:
          v57 = v18;
          if ( v18 == -1 )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }

          n += v57;
          if ( (char *)v85 + n < v85 )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }
        }

        n += 4;
        if ( v82 )
        {
          if ( src > v76 )
          {
            return v93 - (_BYTE *)memPtr - 1;
          }
        }

        if ( v88 == 2 && src > v76 )
        {
          if ( (char *)v85 + n > v84 - 5 )
          {
            if ( !v89 )
            {
              return v93 - (_BYTE *)memPtr - 1;
            }

            v19 = n;
            if ( n >= v84 - (_BYTE *)v85 )
            {
              v19 = v84 - (_BYTE *)v85;
            }

            n = v19;
          }

          if ( (_BYTE *)src - (_BYTE *)v76 < n )
          {
            v56 = (_BYTE *)src - (_BYTE *)v76;
            v55 = n - ((_BYTE *)src - (_BYTE *)v76);
            memcpy(v85, (const void *)((_BYTE *)v76 - (_BYTE *)src + v83), (_BYTE *)src - (_BYTE *)v76);
            v85 = (char *)v85 + v56;
            if ( v55 <= (_BYTE *)v85 - (_BYTE *)src )
            {
              memcpy(v85, src, v55);
              v85 = (char *)v85 + v55;
            }
            else
            {
              v54 = (char *)v85 + v55;
              v53 = (char *)src;
              while ( v54 > v85 )
              {
                v20 = v85;
                v85 = (char *)v85 + 1;
                v21 = v53++;
                *v20 = *v21;
              }
            }
          }
          else
          {
            memmove(v85, (const void *)((_BYTE *)v76 - (_BYTE *)src + v83), n);
            v85 = (char *)v85 + n;
          }
        }
        else
        {
          v69 = (char *)v85 + n;
          if ( v89 && v69 > v84 - 12 )
          {
            v22 = n;
            if ( n >= v84 - (_BYTE *)v85 )
            {
              v22 = v84 - (_BYTE *)v85;
            }

            v52 = v22;
            v51 = (char *)v76 + v22;
            v50 = (char *)v85 + v22;
            if ( v85 < (char *)v76 + v22 )
            {
              while ( v50 > v85 )
              {
                v23 = v85;
                v85 = (char *)v85 + 1;
                v24 = v76;
                v76 = (char *)v76 + 1;
                *v23 = *v24;
              }
            }
            else
            {
              memcpy(v85, v76, v52);
            }

            v85 = v50;
            if ( v84 == v50 )
            {
              return (_BYTE *)v85 - v92;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v25 = v85;
              v26 = *((_DWORD *)v76 + 1);
              *(_DWORD *)v85 = *(_DWORD *)v76;
              v25[1] = v26;
              v76 = (char *)v76 + 8;
            }
            else
            {
              LZ4_write32(v85, 0);
              *(_BYTE *)v85 = *(_BYTE *)v76;
              *((_BYTE *)v85 + 1) = *((_BYTE *)v76 + 1);
              *((_BYTE *)v85 + 2) = *((_BYTE *)v76 + 2);
              *((_BYTE *)v85 + 3) = *((_BYTE *)v76 + 3);
              v76 = (char *)v76 + inc32table[LE16];
              *((_DWORD *)v85 + 1) = *(_DWORD *)v76;
              v76 = (char *)v76 - dec64table[LE16];
            }

            v85 = (char *)v85 + 8;
            if ( v69 <= v84 - 12 )
            {
              v31 = v85;
              v32 = *((_DWORD *)v76 + 1);
              *(_DWORD *)v85 = *(_DWORD *)v76;
              v31[1] = v32;
              if ( n > 16 )
              {
                v42 = (char *)v85 + 8;
                v41 = (char *)v76 + 8;
                v40 = v69;
                v39 = (char *)v85 + 8;
                v38 = (char *)v76 + 8;
                v37 = v69;
                do
                {
                  v33 = v39;
                  v34 = v38[1];
                  *v39 = *v38;
                  v33[1] = v34;
                  v39 += 2;
                  v38 += 2;
                }
                while ( v37 > (char *)v39 );
              }
            }
            else
            {
              v49 = v84 - 7;
              if ( v69 > v84 - 5 )
              {
                return v93 - (_BYTE *)memPtr - 1;
              }

              if ( v85 < v49 )
              {
                v48 = v85;
                v47 = v76;
                v46 = v49;
                v45 = v85;
                v44 = v76;
                v43 = v49;
                do
                {
                  v27 = v45;
                  v28 = v44[1];
                  *v45 = *v44;
                  v27[1] = v28;
                  v45 += 2;
                  v44 += 2;
                }
                while ( v43 > (char *)v45 );

                v76 = (char *)v76 + v49 - (_BYTE *)v85;
                v85 = v49;
              }

              while ( v69 > v85 )
              {
                v29 = v85;
                v85 = (char *)v85 + 1;
                v30 = v76;
                v76 = (char *)v76 + 1;
                *v29 = *v30;
              }
            }

            v85 = v69;
          }
        }
      }
      else
      {
        v7 = v85;
        v8 = *((_DWORD *)memPtr + 1);
        v9 = *((_DWORD *)memPtr + 2);
        v10 = *((_DWORD *)memPtr + 3);
        *(_DWORD *)v85 = *(_DWORD *)memPtr;
        v7[1] = v8;
        v7[2] = v9;
        v7[3] = v10;
        v85 = (char *)v85 + n;
        memPtr = (char *)memPtr + n;
        n = v79 & 0xF;
        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v76 = (char *)v85 - LE16;
        if ( n == 15 || LE16 <= 7 || v88 != 1 && src > v76 )
        {
          goto LABEL_x34D2;
        }

        v11 = v85;
        v12 = *((_DWORD *)v76 + 1);
        *(_DWORD *)v85 = *(_DWORD *)v76;
        v11[1] = v12;
        v13 = (char *)v85 + 8;
        v14 = *((_DWORD *)v76 + 3);
        *((_DWORD *)v85 + 2) = *((_DWORD *)v76 + 2);
        *((_DWORD *)v13 + 1) = v14;
        *((_WORD *)v85 + 8) = *((_WORD *)v76 + 8);
        v85 = (char *)v85 + n + 4;
      }
    }
  }

  return -1;
}
