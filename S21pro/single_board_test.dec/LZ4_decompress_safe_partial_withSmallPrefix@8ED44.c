int __cdecl LZ4_decompress_safe_partial_withSmallPrefix(
        const char *source,
        char *dest,
        int compressedSize,
        int targetOutputSize,
        int dstCapacity,
        size_t prefixSize)
{
  unsigned __int8 *v7; // r3
  _DWORD *v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  _DWORD *v12; // r3
  int v13; // r2
  char *v14; // r3
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r3
  int v18; // r2
  int v19; // r3
  size_t v20; // r3
  _BYTE *v21; // r3
  char *v22; // r2
  size_t v23; // r3
  _BYTE *v24; // r3
  _BYTE *v25; // r2
  _DWORD *v26; // r3
  int v27; // r2
  _DWORD *v28; // r3
  int v29; // r2
  _BYTE *v30; // r3
  _BYTE *v31; // r2
  _DWORD *v32; // r3
  int v33; // r2
  _DWORD *v34; // r3
  int v35; // r2
  void *memPtr; // [sp+10h] [bp+10h] BYREF
  char *v38; // [sp+14h] [bp+14h]
  _DWORD *v39; // [sp+18h] [bp+18h]
  _DWORD *v40; // [sp+1Ch] [bp+1Ch]
  char *v41; // [sp+20h] [bp+20h]
  char *v42; // [sp+24h] [bp+24h]
  char *v43; // [sp+28h] [bp+28h]
  char *v44; // [sp+2Ch] [bp+2Ch]
  _DWORD *v45; // [sp+30h] [bp+30h]
  _DWORD *v46; // [sp+34h] [bp+34h]
  char *v47; // [sp+38h] [bp+38h]
  void *v48; // [sp+3Ch] [bp+3Ch]
  void *v49; // [sp+40h] [bp+40h]
  char *v50; // [sp+44h] [bp+44h]
  char *v51; // [sp+48h] [bp+48h]
  char *v52; // [sp+4Ch] [bp+4Ch]
  size_t v53; // [sp+50h] [bp+50h]
  char *v54; // [sp+54h] [bp+54h]
  char *v55; // [sp+58h] [bp+58h]
  size_t v56; // [sp+5Ch] [bp+5Ch]
  size_t v57; // [sp+60h] [bp+60h]
  int v58; // [sp+64h] [bp+64h]
  int v59; // [sp+68h] [bp+68h]
  int v60; // [sp+6Ch] [bp+6Ch]
  int v61; // [sp+70h] [bp+70h]
  char *v62; // [sp+74h] [bp+74h]
  void **v63; // [sp+78h] [bp+78h]
  char *v64; // [sp+7Ch] [bp+7Ch]
  _DWORD *v65; // [sp+80h] [bp+80h]
  _DWORD *v66; // [sp+84h] [bp+84h]
  char *v67; // [sp+88h] [bp+88h]
  void *v68; // [sp+8Ch] [bp+8Ch]
  void *v69; // [sp+90h] [bp+90h]
  char *v70; // [sp+94h] [bp+94h]
  int v71; // [sp+98h] [bp+98h]
  int v72; // [sp+9Ch] [bp+9Ch]
  int v73; // [sp+A0h] [bp+A0h]
  int v74; // [sp+A4h] [bp+A4h]
  char *v75; // [sp+A8h] [bp+A8h]
  void **p_memPtr; // [sp+ACh] [bp+ACh]
  void *v77; // [sp+B0h] [bp+B0h]
  unsigned int LE16; // [sp+B4h] [bp+B4h]
  size_t n; // [sp+B8h] [bp+B8h]
  unsigned int v80; // [sp+BCh] [bp+BCh]
  unsigned int v81; // [sp+C0h] [bp+C0h]
  unsigned int v82; // [sp+C4h] [bp+C4h]
  int v83; // [sp+C8h] [bp+C8h]
  int v84; // [sp+CCh] [bp+CCh]
  char *v85; // [sp+D0h] [bp+D0h]
  void *v86; // [sp+D4h] [bp+D4h]
  char *v87; // [sp+D8h] [bp+D8h]
  void *src; // [sp+DCh] [bp+DCh]
  int v89; // [sp+E0h] [bp+E0h]
  int v90; // [sp+E4h] [bp+E4h]
  int v91; // [sp+E8h] [bp+E8h]
  int v92; // [sp+ECh] [bp+ECh]
  char *v93; // [sp+F0h] [bp+F0h]
  char *v94; // [sp+F4h] [bp+F4h]

  if ( targetOutputSize >= dstCapacity )
  {
    targetOutputSize = dstCapacity;
  }

  v94 = (char *)source;
  v93 = dest;
  v92 = compressedSize;
  v91 = targetOutputSize;
  v90 = 1;
  v89 = 0;
  src = &dest[-prefixSize];
  if ( source && v91 >= 0 )
  {
    memPtr = v94;
    v87 = &v94[v92];
    v86 = v93;
    v85 = &v93[v91];
    v84 = 0;
    v83 = 1;
    v82 = (unsigned int)&v94[v92 - 16];
    v81 = (unsigned int)&v93[v91 - 32];
    if ( !v91 )
    {
      return 0;
    }

    if ( !v92 )
    {
      return -1;
    }

    while ( 1 )
    {
      v7 = (unsigned __int8 *)memPtr;
      memPtr = (char *)memPtr + 1;
      v80 = *v7;
      n = v80 >> 4;
      if ( v80 >> 4 == 15 || v81 < (unsigned int)v86 || v82 <= (unsigned int)memPtr )
      {
        if ( n == 15 )
        {
          p_memPtr = &memPtr;
          v75 = v87 - 15;
          v74 = 1;
          v73 = 0;
          if ( v87 - 15 > memPtr )
          {
            do
            {
              v72 = *(unsigned __int8 *)*p_memPtr;
              *p_memPtr = (char *)*p_memPtr + 1;
              v73 += v72;
              if ( v75 < *p_memPtr )
              {
                v16 = -1;
                goto LABEL_xF020;
              }

              if ( v73 < 0 )
              {
                v16 = -1;
                goto LABEL_xF020;
              }
            }
            while ( v72 == 255 );

            v16 = v73;
          }
          else
          {
            v16 = -1;
          }

LABEL_xF020:
          v71 = v16;
          if ( v16 == -1 )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }

          n += v71;
          if ( (char *)v86 + n < v86 || (char *)memPtr + n < memPtr )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }
        }

        v70 = (char *)v86 + n;
        if ( (char *)v86 + n <= v85 - 12 && (char *)memPtr + n <= v87 - 8 )
        {
          v69 = v86;
          v68 = memPtr;
          v67 = v70;
          v66 = v86;
          v65 = memPtr;
          v64 = v70;
          do
          {
            v17 = v66;
            v18 = v65[1];
            *v66 = *v65;
            v17[1] = v18;
            v66 += 2;
            v65 += 2;
          }
          while ( v64 > (char *)v66 );

          memPtr = (char *)memPtr + n;
          v86 = v70;
        }
        else
        {
          if ( v90 )
          {
            if ( v87 < (char *)memPtr + n )
            {
              n = v87 - (_BYTE *)memPtr;
              v70 = (char *)v86 + v87 - (_BYTE *)memPtr;
            }

            if ( v85 < v70 )
            {
              v70 = v85;
              n = v85 - (_BYTE *)v86;
            }
          }

          else if ( v87 != (char *)memPtr + n || v85 < v70 )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }

          memmove(v86, memPtr, n);
          memPtr = (char *)memPtr + n;
          v86 = (char *)v86 + n;
          if ( !v90 || v85 == v70 || v87 - 2 <= memPtr )
          {
            return (_BYTE *)v86 - v93;
          }
        }

        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v77 = (char *)v86 - LE16;
        n = v80 & 0xF;

LABEL_xF20E:
        if ( n == 15 )
        {
          v63 = &memPtr;
          v62 = v87 - 4;
          v61 = 0;
          v60 = 0;
          do
          {
            v59 = *(unsigned __int8 *)*v63;
            *v63 = (char *)*v63 + 1;
            v60 += v59;
            if ( v62 < *v63 )
            {
              v19 = -1;
              goto LABEL_xF298;
            }

            if ( v60 < 0 )
            {
              v19 = -1;
              goto LABEL_xF298;
            }
          }
          while ( v59 == 255 );

          v19 = v60;

LABEL_xF298:
          v58 = v19;
          if ( v19 == -1 )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }

          n += v58;
          if ( (char *)v86 + n < v86 )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }
        }

        n += 4;
        if ( v83 )
        {
          if ( src > v77 )
          {
            return v94 - (_BYTE *)memPtr - 1;
          }
        }

        if ( v89 == 2 && src > v77 )
        {
          if ( (char *)v86 + n > v85 - 5 )
          {
            if ( !v90 )
            {
              return v94 - (_BYTE *)memPtr - 1;
            }

            v20 = n;
            if ( n >= v85 - (_BYTE *)v86 )
            {
              v20 = v85 - (_BYTE *)v86;
            }

            n = v20;
          }

          if ( (_BYTE *)src - (_BYTE *)v77 < n )
          {
            v57 = (_BYTE *)src - (_BYTE *)v77;
            v56 = n - ((_BYTE *)src - (_BYTE *)v77);
            memcpy(v86, (const void *)((_BYTE *)v77 - (_BYTE *)src + v84), (_BYTE *)src - (_BYTE *)v77);
            v86 = (char *)v86 + v57;
            if ( v56 <= (_BYTE *)v86 - (_BYTE *)src )
            {
              memcpy(v86, src, v56);
              v86 = (char *)v86 + v56;
            }
            else
            {
              v55 = (char *)v86 + v56;
              v54 = (char *)src;
              while ( v55 > v86 )
              {
                v21 = v86;
                v86 = (char *)v86 + 1;
                v22 = v54++;
                *v21 = *v22;
              }
            }
          }
          else
          {
            memmove(v86, (const void *)((_BYTE *)v77 - (_BYTE *)src + v84), n);
            v86 = (char *)v86 + n;
          }
        }
        else
        {
          v70 = (char *)v86 + n;
          if ( v90 && v70 > v85 - 12 )
          {
            v23 = n;
            if ( n >= v85 - (_BYTE *)v86 )
            {
              v23 = v85 - (_BYTE *)v86;
            }

            v53 = v23;
            v52 = (char *)v77 + v23;
            v51 = (char *)v86 + v23;
            if ( v86 < (char *)v77 + v23 )
            {
              while ( v51 > v86 )
              {
                v24 = v86;
                v86 = (char *)v86 + 1;
                v25 = v77;
                v77 = (char *)v77 + 1;
                *v24 = *v25;
              }
            }
            else
            {
              memcpy(v86, v77, v53);
            }

            v86 = v51;
            if ( v85 == v51 )
            {
              return (_BYTE *)v86 - v93;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v26 = v86;
              v27 = *((_DWORD *)v77 + 1);
              *(_DWORD *)v86 = *(_DWORD *)v77;
              v26[1] = v27;
              v77 = (char *)v77 + 8;
            }
            else
            {
              LZ4_write32(v86, 0);
              *(_BYTE *)v86 = *(_BYTE *)v77;
              *((_BYTE *)v86 + 1) = *((_BYTE *)v77 + 1);
              *((_BYTE *)v86 + 2) = *((_BYTE *)v77 + 2);
              *((_BYTE *)v86 + 3) = *((_BYTE *)v77 + 3);
              v77 = (char *)v77 + inc32table[LE16];
              *((_DWORD *)v86 + 1) = *(_DWORD *)v77;
              v77 = (char *)v77 - dec64table[LE16];
            }

            v86 = (char *)v86 + 8;
            if ( v70 <= v85 - 12 )
            {
              v32 = v86;
              v33 = *((_DWORD *)v77 + 1);
              *(_DWORD *)v86 = *(_DWORD *)v77;
              v32[1] = v33;
              if ( n > 16 )
              {
                v43 = (char *)v86 + 8;
                v42 = (char *)v77 + 8;
                v41 = v70;
                v40 = (char *)v86 + 8;
                v39 = (char *)v77 + 8;
                v38 = v70;
                do
                {
                  v34 = v40;
                  v35 = v39[1];
                  *v40 = *v39;
                  v34[1] = v35;
                  v40 += 2;
                  v39 += 2;
                }
                while ( v38 > (char *)v40 );
              }
            }
            else
            {
              v50 = v85 - 7;
              if ( v70 > v85 - 5 )
              {
                return v94 - (_BYTE *)memPtr - 1;
              }

              if ( v86 < v50 )
              {
                v49 = v86;
                v48 = v77;
                v47 = v50;
                v46 = v86;
                v45 = v77;
                v44 = v50;
                do
                {
                  v28 = v46;
                  v29 = v45[1];
                  *v46 = *v45;
                  v28[1] = v29;
                  v46 += 2;
                  v45 += 2;
                }
                while ( v44 > (char *)v46 );

                v77 = (char *)v77 + v50 - (_BYTE *)v86;
                v86 = v50;
              }

              while ( v70 > v86 )
              {
                v30 = v86;
                v86 = (char *)v86 + 1;
                v31 = v77;
                v77 = (char *)v77 + 1;
                *v30 = *v31;
              }
            }

            v86 = v70;
          }
        }
      }
      else
      {
        v8 = v86;
        v9 = *((_DWORD *)memPtr + 1);
        v10 = *((_DWORD *)memPtr + 2);
        v11 = *((_DWORD *)memPtr + 3);
        *(_DWORD *)v86 = *(_DWORD *)memPtr;
        v8[1] = v9;
        v8[2] = v10;
        v8[3] = v11;
        v86 = (char *)v86 + n;
        memPtr = (char *)memPtr + n;
        n = v80 & 0xF;
        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v77 = (char *)v86 - LE16;
        if ( n == 15 || LE16 <= 7 || v89 != 1 && src > v77 )
        {
          goto LABEL_xF20E;
        }

        v12 = v86;
        v13 = *((_DWORD *)v77 + 1);
        *(_DWORD *)v86 = *(_DWORD *)v77;
        v12[1] = v13;
        v14 = (char *)v86 + 8;
        v15 = *((_DWORD *)v77 + 3);
        *((_DWORD *)v86 + 2) = *((_DWORD *)v77 + 2);
        *((_DWORD *)v14 + 1) = v15;
        *((_WORD *)v86 + 8) = *((_WORD *)v77 + 8);
        v86 = (char *)v86 + n + 4;
      }
    }
  }

  return -1;
}
