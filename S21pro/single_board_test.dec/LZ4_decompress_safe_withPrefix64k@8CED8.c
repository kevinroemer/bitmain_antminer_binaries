int __cdecl LZ4_decompress_safe_withPrefix64k(const char *source, char *dest, int compressedSize, int maxOutputSize)
{
  unsigned __int8 *v5; // r3
  _DWORD *v6; // r3
  int v7; // r0
  int v8; // r1
  int v9; // r2
  _DWORD *v10; // r3
  int v11; // r2
  char *v12; // r3
  int v13; // r2
  int v14; // r3
  _DWORD *v15; // r3
  int v16; // r2
  int v17; // r3
  size_t v18; // r3
  _BYTE *v19; // r3
  char *v20; // r2
  size_t v21; // r3
  _BYTE *v22; // r3
  _BYTE *v23; // r2
  _DWORD *v24; // r3
  int v25; // r2
  _DWORD *v26; // r3
  int v27; // r2
  _BYTE *v28; // r3
  _BYTE *v29; // r2
  _DWORD *v30; // r3
  int v31; // r2
  _DWORD *v32; // r3
  int v33; // r2
  void *memPtr; // [sp+10h] [bp+10h] BYREF
  char *v36; // [sp+14h] [bp+14h]
  _DWORD *v37; // [sp+18h] [bp+18h]
  _DWORD *v38; // [sp+1Ch] [bp+1Ch]
  char *v39; // [sp+20h] [bp+20h]
  char *v40; // [sp+24h] [bp+24h]
  char *v41; // [sp+28h] [bp+28h]
  char *v42; // [sp+2Ch] [bp+2Ch]
  _DWORD *v43; // [sp+30h] [bp+30h]
  _DWORD *v44; // [sp+34h] [bp+34h]
  char *v45; // [sp+38h] [bp+38h]
  void *v46; // [sp+3Ch] [bp+3Ch]
  void *v47; // [sp+40h] [bp+40h]
  char *v48; // [sp+44h] [bp+44h]
  char *v49; // [sp+48h] [bp+48h]
  char *v50; // [sp+4Ch] [bp+4Ch]
  size_t v51; // [sp+50h] [bp+50h]
  char *v52; // [sp+54h] [bp+54h]
  char *v53; // [sp+58h] [bp+58h]
  size_t v54; // [sp+5Ch] [bp+5Ch]
  size_t v55; // [sp+60h] [bp+60h]
  int v56; // [sp+64h] [bp+64h]
  int v57; // [sp+68h] [bp+68h]
  int v58; // [sp+6Ch] [bp+6Ch]
  int v59; // [sp+70h] [bp+70h]
  char *v60; // [sp+74h] [bp+74h]
  void **v61; // [sp+78h] [bp+78h]
  char *v62; // [sp+7Ch] [bp+7Ch]
  _DWORD *v63; // [sp+80h] [bp+80h]
  _DWORD *v64; // [sp+84h] [bp+84h]
  char *v65; // [sp+88h] [bp+88h]
  void *v66; // [sp+8Ch] [bp+8Ch]
  void *v67; // [sp+90h] [bp+90h]
  char *v68; // [sp+94h] [bp+94h]
  int v69; // [sp+98h] [bp+98h]
  int v70; // [sp+9Ch] [bp+9Ch]
  int v71; // [sp+A0h] [bp+A0h]
  int v72; // [sp+A4h] [bp+A4h]
  char *v73; // [sp+A8h] [bp+A8h]
  void **p_memPtr; // [sp+ACh] [bp+ACh]
  void *v75; // [sp+B0h] [bp+B0h]
  unsigned int LE16; // [sp+B4h] [bp+B4h]
  size_t n; // [sp+B8h] [bp+B8h]
  unsigned int v78; // [sp+BCh] [bp+BCh]
  unsigned int v79; // [sp+C0h] [bp+C0h]
  unsigned int v80; // [sp+C4h] [bp+C4h]
  int v81; // [sp+C8h] [bp+C8h]
  int v82; // [sp+CCh] [bp+CCh]
  char *v83; // [sp+D0h] [bp+D0h]
  void *v84; // [sp+D4h] [bp+D4h]
  char *v85; // [sp+D8h] [bp+D8h]
  void *src; // [sp+DCh] [bp+DCh]
  int v87; // [sp+E0h] [bp+E0h]
  int v88; // [sp+E4h] [bp+E4h]
  int v89; // [sp+E8h] [bp+E8h]
  int v90; // [sp+ECh] [bp+ECh]
  char *v91; // [sp+F0h] [bp+F0h]
  char *v92; // [sp+F4h] [bp+F4h]

  v92 = (char *)source;
  v91 = dest;
  v90 = compressedSize;
  v89 = maxOutputSize;
  v88 = 0;
  v87 = 1;
  src = dest - 65536;
  if ( !source || v89 < 0 )
  {
    return -1;
  }

  memPtr = v92;
  v85 = &v92[v90];
  v84 = v91;
  v83 = &v91[v89];
  v82 = 0;
  v81 = 1;
  v80 = (unsigned int)&v92[v90 - 16];
  v79 = (unsigned int)&v91[v89 - 32];
  if ( v89 )
  {
    if ( !v90 )
    {
      return -1;
    }

    while ( 1 )
    {
      v5 = (unsigned __int8 *)memPtr;
      memPtr = (char *)memPtr + 1;
      v78 = *v5;
      n = v78 >> 4;
      if ( v78 >> 4 == 15 || v79 < (unsigned int)v84 || v80 <= (unsigned int)memPtr )
      {
        if ( n == 15 )
        {
          p_memPtr = &memPtr;
          v73 = v85 - 15;
          v72 = 1;
          v71 = 0;
          if ( v85 - 15 > memPtr )
          {
            do
            {
              v70 = *(unsigned __int8 *)*p_memPtr;
              *p_memPtr = (char *)*p_memPtr + 1;
              v71 += v70;
              if ( v73 < *p_memPtr )
              {
                v14 = -1;
                goto LABEL_xD19E;
              }

              if ( v71 < 0 )
              {
                v14 = -1;
                goto LABEL_xD19E;
              }
            }
            while ( v70 == 255 );

            v14 = v71;
          }
          else
          {
            v14 = -1;
          }

LABEL_xD19E:
          v69 = v14;
          if ( v14 == -1 )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }

          n += v69;
          if ( (char *)v84 + n < v84 || (char *)memPtr + n < memPtr )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }
        }

        v68 = (char *)v84 + n;
        if ( (char *)v84 + n <= v83 - 12 && (char *)memPtr + n <= v85 - 8 )
        {
          v67 = v84;
          v66 = memPtr;
          v65 = v68;
          v64 = v84;
          v63 = memPtr;
          v62 = v68;
          do
          {
            v15 = v64;
            v16 = v63[1];
            *v64 = *v63;
            v15[1] = v16;
            v64 += 2;
            v63 += 2;
          }
          while ( v62 > (char *)v64 );

          memPtr = (char *)memPtr + n;
          v84 = v68;
        }
        else
        {
          if ( v88 )
          {
            if ( v85 < (char *)memPtr + n )
            {
              n = v85 - (_BYTE *)memPtr;
              v68 = (char *)v84 + v85 - (_BYTE *)memPtr;
            }

            if ( v83 < v68 )
            {
              v68 = v83;
              n = v83 - (_BYTE *)v84;
            }
          }

          else if ( v85 != (char *)memPtr + n || v83 < v68 )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }

          memmove(v84, memPtr, n);
          memPtr = (char *)memPtr + n;
          v84 = (char *)v84 + n;
          if ( !v88 || v83 == v68 || v85 - 2 <= memPtr )
          {
            return (_BYTE *)v84 - v91;
          }
        }

        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v75 = (char *)v84 - LE16;
        n = v78 & 0xF;

LABEL_xD38C:
        if ( n == 15 )
        {
          v61 = &memPtr;
          v60 = v85 - 4;
          v59 = 0;
          v58 = 0;
          do
          {
            v57 = *(unsigned __int8 *)*v61;
            *v61 = (char *)*v61 + 1;
            v58 += v57;
            if ( v60 < *v61 )
            {
              v17 = -1;
              goto LABEL_xD416;
            }

            if ( v58 < 0 )
            {
              v17 = -1;
              goto LABEL_xD416;
            }
          }
          while ( v57 == 255 );

          v17 = v58;

LABEL_xD416:
          v56 = v17;
          if ( v17 == -1 )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }

          n += v56;
          if ( (char *)v84 + n < v84 )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }
        }

        n += 4;
        if ( v81 )
        {
          if ( src > v75 )
          {
            return v92 - (_BYTE *)memPtr - 1;
          }
        }

        if ( v87 == 2 && src > v75 )
        {
          if ( (char *)v84 + n > v83 - 5 )
          {
            if ( !v88 )
            {
              return v92 - (_BYTE *)memPtr - 1;
            }

            v18 = n;
            if ( n >= v83 - (_BYTE *)v84 )
            {
              v18 = v83 - (_BYTE *)v84;
            }

            n = v18;
          }

          if ( (_BYTE *)src - (_BYTE *)v75 < n )
          {
            v55 = (_BYTE *)src - (_BYTE *)v75;
            v54 = n - ((_BYTE *)src - (_BYTE *)v75);
            memcpy(v84, (const void *)((_BYTE *)v75 - (_BYTE *)src + v82), (_BYTE *)src - (_BYTE *)v75);
            v84 = (char *)v84 + v55;
            if ( v54 <= (_BYTE *)v84 - (_BYTE *)src )
            {
              memcpy(v84, src, v54);
              v84 = (char *)v84 + v54;
            }
            else
            {
              v53 = (char *)v84 + v54;
              v52 = (char *)src;
              while ( v53 > v84 )
              {
                v19 = v84;
                v84 = (char *)v84 + 1;
                v20 = v52++;
                *v19 = *v20;
              }
            }
          }
          else
          {
            memmove(v84, (const void *)((_BYTE *)v75 - (_BYTE *)src + v82), n);
            v84 = (char *)v84 + n;
          }
        }
        else
        {
          v68 = (char *)v84 + n;
          if ( v88 && v68 > v83 - 12 )
          {
            v21 = n;
            if ( n >= v83 - (_BYTE *)v84 )
            {
              v21 = v83 - (_BYTE *)v84;
            }

            v51 = v21;
            v50 = (char *)v75 + v21;
            v49 = (char *)v84 + v21;
            if ( v84 < (char *)v75 + v21 )
            {
              while ( v49 > v84 )
              {
                v22 = v84;
                v84 = (char *)v84 + 1;
                v23 = v75;
                v75 = (char *)v75 + 1;
                *v22 = *v23;
              }
            }
            else
            {
              memcpy(v84, v75, v51);
            }

            v84 = v49;
            if ( v83 == v49 )
            {
              return (_BYTE *)v84 - v91;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v24 = v84;
              v25 = *((_DWORD *)v75 + 1);
              *(_DWORD *)v84 = *(_DWORD *)v75;
              v24[1] = v25;
              v75 = (char *)v75 + 8;
            }
            else
            {
              LZ4_write32(v84, 0);
              *(_BYTE *)v84 = *(_BYTE *)v75;
              *((_BYTE *)v84 + 1) = *((_BYTE *)v75 + 1);
              *((_BYTE *)v84 + 2) = *((_BYTE *)v75 + 2);
              *((_BYTE *)v84 + 3) = *((_BYTE *)v75 + 3);
              v75 = (char *)v75 + inc32table[LE16];
              *((_DWORD *)v84 + 1) = *(_DWORD *)v75;
              v75 = (char *)v75 - dec64table[LE16];
            }

            v84 = (char *)v84 + 8;
            if ( v68 <= v83 - 12 )
            {
              v30 = v84;
              v31 = *((_DWORD *)v75 + 1);
              *(_DWORD *)v84 = *(_DWORD *)v75;
              v30[1] = v31;
              if ( n > 16 )
              {
                v41 = (char *)v84 + 8;
                v40 = (char *)v75 + 8;
                v39 = v68;
                v38 = (char *)v84 + 8;
                v37 = (char *)v75 + 8;
                v36 = v68;
                do
                {
                  v32 = v38;
                  v33 = v37[1];
                  *v38 = *v37;
                  v32[1] = v33;
                  v38 += 2;
                  v37 += 2;
                }
                while ( v36 > (char *)v38 );
              }
            }
            else
            {
              v48 = v83 - 7;
              if ( v68 > v83 - 5 )
              {
                return v92 - (_BYTE *)memPtr - 1;
              }

              if ( v84 < v48 )
              {
                v47 = v84;
                v46 = v75;
                v45 = v48;
                v44 = v84;
                v43 = v75;
                v42 = v48;
                do
                {
                  v26 = v44;
                  v27 = v43[1];
                  *v44 = *v43;
                  v26[1] = v27;
                  v44 += 2;
                  v43 += 2;
                }
                while ( v42 > (char *)v44 );

                v75 = (char *)v75 + v48 - (_BYTE *)v84;
                v84 = v48;
              }

              while ( v68 > v84 )
              {
                v28 = v84;
                v84 = (char *)v84 + 1;
                v29 = v75;
                v75 = (char *)v75 + 1;
                *v28 = *v29;
              }
            }

            v84 = v68;
          }
        }
      }
      else
      {
        v6 = v84;
        v7 = *((_DWORD *)memPtr + 1);
        v8 = *((_DWORD *)memPtr + 2);
        v9 = *((_DWORD *)memPtr + 3);
        *(_DWORD *)v84 = *(_DWORD *)memPtr;
        v6[1] = v7;
        v6[2] = v8;
        v6[3] = v9;
        v84 = (char *)v84 + n;
        memPtr = (char *)memPtr + n;
        n = v78 & 0xF;
        LE16 = LZ4_readLE16(memPtr);
        memPtr = (char *)memPtr + 2;
        v75 = (char *)v84 - LE16;
        if ( n == 15 || LE16 <= 7 || v87 != 1 && src > v75 )
        {
          goto LABEL_xD38C;
        }

        v10 = v84;
        v11 = *((_DWORD *)v75 + 1);
        *(_DWORD *)v84 = *(_DWORD *)v75;
        v10[1] = v11;
        v12 = (char *)v84 + 8;
        v13 = *((_DWORD *)v75 + 3);
        *((_DWORD *)v84 + 2) = *((_DWORD *)v75 + 2);
        *((_DWORD *)v12 + 1) = v13;
        *((_WORD *)v84 + 8) = *((_WORD *)v75 + 8);
        v84 = (char *)v84 + n + 4;
      }
    }
  }

  if ( v90 != 1 || *(_BYTE *)memPtr )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
