int __cdecl LZ4_decompress_safe_partial_forceExtDict(
        const char *source,
        char *dest,
        int compressedSize,
        int targetOutputSize,
        int dstCapacity,
        const void *dictStart,
        size_t dictSize)
{
  char *v8; // r3
  unsigned __int8 *v9; // r3
  _DWORD *v10; // r3
  int v11; // r0
  int v12; // r1
  int v13; // r2
  _DWORD *v14; // r3
  int v15; // r2
  char *v16; // r3
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r3
  int v20; // r2
  int v21; // r3
  size_t v22; // r3
  _BYTE *v23; // r3
  char *v24; // r2
  size_t v25; // r3
  _BYTE *v26; // r3
  _BYTE *v27; // r2
  _DWORD *v28; // r3
  int v29; // r2
  _DWORD *v30; // r3
  int v31; // r2
  _BYTE *v32; // r3
  _BYTE *v33; // r2
  _DWORD *v34; // r3
  int v35; // r2
  _DWORD *v36; // r3
  int v37; // r2
  void *memPtr; // [sp+10h] [bp+10h] BYREF
  char *v40; // [sp+14h] [bp+14h]
  _DWORD *v41; // [sp+18h] [bp+18h]
  _DWORD *v42; // [sp+1Ch] [bp+1Ch]
  char *v43; // [sp+20h] [bp+20h]
  char *v44; // [sp+24h] [bp+24h]
  char *v45; // [sp+28h] [bp+28h]
  char *v46; // [sp+2Ch] [bp+2Ch]
  _DWORD *v47; // [sp+30h] [bp+30h]
  _DWORD *v48; // [sp+34h] [bp+34h]
  char *v49; // [sp+38h] [bp+38h]
  void *v50; // [sp+3Ch] [bp+3Ch]
  void *v51; // [sp+40h] [bp+40h]
  char *v52; // [sp+44h] [bp+44h]
  char *v53; // [sp+48h] [bp+48h]
  char *v54; // [sp+4Ch] [bp+4Ch]
  size_t v55; // [sp+50h] [bp+50h]
  char *v56; // [sp+54h] [bp+54h]
  char *v57; // [sp+58h] [bp+58h]
  size_t v58; // [sp+5Ch] [bp+5Ch]
  size_t v59; // [sp+60h] [bp+60h]
  int v60; // [sp+64h] [bp+64h]
  int v61; // [sp+68h] [bp+68h]
  int v62; // [sp+6Ch] [bp+6Ch]
  int v63; // [sp+70h] [bp+70h]
  char *v64; // [sp+74h] [bp+74h]
  void **v65; // [sp+78h] [bp+78h]
  char *v66; // [sp+7Ch] [bp+7Ch]
  _DWORD *v67; // [sp+80h] [bp+80h]
  _DWORD *v68; // [sp+84h] [bp+84h]
  char *v69; // [sp+88h] [bp+88h]
  void *v70; // [sp+8Ch] [bp+8Ch]
  void *v71; // [sp+90h] [bp+90h]
  char *v72; // [sp+94h] [bp+94h]
  int v73; // [sp+98h] [bp+98h]
  int v74; // [sp+9Ch] [bp+9Ch]
  int v75; // [sp+A0h] [bp+A0h]
  int v76; // [sp+A4h] [bp+A4h]
  char *v77; // [sp+A8h] [bp+A8h]
  void **p_memPtr; // [sp+ACh] [bp+ACh]
  void *v79; // [sp+B0h] [bp+B0h]
  unsigned int LE16; // [sp+B4h] [bp+B4h]
  size_t n; // [sp+B8h] [bp+B8h]
  unsigned int v82; // [sp+BCh] [bp+BCh]
  unsigned int v83; // [sp+C0h] [bp+C0h]
  unsigned int v84; // [sp+C4h] [bp+C4h]
  _BOOL4 v85; // [sp+C8h] [bp+C8h]
  char *v86; // [sp+CCh] [bp+CCh]
  char *v87; // [sp+D0h] [bp+D0h]
  void *v88; // [sp+D4h] [bp+D4h]
  char *v89; // [sp+D8h] [bp+D8h]
  size_t v90; // [sp+DCh] [bp+DCh]
  char *v91; // [sp+E0h] [bp+E0h]
  void *src; // [sp+E4h] [bp+E4h]
  int v93; // [sp+E8h] [bp+E8h]
  int v94; // [sp+ECh] [bp+ECh]
  int v95; // [sp+F0h] [bp+F0h]
  int v96; // [sp+F4h] [bp+F4h]
  char *v97; // [sp+F8h] [bp+F8h]
  char *v98; // [sp+FCh] [bp+FCh]

  if ( targetOutputSize >= dstCapacity )
  {
    targetOutputSize = dstCapacity;
  }

  v98 = (char *)source;
  v97 = dest;
  v96 = compressedSize;
  v95 = targetOutputSize;
  v94 = 1;
  v93 = 2;
  src = dest;
  v91 = (char *)dictStart;
  v90 = dictSize;
  if ( source && v95 >= 0 )
  {
    memPtr = v98;
    v89 = &v98[v96];
    v88 = v97;
    v87 = &v97[v95];
    if ( v91 )
    {
      v8 = &v91[v90];
    }
    else
    {
      v8 = nullptr;
    }

    v86 = v8;
    v85 = v90 <= 65535;
    v84 = (unsigned int)(v89 - 16);
    v83 = (unsigned int)(v87 - 32);
    if ( !v95 )
    {
      return 0;
    }

    if ( !v96 )
    {
      return -1;
    }

    while ( 1 )
    {
      v9 = (unsigned __int8 *)memPtr;
      memPtr = (char *)memPtr + 1;
      v82 = *v9;
      n = v82 >> 4;
      if ( v82 >> 4 == 15 || v83 < (unsigned int)v88 || v84 <= (unsigned int)memPtr )
      {
        if ( n == 15 )
        {
          p_memPtr = &memPtr;
          v77 = v89 - 15;
          v76 = 1;
          v75 = 0;
          if ( v89 - 15 > memPtr )
          {
            do
            {
              v74 = *(unsigned __int8 *)*p_memPtr;
              *p_memPtr = (char *)*p_memPtr + 1;
              v75 += v74;
              if ( v77 < *p_memPtr )
              {
                v18 = -1;
                goto LABEL_x5B58;
              }

              if ( v75 < 0 )
              {
                v18 = -1;
                goto LABEL_x5B58;
              }
            }
            while ( v74 == 255 );

            v18 = v75;
          }
          else
          {
            v18 = -1;
          }

LABEL_x5B58:
          v73 = v18;
          if ( v18 == -1 )
          {
            return v98 - (_BYTE *)memPtr - 1;
          }

          n += v73;
          if ( (char *)v88 + n < v88 || (char *)memPtr + n < memPtr )
          {
            return v98 - (_BYTE *)memPtr - 1;
          }
        }

        v72 = (char *)v88 + n;
        if ( (char *)v88 + n <= v87 - 12 && (char *)memPtr + n <= v89 - 8 )
        {
          v71 = v88;
          v70 = memPtr;
          v69 = v72;
          v68 = v88;
          v67 = memPtr;
          v66 = v72;
          do
          {
            v19 = v68;
            v20 = v67[1];
            *v68 = *v67;
            v19[1] = v20;
            v68 += 2;
            v67 += 2;
          }
          while ( v66 > (char *)v68 );

          memPtr = (char *)memPtr + n;
          v88 = v72;
        }
        else
        {
          if ( v94 )
          {
            if ( v89 < (char *)memPtr + n )
            {
              n = v89 - (_BYTE *)memPtr;
              v72 = (char *)v88 + v89 - (_BYTE *)memPtr;
            }

            if ( v87 < v72 )
            {
              v72 = v87;
              n = v87 - (_BYTE *)v88;
            }
          }

          else if ( v89 != (char *)memPtr + n || v87 < v72 )
          {
            return v98 - (_BYTE *)memPtr - 1;
          }

          memmove(v88, memPtr, n);
          memPtr = (char *)memPtr + n;
          v88 = (char *)v88 + n;
          if ( !v94 || v87 == v72 || v89 - 2 <= memPtr )
          {
            return (_BYTE *)v88 - v97;
          }
        }

        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v79 = (char *)v88 - LE16;
        n = v82 & 0xF;

LABEL_x5D46:
        if ( n == 15 )
        {
          v65 = &memPtr;
          v64 = v89 - 4;
          v63 = 0;
          v62 = 0;
          do
          {
            v61 = *(unsigned __int8 *)*v65;
            *v65 = (char *)*v65 + 1;
            v62 += v61;
            if ( v64 < *v65 )
            {
              v21 = -1;
              goto LABEL_x5DD0;
            }

            if ( v62 < 0 )
            {
              v21 = -1;
              goto LABEL_x5DD0;
            }
          }
          while ( v61 == 255 );

          v21 = v62;

LABEL_x5DD0:
          v60 = v21;
          if ( v21 == -1 )
          {
            return v98 - (_BYTE *)memPtr - 1;
          }

          n += v60;
          if ( (char *)v88 + n < v88 )
          {
            return v98 - (_BYTE *)memPtr - 1;
          }
        }

        n += 4;
        if ( v85 && src > (char *)v79 + v90 )
        {
          return v98 - (_BYTE *)memPtr - 1;
        }

        if ( v93 == 2 && src > v79 )
        {
          if ( (char *)v88 + n > v87 - 5 )
          {
            if ( !v94 )
            {
              return v98 - (_BYTE *)memPtr - 1;
            }

            v22 = n;
            if ( n >= v87 - (_BYTE *)v88 )
            {
              v22 = v87 - (_BYTE *)v88;
            }

            n = v22;
          }

          if ( (_BYTE *)src - (_BYTE *)v79 < n )
          {
            v59 = (_BYTE *)src - (_BYTE *)v79;
            v58 = n - ((_BYTE *)src - (_BYTE *)v79);
            memcpy(v88, &v86[(_BYTE *)v79 - (_BYTE *)src], (_BYTE *)src - (_BYTE *)v79);
            v88 = (char *)v88 + v59;
            if ( v58 <= (_BYTE *)v88 - (_BYTE *)src )
            {
              memcpy(v88, src, v58);
              v88 = (char *)v88 + v58;
            }
            else
            {
              v57 = (char *)v88 + v58;
              v56 = (char *)src;
              while ( v57 > v88 )
              {
                v23 = v88;
                v88 = (char *)v88 + 1;
                v24 = v56++;
                *v23 = *v24;
              }
            }
          }
          else
          {
            memmove(v88, &v86[(_BYTE *)v79 - (_BYTE *)src], n);
            v88 = (char *)v88 + n;
          }
        }
        else
        {
          v72 = (char *)v88 + n;
          if ( v94 && v72 > v87 - 12 )
          {
            v25 = n;
            if ( n >= v87 - (_BYTE *)v88 )
            {
              v25 = v87 - (_BYTE *)v88;
            }

            v55 = v25;
            v54 = (char *)v79 + v25;
            v53 = (char *)v88 + v25;
            if ( v88 < (char *)v79 + v25 )
            {
              while ( v53 > v88 )
              {
                v26 = v88;
                v88 = (char *)v88 + 1;
                v27 = v79;
                v79 = (char *)v79 + 1;
                *v26 = *v27;
              }
            }
            else
            {
              memcpy(v88, v79, v55);
            }

            v88 = v53;
            if ( v87 == v53 )
            {
              return (_BYTE *)v88 - v97;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v28 = v88;
              v29 = *((_DWORD *)v79 + 1);
              *(_DWORD *)v88 = *(_DWORD *)v79;
              v28[1] = v29;
              v79 = (char *)v79 + 8;
            }
            else
            {
              LZ4_write32(v88, 0);
              *(_BYTE *)v88 = *(_BYTE *)v79;
              *((_BYTE *)v88 + 1) = *((_BYTE *)v79 + 1);
              *((_BYTE *)v88 + 2) = *((_BYTE *)v79 + 2);
              *((_BYTE *)v88 + 3) = *((_BYTE *)v79 + 3);
              v79 = (char *)v79 + inc32table[LE16];
              *((_DWORD *)v88 + 1) = *(_DWORD *)v79;
              v79 = (char *)v79 - dec64table[LE16];
            }

            v88 = (char *)v88 + 8;
            if ( v72 <= v87 - 12 )
            {
              v34 = v88;
              v35 = *((_DWORD *)v79 + 1);
              *(_DWORD *)v88 = *(_DWORD *)v79;
              v34[1] = v35;
              if ( n > 16 )
              {
                v45 = (char *)v88 + 8;
                v44 = (char *)v79 + 8;
                v43 = v72;
                v42 = (char *)v88 + 8;
                v41 = (char *)v79 + 8;
                v40 = v72;
                do
                {
                  v36 = v42;
                  v37 = v41[1];
                  *v42 = *v41;
                  v36[1] = v37;
                  v42 += 2;
                  v41 += 2;
                }
                while ( v40 > (char *)v42 );
              }
            }
            else
            {
              v52 = v87 - 7;
              if ( v72 > v87 - 5 )
              {
                return v98 - (_BYTE *)memPtr - 1;
              }

              if ( v88 < v52 )
              {
                v51 = v88;
                v50 = v79;
                v49 = v52;
                v48 = v88;
                v47 = v79;
                v46 = v52;
                do
                {
                  v30 = v48;
                  v31 = v47[1];
                  *v48 = *v47;
                  v30[1] = v31;
                  v48 += 2;
                  v47 += 2;
                }
                while ( v46 > (char *)v48 );

                v79 = (char *)v79 + v52 - (_BYTE *)v88;
                v88 = v52;
              }

              while ( v72 > v88 )
              {
                v32 = v88;
                v88 = (char *)v88 + 1;
                v33 = v79;
                v79 = (char *)v79 + 1;
                *v32 = *v33;
              }
            }

            v88 = v72;
          }
        }
      }
      else
      {
        v10 = v88;
        v11 = *((_DWORD *)memPtr + 1);
        v12 = *((_DWORD *)memPtr + 2);
        v13 = *((_DWORD *)memPtr + 3);
        *(_DWORD *)v88 = *(_DWORD *)memPtr;
        v10[1] = v11;
        v10[2] = v12;
        v10[3] = v13;
        v88 = (char *)v88 + n;
        memPtr = (char *)memPtr + n;
        n = v82 & 0xF;
        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v79 = (char *)v88 - LE16;
        if ( n == 15 || LE16 <= 7 || v93 != 1 && src > v79 )
        {
          goto LABEL_x5D46;
        }

        v14 = v88;
        v15 = *((_DWORD *)v79 + 1);
        *(_DWORD *)v88 = *(_DWORD *)v79;
        v14[1] = v15;
        v16 = (char *)v88 + 8;
        v17 = *((_DWORD *)v79 + 3);
        *((_DWORD *)v88 + 2) = *((_DWORD *)v79 + 2);
        *((_DWORD *)v16 + 1) = v17;
        *((_WORD *)v88 + 8) = *((_WORD *)v79 + 8);
        v88 = (char *)v88 + n + 4;
      }
    }
  }

  return -1;
}
