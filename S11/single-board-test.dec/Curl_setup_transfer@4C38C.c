_DWORD *__fastcall Curl_setup_transfer(int *a1, int *a2, __int64 a3, unsigned __int8 a4, int a5, int *a6, int a7)
{
  bool v7; // zf
  int *v9; // r6
  int v10; // r4
  _DWORD *result; // r0
  __time_t v12; // r1
  __time_t v13[3]; // [sp+0h] [bp-Ch] BYREF

  v7 = (int *)((char *)a2 + 1) == nullptr;
  if ( a2 != (int *)-1 )
  {
    a2 = &a1[(_DWORD)a2];
  }

  v9 = a6;
  if ( !v7 )
  {
    a2 = (int *)a2[85];
  }

  v10 = *a1;
  a1[137] = (int)a2;
  if ( a6 != (int *)-1 )
  {
    v9 = &a1[(_DWORD)a6];
  }

  result = (_DWORD *)a4;
  if ( a6 != (int *)-1 )
  {
    v9 = (int *)v9[85];
  }

  a1[138] = (int)v9;
  *(_BYTE *)(v10 + 330) = a4;
  *(_QWORD *)(v10 + 80) = a3;
  *(_DWORD *)(v10 + 88) = a5;
  *(_DWORD *)(v10 + 104) = a7;
  if ( a4
    || (*(_BYTE *)(v10 + 152) = 0, a3 >= 1)
    && (Curl_pgrsSetDownloadSize(v10, a3), result = (_DWORD *)*(unsigned __int8 *)(v10 + 330), *(_BYTE *)(v10 + 330))
    || !*(_BYTE *)(v10 + 775) )
  {
    if ( a1[137] != -1 )
    {
      *(_DWORD *)(v10 + 304) |= 1u;
    }

    if ( a1[138] != -1 )
    {
      if ( *(_BYTE *)(v10 + 34428) )
      {
        if ( *(_DWORD *)(a1[134] + 60) << 30 && *(_DWORD *)(*(_DWORD *)(v10 + 332) + 88) == 2 )
        {
          *(_DWORD *)(v10 + 212) = 1;
          curlx_tvnow(v13);
          v12 = v13[1];
          *(_DWORD *)(v10 + 204) = v13[0];
          *(_DWORD *)(v10 + 208) = v12;
          return Curl_expire((_DWORD *)v10, *(_DWORD *)(v10 + 1088));
        }

        *(_DWORD *)(v10 + 212) = 2;
      }

      *(_DWORD *)(v10 + 304) |= 2u;
    }
  }

  return result;
}
