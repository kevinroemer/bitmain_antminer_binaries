int __fastcall ftp_pl_insert_finfo(int *a1, _DWORD *a2)
{
  int v3; // r5
  int v4; // r1
  int v5; // r6
  int v6; // r7
  int *v7; // r8
  _DWORD *v8; // r3
  int v9; // r0
  int v10; // lr
  int v11; // r0
  int v12; // lr
  int v13; // r0
  int v14; // lr
  int v15; // r0
  int v16; // r3
  int v17; // r1
  int (*v18)(); // r3
  const char *v20; // r0

  v3 = *a1;
  v4 = a2[15];
  v5 = *a1 + 34304;
  v6 = *(_DWORD *)(*a1 + 34536);
  v7 = *(int **)(*a1 + 34532);
  v8 = *(_DWORD **)v6;
  v9 = *(_DWORD *)(*(_DWORD *)v6 + 36);
  *a2 = v4 + *(_DWORD *)(*(_DWORD *)v6 + 28);
  v10 = v4 + v9;
  if ( !v9 )
  {
    v10 = 0;
  }

  v11 = v8[11];
  a2[12] = v10;
  v12 = v4 + v11;
  if ( !v11 )
  {
    v12 = 0;
  }

  v13 = v8[12];
  a2[10] = v12;
  v14 = v4 + v13;
  if ( !v13 )
  {
    v14 = 0;
  }

  v15 = v8[10];
  v16 = v8[8];
  a2[13] = v14;
  a2[9] = v4 + v15;
  v17 = v4 + v16;
  if ( !v16 )
  {
    v17 = 0;
  }

  v18 = *(int (**)())(v3 + 1056);
  a2[11] = v17;
  if ( !v18 )
  {
    v18 = Curl_fnmatch;
  }

  if ( ((int (__fastcall *)(_DWORD, _DWORD))v18)(*(_DWORD *)(v3 + 1060), *(_DWORD *)(v5 + 224))
    || a2[1] == 2 && (v20 = (const char *)a2[13]) != nullptr && strstr(v20, " -> ") )
  {
    Curl_fileinfo_dtor(0, (int)a2);
  }

  else if ( !Curl_llist_insert_next(v7, v7[1], (int)a2) )
  {
    Curl_fileinfo_dtor(0, (int)a2);
    *(_DWORD *)(*(_DWORD *)v6 + 16) = 0;
    return 27;
  }

  *(_DWORD *)(*(_DWORD *)v6 + 16) = 0;
  return 0;
}
