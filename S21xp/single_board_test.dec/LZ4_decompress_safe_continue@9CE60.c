int __cdecl LZ4_decompress_safe_continue(
        LZ4_streamDecode_t *LZ4_streamDecode,
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize)
{
  size_t prefixSize; // r1
  const LZ4_byte *externalDict; // r2
  size_t extDictSize; // r3
  int v9; // r3
  const LZ4_byte *v10; // r3
  char *v11; // r3
  _DWORD *v12; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r2
  _DWORD *v16; // r3
  int v17; // r2
  char *v18; // r3
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r3
  int v22; // r2
  int v23; // r3
  size_t v24; // r3
  _BYTE *v25; // r3
  char *v26; // r2
  size_t v27; // r3
  _BYTE *v28; // r3
  _BYTE *v29; // r2
  _DWORD *v30; // r3
  int v31; // r2
  _DWORD *v32; // r3
  int v33; // r2
  _BYTE *v34; // r3
  _BYTE *v35; // r2
  _DWORD *v36; // r3
  int v37; // r2
  _DWORD *v38; // r3
  int v39; // r2
  const char *v44; // [sp+1Ch] [bp+14h] BYREF
  char *v45; // [sp+20h] [bp+18h]
  _DWORD *v46; // [sp+24h] [bp+1Ch]
  _DWORD *v47; // [sp+28h] [bp+20h]
  char *v48; // [sp+2Ch] [bp+24h]
  char *v49; // [sp+30h] [bp+28h]
  char *v50; // [sp+34h] [bp+2Ch]
  char *v51; // [sp+38h] [bp+30h]
  _DWORD *v52; // [sp+3Ch] [bp+34h]
  _DWORD *v53; // [sp+40h] [bp+38h]
  char *v54; // [sp+44h] [bp+3Ch]
  void *v55; // [sp+48h] [bp+40h]
  void *v56; // [sp+4Ch] [bp+44h]
  char *v57; // [sp+50h] [bp+48h]
  char *v58; // [sp+54h] [bp+4Ch]
  char *v59; // [sp+58h] [bp+50h]
  size_t v60; // [sp+5Ch] [bp+54h]
  char *v61; // [sp+60h] [bp+58h]
  char *v62; // [sp+64h] [bp+5Ch]
  size_t v63; // [sp+68h] [bp+60h]
  size_t v64; // [sp+6Ch] [bp+64h]
  int v65; // [sp+70h] [bp+68h]
  int v66; // [sp+74h] [bp+6Ch]
  int v67; // [sp+78h] [bp+70h]
  int v68; // [sp+7Ch] [bp+74h]
  char *v69; // [sp+80h] [bp+78h]
  const char **v70; // [sp+84h] [bp+7Ch]
  char *v71; // [sp+88h] [bp+80h]
  const char *v72; // [sp+8Ch] [bp+84h]
  _DWORD *v73; // [sp+90h] [bp+88h]
  char *v74; // [sp+94h] [bp+8Ch]
  const char *v75; // [sp+98h] [bp+90h]
  void *v76; // [sp+9Ch] [bp+94h]
  char *v77; // [sp+A0h] [bp+98h]
  int v78; // [sp+A4h] [bp+9Ch]
  int v79; // [sp+A8h] [bp+A0h]
  int v80; // [sp+ACh] [bp+A4h]
  int v81; // [sp+B0h] [bp+A8h]
  char *v82; // [sp+B4h] [bp+ACh]
  const char **v83; // [sp+B8h] [bp+B0h]
  void *v84; // [sp+BCh] [bp+B4h]
  unsigned int LE16; // [sp+C0h] [bp+B8h]
  size_t n; // [sp+C4h] [bp+BCh]
  unsigned int v87; // [sp+C8h] [bp+C0h]
  unsigned int v88; // [sp+CCh] [bp+C4h]
  unsigned int v89; // [sp+D0h] [bp+C8h]
  _BOOL4 v90; // [sp+D4h] [bp+CCh]
  const LZ4_byte *v91; // [sp+D8h] [bp+D0h]
  char *v92; // [sp+DCh] [bp+D4h]
  void *memPtr; // [sp+E0h] [bp+D8h]
  char *v94; // [sp+E4h] [bp+DCh]
  unsigned int v95; // [sp+E8h] [bp+E0h]
  const LZ4_byte *v96; // [sp+ECh] [bp+E4h]
  void *src; // [sp+F0h] [bp+E8h]
  int v98; // [sp+F4h] [bp+ECh]
  int v99; // [sp+F8h] [bp+F0h]
  int v100; // [sp+FCh] [bp+F4h]
  int v101; // [sp+100h] [bp+F8h]
  char *v102; // [sp+104h] [bp+FCh]
  const char *v103; // [sp+108h] [bp+100h]
  size_t v104; // [sp+10Ch] [bp+104h]
  const LZ4_byte *v105; // [sp+110h] [bp+108h]
  size_t v106; // [sp+114h] [bp+10Ch]
  int v107; // [sp+118h] [bp+110h]
  int v108; // [sp+11Ch] [bp+114h]
  char *v109; // [sp+120h] [bp+118h]
  const char *v110; // [sp+124h] [bp+11Ch]
  LZ4_streamDecode_t_internal *lz4sd; // [sp+128h] [bp+120h]
  int result; // [sp+12Ch] [bp+124h]

  lz4sd = (LZ4_streamDecode_t_internal *)LZ4_streamDecode;
  if ( LZ4_streamDecode->internal_donotuse.prefixSize )
  {
    if ( (char *)lz4sd->prefixEnd != dest )
    {
      lz4sd->extDictSize = lz4sd->prefixSize;
      lz4sd->externalDict = &lz4sd->prefixEnd[-lz4sd->extDictSize];
      result = LZ4_decompress_safe_forceExtDict(
                 source,
                 dest,
                 compressedSize,
                 maxOutputSize,
                 lz4sd->externalDict,
                 lz4sd->extDictSize);
      if ( result <= 0 )
      {
        return result;
      }

      lz4sd->prefixSize = result;
      lz4sd->prefixEnd = (const LZ4_byte *)&dest[result];
      return result;
    }

    if ( lz4sd->prefixSize > 65534 )
    {
      result = LZ4_decompress_safe_withPrefix64k(source, dest, compressedSize, maxOutputSize);

LABEL_xD9F0:
      if ( result <= 0 )
      {
        return result;
      }

      lz4sd->prefixSize += result;
      lz4sd->prefixEnd += result;
      return result;
    }

    if ( !lz4sd->extDictSize )
    {
      result = LZ4_decompress_safe_withSmallPrefix(source, dest, compressedSize, maxOutputSize, lz4sd->prefixSize);
      goto LABEL_xD9F0;
    }

    prefixSize = lz4sd->prefixSize;
    externalDict = lz4sd->externalDict;
    extDictSize = lz4sd->extDictSize;
    v110 = source;
    v109 = dest;
    v108 = compressedSize;
    v107 = maxOutputSize;
    v106 = prefixSize;
    v105 = externalDict;
    v104 = extDictSize;
    v103 = source;
    v102 = dest;
    v101 = compressedSize;
    v100 = maxOutputSize;
    v99 = 0;
    v98 = 2;
    src = &dest[-prefixSize];
    v96 = externalDict;
    v95 = extDictSize;
    if ( !source || v100 < 0 )
    {
      v9 = -1;
      goto LABEL_xD9EC;
    }

    v44 = v103;
    v94 = (char *)&v103[v101];
    memPtr = v102;
    v92 = &v102[v100];
    if ( v96 )
    {
      v10 = &v96[v95];
    }
    else
    {
      v10 = nullptr;
    }

    v91 = v10;
    v90 = v95 <= 65535;
    v89 = (unsigned int)(v94 - 16);
    v88 = (unsigned int)(v92 - 32);
    if ( !v100 )
    {
      if ( v101 != 1 || *v44 )
      {
        v9 = -1;
      }
      else
      {
        v9 = 0;
      }

LABEL_xD9EC:
      result = v9;
      goto LABEL_xD9F0;
    }

    if ( !v101 )
    {
      v9 = -1;
      goto LABEL_xD9EC;
    }

    while ( 1 )
    {
      v11 = (char *)v44++;
      v87 = (unsigned __int8)*v11;
      n = v87 >> 4;
      if ( v87 >> 4 == 15 || v88 < (unsigned int)memPtr || v89 <= (unsigned int)v44 )
      {
        if ( n == 15 )
        {
          v83 = &v44;
          v82 = v94 - 15;
          v81 = 1;
          v80 = 0;
          if ( v94 - 15 > v44 )
          {
            do
            {
              v79 = *(unsigned __int8 *)(*v83)++;
              v80 += v79;
              if ( v82 < *v83 )
              {
                v20 = -1;
                goto LABEL_xD2AC;
              }

              if ( v80 < 0 )
              {
                v20 = -1;
                goto LABEL_xD2AC;
              }
            }
            while ( v79 == 255 );

            v20 = v80;
          }
          else
          {
            v20 = -1;
          }

LABEL_xD2AC:
          v78 = v20;
          if ( v20 == -1 || (n += v78, (char *)memPtr + n < memPtr) || &v44[n] < v44 )
          {
LABEL_xD9DE:
            v9 = v103 - v44 - 1;
            goto LABEL_xD9EC;
          }
        }

        v77 = (char *)memPtr + n;
        if ( (char *)memPtr + n <= v92 - 12 && &v44[n] <= v94 - 8 )
        {
          v76 = memPtr;
          v75 = v44;
          v74 = v77;
          v73 = memPtr;
          v72 = v44;
          v71 = v77;
          do
          {
            v21 = v73;
            v22 = *((_DWORD *)v72 + 1);
            *v73 = *(_DWORD *)v72;
            v21[1] = v22;
            v73 += 2;
            v72 += 8;
          }
          while ( v71 > (char *)v73 );

          v44 += n;
          memPtr = v77;
        }
        else
        {
          if ( v99 )
          {
            if ( v94 < &v44[n] )
            {
              n = v94 - v44;
              v77 = (char *)memPtr + v94 - v44;
            }

            if ( v92 < v77 )
            {
              v77 = v92;
              n = v92 - (_BYTE *)memPtr;
            }
          }

          else if ( v94 != &v44[n] || v92 < v77 )
          {
            goto LABEL_xD9DE;
          }

          memmove(memPtr, v44, n);
          v44 += n;
          memPtr = (char *)memPtr + n;
          if ( !v99 || v92 == v77 || v94 - 2 <= v44 )
          {
LABEL_xD9D2:
            v9 = (_BYTE *)memPtr - v102;
            goto LABEL_xD9EC;
          }
        }

        LE16 = LZ4_readLE16(v44);
        v44 += 2;
        v84 = (char *)memPtr - LE16;
        n = v87 & 0xF;

LABEL_xD4DE:
        if ( n == 15 )
        {
          v70 = &v44;
          v69 = v94 - 4;
          v68 = 0;
          v67 = 0;
          do
          {
            v66 = *(unsigned __int8 *)(*v70)++;
            v67 += v66;
            if ( v69 < *v70 )
            {
              v23 = -1;
              goto LABEL_xD568;
            }

            if ( v67 < 0 )
            {
              v23 = -1;
              goto LABEL_xD568;
            }
          }
          while ( v66 == 255 );

          v23 = v67;

LABEL_xD568:
          v65 = v23;
          if ( v23 == -1 )
          {
            goto LABEL_xD9DE;
          }

          n += v65;
          if ( (char *)memPtr + n < memPtr )
          {
            goto LABEL_xD9DE;
          }
        }

        n += 4;
        if ( v90 && src > (char *)v84 + v95 )
        {
          goto LABEL_xD9DE;
        }

        if ( v98 == 2 && src > v84 )
        {
          if ( (char *)memPtr + n > v92 - 5 )
          {
            if ( !v99 )
            {
              goto LABEL_xD9DE;
            }

            v24 = n;
            if ( n >= v92 - (_BYTE *)memPtr )
            {
              v24 = v92 - (_BYTE *)memPtr;
            }

            n = v24;
          }

          if ( (_BYTE *)src - (_BYTE *)v84 < n )
          {
            v64 = (_BYTE *)src - (_BYTE *)v84;
            v63 = n - ((_BYTE *)src - (_BYTE *)v84);
            memcpy(memPtr, &v91[(_BYTE *)v84 - (_BYTE *)src], (_BYTE *)src - (_BYTE *)v84);
            memPtr = (char *)memPtr + v64;
            if ( v63 <= (_BYTE *)memPtr - (_BYTE *)src )
            {
              memcpy(memPtr, src, v63);
              memPtr = (char *)memPtr + v63;
            }
            else
            {
              v62 = (char *)memPtr + v63;
              v61 = (char *)src;
              while ( v62 > memPtr )
              {
                v25 = memPtr;
                memPtr = (char *)memPtr + 1;
                v26 = v61++;
                *v25 = *v26;
              }
            }
          }
          else
          {
            memmove(memPtr, &v91[(_BYTE *)v84 - (_BYTE *)src], n);
            memPtr = (char *)memPtr + n;
          }
        }
        else
        {
          v77 = (char *)memPtr + n;
          if ( v99 && v77 > v92 - 12 )
          {
            v27 = n;
            if ( n >= v92 - (_BYTE *)memPtr )
            {
              v27 = v92 - (_BYTE *)memPtr;
            }

            v60 = v27;
            v59 = (char *)v84 + v27;
            v58 = (char *)memPtr + v27;
            if ( memPtr < (char *)v84 + v27 )
            {
              while ( v58 > memPtr )
              {
                v28 = memPtr;
                memPtr = (char *)memPtr + 1;
                v29 = v84;
                v84 = (char *)v84 + 1;
                *v28 = *v29;
              }
            }
            else
            {
              memcpy(memPtr, v84, v60);
            }

            memPtr = v58;
            if ( v92 == v58 )
            {
              goto LABEL_xD9D2;
            }
          }
          else
          {
            if ( LE16 > 7 )
            {
              v30 = memPtr;
              v31 = *((_DWORD *)v84 + 1);
              *(_DWORD *)memPtr = *(_DWORD *)v84;
              v30[1] = v31;
              v84 = (char *)v84 + 8;
            }
            else
            {
              LZ4_write32(memPtr, 0);
              *(_BYTE *)memPtr = *(_BYTE *)v84;
              *((_BYTE *)memPtr + 1) = *((_BYTE *)v84 + 1);
              *((_BYTE *)memPtr + 2) = *((_BYTE *)v84 + 2);
              *((_BYTE *)memPtr + 3) = *((_BYTE *)v84 + 3);
              v84 = (char *)v84 + inc32table[LE16];
              *((_DWORD *)memPtr + 1) = *(_DWORD *)v84;
              v84 = (char *)v84 - dec64table[LE16];
            }

            memPtr = (char *)memPtr + 8;
            if ( v77 <= v92 - 12 )
            {
              v36 = memPtr;
              v37 = *((_DWORD *)v84 + 1);
              *(_DWORD *)memPtr = *(_DWORD *)v84;
              v36[1] = v37;
              if ( n > 16 )
              {
                v50 = (char *)memPtr + 8;
                v49 = (char *)v84 + 8;
                v48 = v77;
                v47 = (char *)memPtr + 8;
                v46 = (char *)v84 + 8;
                v45 = v77;
                do
                {
                  v38 = v47;
                  v39 = v46[1];
                  *v47 = *v46;
                  v38[1] = v39;
                  v47 += 2;
                  v46 += 2;
                }
                while ( v45 > (char *)v47 );
              }
            }
            else
            {
              v57 = v92 - 7;
              if ( v77 > v92 - 5 )
              {
                goto LABEL_xD9DE;
              }

              if ( memPtr < v57 )
              {
                v56 = memPtr;
                v55 = v84;
                v54 = v57;
                v53 = memPtr;
                v52 = v84;
                v51 = v57;
                do
                {
                  v32 = v53;
                  v33 = v52[1];
                  *v53 = *v52;
                  v32[1] = v33;
                  v53 += 2;
                  v52 += 2;
                }
                while ( v51 > (char *)v53 );

                v84 = (char *)v84 + v57 - (_BYTE *)memPtr;
                memPtr = v57;
              }

              while ( v77 > memPtr )
              {
                v34 = memPtr;
                memPtr = (char *)memPtr + 1;
                v35 = v84;
                v84 = (char *)v84 + 1;
                *v34 = *v35;
              }
            }

            memPtr = v77;
          }
        }
      }
      else
      {
        v12 = memPtr;
        v13 = *((_DWORD *)v44 + 1);
        v14 = *((_DWORD *)v44 + 2);
        v15 = *((_DWORD *)v44 + 3);
        *(_DWORD *)memPtr = *(_DWORD *)v44;
        v12[1] = v13;
        v12[2] = v14;
        v12[3] = v15;
        memPtr = (char *)memPtr + n;
        v44 += n;
        n = v87 & 0xF;
        LE16 = LZ4_readLE16(v44);
        v44 += 2;
        v84 = (char *)memPtr - LE16;
        if ( n == 15 || LE16 <= 7 || v98 != 1 && src > v84 )
        {
          goto LABEL_xD4DE;
        }

        v16 = memPtr;
        v17 = *((_DWORD *)v84 + 1);
        *(_DWORD *)memPtr = *(_DWORD *)v84;
        v16[1] = v17;
        v18 = (char *)memPtr + 8;
        v19 = *((_DWORD *)v84 + 3);
        *((_DWORD *)memPtr + 2) = *((_DWORD *)v84 + 2);
        *((_DWORD *)v18 + 1) = v19;
        *((_WORD *)memPtr + 8) = *((_WORD *)v84 + 8);
        memPtr = (char *)memPtr + n + 4;
      }
    }
  }

  result = LZ4_decompress_safe(source, dest, compressedSize, maxOutputSize);
  if ( result > 0 )
  {
    lz4sd->prefixSize = result;
    lz4sd->prefixEnd = (const LZ4_byte *)&dest[result];
    return result;
  }

  return result;
}
