int __fastcall Curl_pp_readresp(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int *v4; // r10
  int v6; // r12
  int v7; // r0
  int v8; // r7
  unsigned int v9; // r3
  unsigned __int8 *v10; // r9
  signed int v11; // r7
  int v12; // r2
  void *v13; // r0
  int v14; // r3
  unsigned __int8 *v15; // r4
  int v16; // r6
  int v17; // r2
  int v18; // r2
  unsigned __int8 *v19; // r8
  size_t v20; // r0
  void *v21; // r0
  int v22; // r0
  _BYTE *v24; // r1
  int v25; // r6
  int v26; // r4
  int v27; // r7
  int v28; // r3
  int v29; // [sp+Ch] [bp-28h]
  int v30; // [sp+10h] [bp-24h]
  char v31; // [sp+14h] [bp-20h]
  unsigned __int8 *dest; // [sp+20h] [bp-14h]
  size_t v36[2]; // [sp+2Ch] [bp-8h] BYREF

  v4 = *(int **)(a2 + 44);
  v6 = 0;
  v7 = *v4;
  v8 = *(_DWORD *)(a2 + 12);
  *a3 = 0;
  v30 = v7;
  v31 = 1;
  *a4 = 0;
  v9 = *(_DWORD *)(a2 + 8);
  dest = (unsigned __int8 *)(v7 + 1436);
  v10 = (unsigned __int8 *)(v7 + v9 + 1436);
  v11 = (signed int)&v10[-v8];
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v9 > 16383 )
      {
LABEL_xD52:
        *(_BYTE *)(a2 + 16) = 0;
        return v6;
      }

      while ( 1 )
      {
LABEL_xC34:
        if ( v6 )
        {
          v12 = 0;
        }
        else
        {
          v12 = v31 & 1;
        }

        if ( !v12 )
        {
          goto LABEL_xD52;
        }

        if ( *(_DWORD *)a2 )
        {
          break;
        }

        v22 = Curl_read((int)v4, a1, v10, 16384 - v9, v36);
        v6 = v22;
        if ( v22 == 81 )
        {
          return 0;
        }

        if ( !v22 )
        {
          goto LABEL_xC6A;
        }

        v9 = *(_DWORD *)(a2 + 8);
        v31 = 0;
        if ( v9 > 16383 )
        {
          goto LABEL_xD52;
        }
      }

      memcpy(v10, *(const void **)a2, *(_DWORD *)(a2 + 4));
      v13 = *(void **)a2;
      v36[0] = *(_DWORD *)(a2 + 4);
      Curl_cfree(v13);
      *(_DWORD *)a2 = 0;
      *(_DWORD *)(a2 + 4) = 0;

LABEL_xC6A:
      v14 = v36[0];
      if ( (int)v36[0] > 0 )
      {
        break;
      }

      Curl_failf(v30, "response reading failed");
      v6 = 56;
      v9 = *(_DWORD *)(a2 + 8);
      v31 = 0;
    }

    v15 = v10;
    v16 = 0;
    v17 = *(_DWORD *)(a2 + 8) + v36[0];
    *(_DWORD *)(v30 + 128) += v36[0];
    *(_DWORD *)(a2 + 8) = v17;
    do
    {
      while ( 1 )
      {
        v18 = *v15;
        v19 = v15++;
        ++v11;
        v10 = v15;
        if ( v18 == 10 )
        {
          break;
        }

        if ( v14 <= ++v16 )
        {
          goto LABEL_xCDA;
        }
      }

      if ( *(_BYTE *)(v30 + 784) )
      {
        Curl_debug(v30, 1u, *(const void **)(a2 + 12), v11, (int)v4);
      }

      v29 = Curl_client_write(v4, 2, *(char **)(a2 + 12), v11);
      if ( v29 )
      {
        return v29;
      }

      if ( (*(int (__fastcall **)(int *, _DWORD, signed int, _DWORD *))(a2 + 52))(v4, *(_DWORD *)(a2 + 12), v11, a3) )
      {
        v24 = *(_BYTE **)(a2 + 12);
        v25 = v16 + 1;
        v26 = v19 - v24;
        memmove(dest, v24, v19 - v24);
        *(_BYTE *)(v30 + v26 + 1436) = 0;
        v27 = v36[0];
        v28 = *(_DWORD *)(a2 + 8);
        *(_DWORD *)(a2 + 12) = v19 + 1;
        *a4 = v28;
        if ( v25 == v27 )
        {
          v31 = v29;
        }

        *(_DWORD *)(a2 + 8) = v29;
        if ( v25 == v27 )
        {
          goto LABEL_xD06;
        }

        v11 = v27 - v25;
        v31 = v29;
        if ( !v11 )
        {
          goto LABEL_xD06;
        }

        goto LABEL_xCE8;
      }

      v14 = v36[0];
      ++v16;
      v11 = 0;
      *(_DWORD *)(a2 + 12) = v15;
    }
    while ( v14 > v16 );

LABEL_xCDA:
    if ( v11 == v14 && v11 > 8192 )
    {
      break;
    }

    v9 = *(_DWORD *)(a2 + 8);
    if ( v9 > 8192 )
    {
      if ( !v11 )
      {
LABEL_xD06:
        v9 = 0;
        *(_DWORD *)(a2 + 8) = 0;
        v6 = 0;
        v11 = 0;
        *(_DWORD *)(a2 + 12) = dest;
        v10 = dest;
        goto LABEL_xC34;
      }

LABEL_xCE8:
      v20 = v11;
      goto LABEL_xCEA;
    }

    v6 = 0;
  }

  Curl_infof(v30, "Excessive server response line length received, %zd bytes. Stripping\n", v11);
  v20 = 40;

LABEL_xCEA:
  *(_DWORD *)(a2 + 4) = v20;
  v21 = Curl_cmalloc(v20);
  *(_DWORD *)a2 = v21;
  if ( v21 )
  {
    memcpy(v21, *(const void **)(a2 + 12), *(_DWORD *)(a2 + 4));
    goto LABEL_xD06;
  }

  return 27;
}
