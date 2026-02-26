int __fastcall Curl_http_done(int *a1, int a2, int a3)
{
  int v4; // r8
  int v7; // r9
  int v8; // r3
  void **v9; // r4
  int v10; // r3
  int v11; // r0
  __int64 v12; // r2
  FILE *v14; // r0

  v4 = *a1;
  v7 = *(_DWORD *)(*a1 + 332);
  Curl_unencode_cleanup();
  v8 = *(_DWORD *)(v4 + 488);
  a1[155] = *(_DWORD *)(v4 + 400);
  a1[156] = v8;
  if ( !v7 )
  {
    return 0;
  }

  v9 = *(void ***)(v7 + 92);
  if ( v9 )
  {
    Curl_cfree(*v9);
    Curl_cfree(v9);
    *(_DWORD *)(v7 + 92) = 0;
  }

  v10 = *(_DWORD *)(v4 + 632);
  if ( v10 == 3 )
  {
    *(_QWORD *)(v4 + 112) = *(_QWORD *)(v7 + 40) + *(_QWORD *)(v7 + 32);
    Curl_formclean(v7);
    v14 = *(FILE **)(v7 + 56);
    if ( v14 )
    {
      fclose(v14);
      *(_DWORD *)(v7 + 56) = 0;
    }
  }

  else if ( v10 == 4 )
  {
    *(_QWORD *)(v4 + 112) = *(_QWORD *)(v7 + 40) + *(_QWORD *)(v7 + 32);
  }

  if ( !a2 )
  {
    if ( !a3 && !*((_BYTE *)a1 + 505) && !*(_BYTE *)(v4 + 809) )
    {
      v11 = *(_DWORD *)(v4 + 128);
      v12 = *(_QWORD *)(v7 + 32) + v11 - *(int *)(v4 + 132);
      if ( HIDWORD(v12) - (*(_DWORD *)(v7 + 32) + v11 == *(_DWORD *)(v4 + 132)) < 0 != __OFSUB__(
                                                                                         HIDWORD(v12),
                                                                                         0,
                                                                                         *(_DWORD *)(v7 + 32) + v11 != *(_DWORD *)(v4 + 132)) )
      {
        a2 = 52;
        Curl_failf(v4, "Empty reply from server");
        return a2;
      }
    }

    return 0;
  }

  return a2;
}
