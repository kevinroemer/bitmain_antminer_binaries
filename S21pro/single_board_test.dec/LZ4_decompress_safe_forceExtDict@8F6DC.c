int __cdecl LZ4_decompress_safe_forceExtDict(
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize,
        const void *dictStart,
        size_t dictSize)
{
  char *v7; // r3
  unsigned __int8 *v8; // r3
  _DWORD *v9; // r3
  int v10; // r0
  int v11; // r1
  int v12; // r2
  _DWORD *v13; // r3
  int v14; // r2
  char *v15; // r3
  int v16; // r2
  int v17; // r3
  _DWORD *v18; // r3
  int v19; // r2
  int v20; // r3
  size_t v21; // r3
  _BYTE *v22; // r3
  char *v23; // r2
  size_t v24; // r3
  _BYTE *v25; // r3
  _BYTE *v26; // r2
  _DWORD *v27; // r3
  int v28; // r2
  _DWORD *v29; // r3
  int v30; // r2
  _BYTE *v31; // r3
  _BYTE *v32; // r2
  _DWORD *v33; // r3
  int v34; // r2
  _DWORD *v35; // r3
  int v36; // r2
  void *memPtr; // [sp+10h] [bp+10h] BYREF
  char *v39; // [sp+14h] [bp+14h]
  _DWORD *v40; // [sp+18h] [bp+18h]
  _DWORD *v41; // [sp+1Ch] [bp+1Ch]
  char *v42; // [sp+20h] [bp+20h]
  char *v43; // [sp+24h] [bp+24h]
  char *v44; // [sp+28h] [bp+28h]
  char *v45; // [sp+2Ch] [bp+2Ch]
  _DWORD *v46; // [sp+30h] [bp+30h]
  _DWORD *v47; // [sp+34h] [bp+34h]
  char *v48; // [sp+38h] [bp+38h]
  void *v49; // [sp+3Ch] [bp+3Ch]
  void *v50; // [sp+40h] [bp+40h]
  char *v51; // [sp+44h] [bp+44h]
  char *v52; // [sp+48h] [bp+48h]
  char *v53; // [sp+4Ch] [bp+4Ch]
  size_t v54; // [sp+50h] [bp+50h]
  char *v55; // [sp+54h] [bp+54h]
  char *v56; // [sp+58h] [bp+58h]
  size_t v57; // [sp+5Ch] [bp+5Ch]
  size_t v58; // [sp+60h] [bp+60h]
  int v59; // [sp+64h] [bp+64h]
  int v60; // [sp+68h] [bp+68h]
  int v61; // [sp+6Ch] [bp+6Ch]
  int v62; // [sp+70h] [bp+70h]
  char *v63; // [sp+74h] [bp+74h]
  void **v64; // [sp+78h] [bp+78h]
  char *v65; // [sp+7Ch] [bp+7Ch]
  _DWORD *v66; // [sp+80h] [bp+80h]
  _DWORD *v67; // [sp+84h] [bp+84h]
  char *v68; // [sp+88h] [bp+88h]
  void *v69; // [sp+8Ch] [bp+8Ch]
  void *v70; // [sp+90h] [bp+90h]
  char *v71; // [sp+94h] [bp+94h]
  int v72; // [sp+98h] [bp+98h]
  int v73; // [sp+9Ch] [bp+9Ch]
  int v74; // [sp+A0h] [bp+A0h]
  int v75; // [sp+A4h] [bp+A4h]
  char *v76; // [sp+A8h] [bp+A8h]
  void **p_memPtr; // [sp+ACh] [bp+ACh]
  void *v78; // [sp+B0h] [bp+B0h]
  unsigned int LE16; // [sp+B4h] [bp+B4h]
  size_t n; // [sp+B8h] [bp+B8h]
  unsigned int v81; // [sp+BCh] [bp+BCh]
  unsigned int v82; // [sp+C0h] [bp+C0h]
  unsigned int v83; // [sp+C4h] [bp+C4h]
  _BOOL4 v84; // [sp+C8h] [bp+C8h]
  char *v85; // [sp+CCh] [bp+CCh]
  char *v86; // [sp+D0h] [bp+D0h]
  void *v87; // [sp+D4h] [bp+D4h]
  char *v88; // [sp+D8h] [bp+D8h]
  size_t v89; // [sp+DCh] [bp+DCh]
  char *v90; // [sp+E0h] [bp+E0h]
  void *src; // [sp+E4h] [bp+E4h]
  int v92; // [sp+E8h] [bp+E8h]
  int v93; // [sp+ECh] [bp+ECh]
  int v94; // [sp+F0h] [bp+F0h]
  int v95; // [sp+F4h] [bp+F4h]
  char *v96; // [sp+F8h] [bp+F8h]
  char *v97; // [sp+FCh] [bp+FCh]

  v97 = (char *)source;
  v96 = dest;
  v95 = compressedSize;
  v94 = maxOutputSize;
  v93 = 0;
  v92 = 2;
  src = dest;
  v90 = (char *)dictStart;
  v89 = dictSize;
  if ( !source || v94 < 0 )
  {
    return -1;
  }

  memPtr = v97;
  v88 = &v97[v95];
  v87 = v96;
  v86 = &v96[v94];
  if ( v90 )
  {
    v7 = &v90[v89];
  }
  else
  {
    v7 = nullptr;
  }

  v85 = v7;
  v84 = v89 <= 65535;
  v83 = (unsigned int)(v88 - 16);
  v82 = (unsigned int)(v86 - 32);
  if ( v94 )
  {
    if ( !v95 )
    {
      return -1;
    }

    while ( 1 )
    {
      v8 = (unsigned __int8 *)memPtr;
      memPtr = (char *)memPtr + 1;
      v81 = *v8;
      n = v81 >> 4;
      if ( v81 >> 4 == 15 || v82 < (unsigned int)v87 || v83 <= (unsigned int)memPtr )
      {
        if ( n == 15 )
        {
          p_memPtr = &memPtr;
          v76 = v88 - 15;
          v75 = 1;
          v74 = 0;
          if ( v88 - 15 > memPtr )
          {
            do
            {
              v73 = *(unsigned __int8 *)*p_memPtr;
              *p_memPtr = (char *)*p_memPtr + 1;
              v74 += v73;
              if ( v76 < *p_memPtr )
              {
                v17 = -1;
                goto LABEL_x8F9D6;
              }

              if ( v74 < 0 )
              {
                v17 = -1;
                goto LABEL_x8F9D6;
              }
            }
            while ( v73 == 255 );

            v17 = v74;
          }
          else
          {
            v17 = -1;
          }

LABEL_x8F9D6:
          v72 = v17;
          if ( v17 == -1 )
          {
            return v97 - (_BYTE *)memPtr - 1;
          }

          n += v72;
          if ( (char *)v87 + n < v87 || (char *)memPtr + n < memPtr )
          {
            return v97 - (_BYTE *)memPtr - 1;
          }
        }

        v71 = (char *)v87 + n;
        if ( (char *)v87 + n <= v86 - 12 && (char *)memPtr + n <= v88 - 8 )
        {
          v70 = v87;
          v69 = memPtr;
          v68 = v71;
          v67 = v87;
          v66 = memPtr;
          v65 = v71;
          do
          {
            v18 = v67;
            v19 = v66[1];
            *v67 = *v66;
            v18[1] = v19;
            v67 += 2;
            v66 += 2;
          }
          while ( v65 > (char *)v67 );

          memPtr = (char *)memPtr + n;
          v87 = v71;
        }
        else
        {
          if ( v93 )
          {
            if ( v88 < (char *)memPtr + n )
            {
              n = v88 - (_BYTE *)memPtr;
              v71 = (char *)v87 + v88 - (_BYTE *)memPtr;
            }

            if ( v86 < v71 )
            {
              v71 = v86;
              n = v86 - (_BYTE *)v87;
            }
          }

          else if ( v88 != (char *)memPtr + n || v86 < v71 )
          {
            return v97 - (_BYTE *)memPtr - 1;
          }

          memmove(v87, memPtr, n);
          memPtr = (char *)memPtr + n;
          v87 = (char *)v87 + n;
          if ( !v93 || v86 == v71 || v88 - 2 <= memPtr )
          {
            return (_BYTE *)v87 - v96;
          }
        }

        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v78 = (char *)v87 - LE16;
        n = v81 & 0xF;

LABEL_x8FBC4:
        if ( n == 15 )
        {
          v64 = &memPtr;
          v63 = v88 - 4;
          v62 = 0;
          v61 = 0;
          do
          {
            v60 = *(unsigned __int8 *)*v64;
            *v64 = (char *)*v64 + 1;
            v61 += v60;
            if ( v63 < *v64 )
            {
              v20 = -1;
              goto LABEL_x8FC4E;
            }

            if ( v61 < 0 )
            {
              v20 = -1;
              goto LABEL_x8FC4E;
            }
          }
          while ( v60 == 255 );

          v20 = v61;

LABEL_x8FC4E:
          v59 = v20;
          if ( v20 == -1 )
          {
            return v97 - (_BYTE *)memPtr - 1;
          }

          n += v59;
          if ( (char *)v87 + n < v87 )
          {
            return v97 - (_BYTE *)memPtr - 1;
          }
        }

        n += 4;
        if ( v84 && src > (char *)v78 + v89 )
        {
          return v97 - (_BYTE *)memPtr - 1;
        }

        if ( v92 == 2 && src > v78 )
        {
          if ( (char *)v87 + n > v86 - 5 )
          {
            if ( !v93 )
            {
              return v97 - (_BYTE *)memPtr - 1;
            }

            v21 = n;
            if ( n >= v86 - (_BYTE *)v87 )
            {
              v21 = v86 - (_BYTE *)v87;
            }

            n = v21;
          }

          if ( (_BYTE *)src - (_BYTE *)v78 < n )
          {
            v58 = (_BYTE *)src - (_BYTE *)v78;
            v57 = n - ((_BYTE *)src - (_BYTE *)v78);
            memcpy(v87, &v85[(_BYTE *)v78 - (_BYTE *)src], (_BYTE *)src - (_BYTE *)v78);
            v87 = (char *)v87 + v58;
            if ( v57 <= (_BYTE *)v87 - (_BYTE *)src )
            {
              memcpy(v87, src, v57);
              v87 = (char *)v87 + v57;
            }
            else
            {
              v56 = (char *)v87 + v57;
              v55 = (char *)src;
              while ( v56 > v87 )
              {
                v22 = v87;
                v87 = (char *)v87 + 1;
                v23 = v55++;
                *v22 = *v23;
              }
            }
          }
          else
          {
            memmove(v87, &v85[(_BYTE *)v78 - (_BYTE *)src], n);
            v87 = (char *)v87 + n;
          }
        }
        else
        {
          v71 = (char *)v87 + n;
          if ( v93 && v71 > v86 - 12 )
          {
            v24 = n;
            if ( n >= v86 - (_BYTE *)v87 )
            {
              v24 = v86 - (_BYTE *)v87;
            }

            v54 = v24;
            v53 = (char *)v78 + v24;
            v52 = (char *)v87 + v24;
            if ( v87 < (char *)v78 + v24 )
            {
              while ( v52 > v87 )
              {
                v25 = v87;
                v87 = (char *)v87 + 1;
                v26 = v78;
                v78 = (char *)v78 + 1;
                *v25 = *v26;
              }
            }
            else
            {
              memcpy(v87, v78, v54);
            }

            v87 = v52;
            if ( v86 == v52 )
            {
              return (_BYTE *)v87 - v96;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v27 = v87;
              v28 = *((_DWORD *)v78 + 1);
              *(_DWORD *)v87 = *(_DWORD *)v78;
              v27[1] = v28;
              v78 = (char *)v78 + 8;
            }
            else
            {
              LZ4_write32(v87, 0);
              *(_BYTE *)v87 = *(_BYTE *)v78;
              *((_BYTE *)v87 + 1) = *((_BYTE *)v78 + 1);
              *((_BYTE *)v87 + 2) = *((_BYTE *)v78 + 2);
              *((_BYTE *)v87 + 3) = *((_BYTE *)v78 + 3);
              v78 = (char *)v78 + inc32table[LE16];
              *((_DWORD *)v87 + 1) = *(_DWORD *)v78;
              v78 = (char *)v78 - dec64table[LE16];
            }

            v87 = (char *)v87 + 8;
            if ( v71 <= v86 - 12 )
            {
              v33 = v87;
              v34 = *((_DWORD *)v78 + 1);
              *(_DWORD *)v87 = *(_DWORD *)v78;
              v33[1] = v34;
              if ( n > 16 )
              {
                v44 = (char *)v87 + 8;
                v43 = (char *)v78 + 8;
                v42 = v71;
                v41 = (char *)v87 + 8;
                v40 = (char *)v78 + 8;
                v39 = v71;
                do
                {
                  v35 = v41;
                  v36 = v40[1];
                  *v41 = *v40;
                  v35[1] = v36;
                  v41 += 2;
                  v40 += 2;
                }
                while ( v39 > (char *)v41 );
              }
            }
            else
            {
              v51 = v86 - 7;
              if ( v71 > v86 - 5 )
              {
                return v97 - (_BYTE *)memPtr - 1;
              }

              if ( v87 < v51 )
              {
                v50 = v87;
                v49 = v78;
                v48 = v51;
                v47 = v87;
                v46 = v78;
                v45 = v51;
                do
                {
                  v29 = v47;
                  v30 = v46[1];
                  *v47 = *v46;
                  v29[1] = v30;
                  v47 += 2;
                  v46 += 2;
                }
                while ( v45 > (char *)v47 );

                v78 = (char *)v78 + v51 - (_BYTE *)v87;
                v87 = v51;
              }

              while ( v71 > v87 )
              {
                v31 = v87;
                v87 = (char *)v87 + 1;
                v32 = v78;
                v78 = (char *)v78 + 1;
                *v31 = *v32;
              }
            }

            v87 = v71;
          }
        }
      }
      else
      {
        v9 = v87;
        v10 = *((_DWORD *)memPtr + 1);
        v11 = *((_DWORD *)memPtr + 2);
        v12 = *((_DWORD *)memPtr + 3);
        *(_DWORD *)v87 = *(_DWORD *)memPtr;
        v9[1] = v10;
        v9[2] = v11;
        v9[3] = v12;
        v87 = (char *)v87 + n;
        memPtr = (char *)memPtr + n;
        n = v81 & 0xF;
        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v78 = (char *)v87 - LE16;
        if ( n == 15 || LE16 <= 7 || v92 != 1 && src > v78 )
        {
          goto LABEL_x8FBC4;
        }

        v13 = v87;
        v14 = *((_DWORD *)v78 + 1);
        *(_DWORD *)v87 = *(_DWORD *)v78;
        v13[1] = v14;
        v15 = (char *)v87 + 8;
        v16 = *((_DWORD *)v78 + 3);
        *((_DWORD *)v87 + 2) = *((_DWORD *)v78 + 2);
        *((_DWORD *)v15 + 1) = v16;
        *((_WORD *)v87 + 8) = *((_WORD *)v78 + 8);
        v87 = (char *)v87 + n + 4;
      }
    }
  }

  if ( v95 != 1 || *(_BYTE *)memPtr )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
