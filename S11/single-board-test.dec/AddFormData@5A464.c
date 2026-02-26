int __fastcall AddFormData(_DWORD **a1, unsigned int a2, const char *a3, int a4, __int64 a5, int *a6)
{
  __int64 v6; // r4
  __int64 v10; // r6
  _DWORD *v11; // r7
  void *v12; // r6
  _DWORD *v13; // r3
  int v14; // r6
  void *v16; // r0
  int v17; // r3
  _WORD v18[24]; // [sp+0h] [bp-6Ch] BYREF
  __int64 v19; // [sp+30h] [bp-3Ch]

  v6 = a5;
  if ( a5 < 0 )
  {
    return 43;
  }

  if ( a6 )
  {
    v10 = *(_QWORD *)a6;
    if ( a6[1] < 0 )
    {
      return 43;
    }
  }

  v11 = Curl_cmalloc(16u);
  if ( !v11 )
  {
    return 27;
  }

  *v11 = 0;
  if ( a2 > 1 )
  {
    v12 = nullptr;
    v11[2] = a3;
    goto LABEL_x4B4;
  }

  if ( a5 )
  {
    if ( HIDWORD(a5) - ((_DWORD)a5 != -1) < 0 == __OFSUB__(HIDWORD(a5), 0, (_DWORD)a5 == -1) )
    {
      v14 = 43;

LABEL_x530:
      Curl_cfree(v11);
      return v14;
    }
  }
  else
  {
    v6 = strlen(a3);
  }

  v16 = Curl_cmalloc(v6 + 1);
  v12 = v16;
  v11[2] = v16;
  if ( !v16 )
  {
    v14 = 27;
    goto LABEL_x530;
  }

  memcpy(v16, a3, v6);
  v17 = v11[2];
  v11[3] = v6;
  *(_BYTE *)(v17 + v6) = 0;

LABEL_x4B4:
  v13 = *a1;
  v11[1] = a2;
  if ( v13 )
  {
    *v13 = v11;
  }

  *a1 = v11;
  if ( !a6 )
  {
    return 0;
  }

  if ( a2 == 3 )
  {
    if ( !curl_strequal("-", (const char *)v11[2]) )
    {
      if ( !_xstat64(3, v11[2], v18) && (v18[8] & 0xF000) != 16384 )
      {
        v14 = 0;
        *(_QWORD *)a6 += v19;
        return v14;
      }

      Curl_cfree(v11);
      if ( v12 )
      {
        Curl_cfree(v12);
        return 43;
      }

      return 43;
    }

    return 0;
  }

  v14 = 0;
  *(_QWORD *)a6 += v6;
  return v14;
}
