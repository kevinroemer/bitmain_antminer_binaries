// runtime.boundsError.Error
string __gostk runtime_boundsError_Error(runtime_boundsError e)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r2
  __int32 len; // r3
  uint8 *v5; // r1
  uint8 *v6; // r0
  unsigned int x; // r2
  _BOOL4 v8; // r3
  signed __int32 y; // r4
  unsigned int v10; // r5
  int x_high; // r6
  int v12; // r1
  unsigned int oldCap; // r7
  void *oldPtr; // r8
  int newLen; // r9
  uint8 v16; // r12
  int v17; // r12
  int v18; // lr
  __int64 v19; // kr10_8
  char *v20; // r1
  unsigned int v21; // r1
  unsigned int v22; // lr
  __int64 v23; // kr18_8
  char *v24; // r1
  unsigned int v25; // r1
  __int64 v26; // kr20_8
  unsigned int v27; // kr00_4
  int v28; // r3
  unsigned int v29; // r6
  char v30; // r4
  unsigned int v31; // r2
  _BYTE *v32; // r3
  int num; // r1
  unsigned int v34; // r4
  unsigned int v35; // r6
  __int64 v36; // kr38_8
  unsigned int v37; // kr04_4
  unsigned int v38; // r8
  int v39; // r4
  unsigned int v40; // r12
  char v41; // r2
  char v42; // r2
  _BYTE *v43; // r3
  int v44; // r1
  runtime_slice v45; // [sp+18h] [bp-E8h]
  runtime_slice v46; // [sp+18h] [bp-E8h]
  runtime_slice v47; // [sp+18h] [bp-E8h]
  runtime_slice v48; // [sp+18h] [bp-E8h]
  runtime_slice v49; // [sp+18h] [bp-E8h]
  uint8 c; // [sp+2Bh] [bp-D5h]
  _BYTE v51[19]; // [sp+2Ch] [bp-D4h] BYREF
  char v52; // [sp+3Fh] [bp-C1h] BYREF
  _BYTE v53[19]; // [sp+40h] [bp-C0h] BYREF
  char v54; // [sp+53h] [bp-ADh] BYREF
  uint8 ptr[99]; // [sp+54h] [bp-ACh] BYREF
  char v56; // [sp+B7h] [bp-49h] BYREF
  int v57; // [sp+B8h] [bp-48h]
  int v58; // [sp+BCh] [bp-44h]
  int v59; // [sp+C0h] [bp-40h]
  int i; // [sp+C4h] [bp-3Ch]
  unsigned int v61; // [sp+C8h] [bp-38h]
  int v62; // [sp+CCh] [bp-34h]
  int v63; // [sp+D0h] [bp-30h]
  unsigned int v64; // [sp+D4h] [bp-2Ch]
  unsigned int v65; // [sp+D8h] [bp-28h]
  unsigned int v66; // [sp+DCh] [bp-24h]
  unsigned int v67; // [sp+E0h] [bp-20h]
  int v68; // [sp+E4h] [bp-1Ch]
  _BYTE *v69; // [sp+E8h] [bp-18h]
  _BYTE *v70; // [sp+ECh] [bp-14h]
  uint8 *v71; // [sp+F0h] [bp-10h]
  void *v72; // [sp+F4h] [bp-Ch]
  void *v73; // [sp+F8h] [bp-8h]
  void *v74; // [sp+FCh] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e.code >= 9u )
  {
    runtime_panicIndex();
  }

  str = runtime_boundsErrorFmts[e.code].str;
  len = runtime_boundsErrorFmts[e.code].len;
  if ( e.signed && e.x < 0 )
  {
    if ( e.code >= 8u )
    {
      runtime_panicIndex();
    }

    str = runtime_boundsNegErrorFmts[e.code].str;
    len = runtime_boundsNegErrorFmts[e.code].len;
  }

  v61 = len;
  v71 = str;
  v5 = ptr;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v56 );

  runtime_memmove();
  v6 = v71;
  x = e.x;
  v8 = e.signed;
  y = e.y;
  v10 = v61;
  x_high = HIDWORD(e.x);
  v12 = 0;
  oldCap = 100;
  oldPtr = ptr;
  newLen = 15;
  while ( (int)v10 > v12 )
  {
    if ( v10 <= v12 )
    {
      runtime_panicIndex();
    }

    v16 = v6[v12];
    if ( v16 == 37 )
    {
      v17 = v12 + 1;
      if ( v10 <= v12 + 1 )
      {
        runtime_panicIndex();
      }

      v68 = v12 + 1;
      v18 = v6[v17];
      if ( v18 == 120 )
      {
        if ( v8 && x_high < 0 )
        {
          if ( oldCap < ++newLen )
          {
            v46 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            oldPtr = v46.array;
            newLen = v46.len;
            oldCap = v46.cap;
            x_high = HIDWORD(e.x);
            x = e.x;
          }

          *((_BYTE *)oldPtr + newLen - 1) = 45;
          v19 = -__SPAIR64__(x_high, x);
          x_high = (unsigned __int64)-__SPAIR64__(x_high, x) >> 32;
          x = v19;
        }

        v66 = oldCap;
        v73 = oldPtr;
        v20 = v53;
        do
        {
          *v20++ = 0;
        }
        while ( (int)v20 <= (int)&v54 );

        v21 = 19;
        while ( x_high == 0 && x >= 10 || x_high != 0 )
        {
          v34 = x_high / 10u;
          v35 = x_high % 10u;
          v36 = 429496729LL * v35;
          v37 = x % 10 + 6 * v35;
          v38 = v36 + x / 10;
          v39 = v34 + 1 + __CFADD__((_DWORD)v36, x / 10) + HIDWORD(v36);
          v40 = v38 + v37 / 10;
          v41 = x - 10 * v40 + 48;
          if ( v21 >= 20 )
          {
            runtime_panicIndex();
          }

          v53[v21] = v41;
          x_high = (__PAIR64__(v39, v38) + v37 / 10) >> 32;
          --v21;
          oldCap = v66;
          oldPtr = v73;
          x = v40;
        }

        v42 = x + 48;
        if ( v21 >= 20 )
        {
          runtime_panicIndex();
        }

        v53[v21] = v42;
        v31 = newLen - v21 + 20;
        v43 = &v53[v21 & ((int)(v21 - 20) >> 31)];
        v44 = 20 - v21;
        if ( oldCap < v31 )
        {
          v58 = v44;
          v70 = v43;
          v63 = newLen;
          v49 = runtime_growslice(oldPtr, v31, oldCap, v44, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = v49.array;
          v31 = v49.len;
          oldCap = v49.cap;
        }

        goto LABEL_x7400;
      }

      if ( v18 == 121 )
      {
        v22 = y >> 31;
        if ( y >> 31 == -1 )
        {
          if ( oldCap < ++newLen )
          {
            v59 = y >> 31;
            v47 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            oldPtr = v47.array;
            newLen = v47.len;
            oldCap = v47.cap;
            y = e.y;
            v22 = v59;
          }

          *((_BYTE *)oldPtr + newLen - 1) = 45;
          v23 = -__SPAIR64__(v22, y);
          v22 = (unsigned __int64)-__SPAIR64__(v22, y) >> 32;
          y = v23;
        }

        v72 = oldPtr;
        v65 = oldCap;
        v24 = v51;
        do
        {
          *v24++ = 0;
        }
        while ( (int)v24 <= (int)&v52 );

        v25 = 19;
        while ( v22 != 0 || (unsigned int)y >= 10 && v22 == 0 )
        {
          v26 = 429496729LL * (v22 % 10);
          v27 = y % 10u + 6 * (v22 % 10);
          v28 = v26 + y / 10u;
          v29 = v22 / 10 + 1 + __CFADD__((_DWORD)v26, y / 10u) + HIDWORD(v26);
          v30 = y - 10 * (v28 + v27 / 10) + 48;
          if ( v25 >= 20 )
          {
            runtime_panicIndex();
          }

          v51[v25--] = v30;
          oldCap = v65;
          y = v28 + v27 / 10;
          v22 = __CFADD__(v28, v27 / 10) + v29;
          oldPtr = v72;
        }

        if ( v25 >= 20 )
        {
          runtime_panicIndex();
        }

        v51[v25] = y + 48;
        v31 = newLen - v25 + 20;
        v32 = &v51[v25 & ((int)(v25 - 20) >> 31)];
        num = 20 - v25;
        if ( oldCap < v31 )
        {
          v62 = newLen;
          v57 = num;
          v69 = v32;
          v48 = runtime_growslice(oldPtr, v31, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = v48.array;
          v31 = v48.len;
          oldCap = v48.cap;
        }

LABEL_x7400:
        v64 = v31;
        v67 = oldCap;
        v74 = oldPtr;
        runtime_memmove();
        v6 = v71;
        x = e.x;
        v8 = e.signed;
        y = e.y;
        v10 = v61;
        x_high = HIDWORD(e.x);
        v17 = v68;
        oldCap = v67;
        newLen = v64;
        oldPtr = v74;
      }

      v12 = v17;
      goto LABEL_x704C;
    }

    if ( oldCap < ++newLen )
    {
      i = v12;
      c = v16;
      v45 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v45.array;
      newLen = v45.len;
      oldCap = v45.cap;
      v6 = v71;
      v12 = i;
      x = e.x;
      v8 = e.signed;
      y = e.y;
      v10 = v61;
      x_high = HIDWORD(e.x);
      v16 = c;
    }

    *((_BYTE *)oldPtr + newLen - 1) = v16;

LABEL_x704C:
    ++v12;
  }

  return runtime_slicebytetostring(nullptr, (uint8 *)oldPtr, newLen);
}
