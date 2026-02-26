int __fastcall Curl_unencode_gzip_write(int *a1, int a2, int size)
{
  int v4; // r1
  int v7; // r2
  int v8; // r3
  int result; // r0
  void *v10; // r8
  size_t v11; // r1
  char *v12; // r3
  int v13; // r1
  _BYTE *v14; // r0
  void *v15; // r0
  const char *v16; // r0
  bool v17; // nf
  int v18; // r0
  int v19; // r3
  _BYTE *v20; // r0
  void *v21; // r0
  int v22; // r5
  int v23; // r0
  int v24; // r0
  int v25; // r3
  int v26; // r2
  int v27; // r1
  int v28; // r0
  int v29; // r2
  int v30; // r1
  int v31; // [sp+Ch] [bp-4h] BYREF

  v4 = *(_DWORD *)(a2 + 144);
  if ( !v4 )
  {
    v15 = memset((void *)(a2 + 148), 0, 56u);
    *(_DWORD *)(a2 + 180) = zalloc_cb;
    *(_DWORD *)(a2 + 184) = zfree_cb;
    v16 = (const char *)zlibVersion(v15);
    v17 = strcmp(v16, "1.2.0.4") < 0;
    v18 = a2 + 148;
    if ( v17 )
    {
      if ( !inflateInit2_(v18, -15, "1.2.8", 56) )
      {
        *(_DWORD *)(a2 + 144) = 1;
        goto LABEL_xD0DA;
      }
    }

    else if ( !inflateInit2_(v18, 47, "1.2.8", 56) )
    {
      *(_DWORD *)(a2 + 144) = 4;
      goto LABEL_xD0B0;
    }

    return process_zlib_error(a1, a2 + 148);
  }

  if ( v4 == 4 )
  {
LABEL_xD0B0:
    v19 = *(_DWORD *)(a2 + 92);
    *(_DWORD *)(a2 + 152) = size;
    *(_DWORD *)(a2 + 148) = v19;
    return inflate_stream(a1, a2);
  }

  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
      v7 = *(_DWORD *)(a2 + 92);
      v8 = size;
      *(_DWORD *)(a2 + 152) = size;
      *(_DWORD *)(a2 + 148) = v7;
      goto LABEL_xD024;
    }

    v10 = *(void **)(a2 + 148);
    v11 = size + *(_DWORD *)(a2 + 152);
    *(_DWORD *)(a2 + 152) = v11;
    v12 = (char *)Curl_crealloc(v10, v11);
    *(_DWORD *)(a2 + 148) = v12;
    if ( !v12 )
    {
      Curl_cfree(v10);
      inflateEnd(a2 + 148);
      *(_DWORD *)(a2 + 144) = 0;
      return 27;
    }

    memcpy(&v12[*(_DWORD *)(a2 + 152) - size], *(const void **)(a2 + 92), size);
    v13 = *(_DWORD *)(a2 + 152);
    v14 = *(_BYTE **)(a2 + 148);
    if ( v13 <= 9 )
    {
      return 0;
    }

    if ( *v14 != 31 || (unsigned __int8)v14[1] != 139 )
    {
      goto LABEL_xD130;
    }

    v23 = check_gzip_header_part_0(v14, v13, &v31);
    if ( v23 )
    {
      if ( v23 == 2 )
      {
        return 0;
      }

      v14 = *(_BYTE **)(a2 + 148);

LABEL_xD130:
      Curl_cfree(v14);

LABEL_xD110:
      v22 = process_zlib_error(a1, a2 + 148);
      inflateEnd(a2 + 148);
      *(_DWORD *)(a2 + 144) = 0;
      return v22;
    }

    Curl_cfree(*(void **)(a2 + 148));
    v24 = *(_DWORD *)(a2 + 152);
    v25 = v31;
    v26 = *(_DWORD *)(a2 + 92);
    *(_DWORD *)(a2 + 144) = 3;
    v27 = v25 - v24;
    v8 = v24 - v25;
    *(_DWORD *)(a2 + 152) = v8;
    *(_DWORD *)(a2 + 148) = v26 + v27 + size;

LABEL_xD024:
    result = v8;
    if ( v8 )
    {
      return inflate_stream(a1, a2);
    }

    return result;
  }

LABEL_xD0DA:
  v20 = *(_BYTE **)(a2 + 92);
  if ( size > 9 )
  {
    if ( *v20 != 31 || (unsigned __int8)v20[1] != 139 )
    {
      goto LABEL_xD110;
    }

    v28 = check_gzip_header_part_0(v20, size, &v31);
    if ( !v28 )
    {
      v29 = v31;
      v30 = *(_DWORD *)(a2 + 92);
      *(_DWORD *)(a2 + 144) = 3;
      v8 = size - v29;
      *(_DWORD *)(a2 + 152) = size - v29;
      *(_DWORD *)(a2 + 148) = v30 + v29;
      goto LABEL_xD024;
    }

    if ( v28 != 2 )
    {
      goto LABEL_xD110;
    }
  }

  *(_DWORD *)(a2 + 152) = size;
  v21 = Curl_cmalloc(size);
  *(_DWORD *)(a2 + 148) = v21;
  if ( v21 )
  {
    memcpy(v21, *(const void **)(a2 + 92), *(_DWORD *)(a2 + 152));
    *(_DWORD *)(a2 + 144) = 2;
    return 0;
  }
  else
  {
    inflateEnd(a2 + 148);
    *(_DWORD *)(a2 + 144) = 0;
    return 27;
  }
}
