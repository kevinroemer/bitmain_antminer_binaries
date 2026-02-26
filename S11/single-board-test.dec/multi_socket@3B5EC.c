int __fastcall multi_socket(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v9; // r0
  int v10; // r6
  int v11; // r9
  int v13; // r2
  _DWORD *i; // r5
  int v15; // r0
  int v16; // r3
  int v17; // r6
  int v18; // r2
  _DWORD *v19; // r3
  int **v20; // r2
  int *v21; // r2
  int v22; // r2
  int v23; // r3
  int **v24; // r2
  int v25; // [sp+4h] [bp-130h] BYREF
  int v26; // [sp+8h] [bp-12Ch] BYREF
  int v27; // [sp+Ch] [bp-128h]
  struct sigaction act; // [sp+10h] [bp-124h] BYREF
  struct sigaction s; // [sp+A0h] [bp-94h] BYREF

  curlx_tvnow(&v26);
  if ( a2 )
  {
    v11 = curl_multi_perform((_DWORD *)a1, a5);
    if ( v11 != 1 )
    {
      for ( i = *(_DWORD **)(a1 + 4); i; i = (_DWORD *)*i )
      {
        singlesocket(a1, (int)i, v13);
      }
    }
  }
  else
  {
    if ( a3 == -1 )
    {
      *(_BYTE *)(a1 + 188) = 0;
      v11 = 0;
      *(_BYTE *)(a1 + 189) = 0;
      *(_BYTE *)(a1 + 190) = 0;
      *(_BYTE *)(a1 + 191) = 0;
      *(_BYTE *)(a1 + 192) = 0;
      *(_BYTE *)(a1 + 193) = 0;
      *(_BYTE *)(a1 + 194) = 0;
      *(_BYTE *)(a1 + 195) = 0;
    }
    else
    {
      v9 = sh_getentry(a1 + 72, a3);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
        if ( *(_DWORD *)(*(_DWORD *)v9 + 34716) != -1059136595 )
        {
          return 4;
        }

        v19 = *(_DWORD **)(v10 + 8);
        if ( v19 )
        {
          if ( (a4 & 2) == 0 || (v24 = (int **)v19[150]) == nullptr || (v21 = *v24) == nullptr )
          {
            if ( (a4 & 1) == 0 )
            {
              goto LABEL_x710;
            }

            v20 = (int **)v19[151];
            if ( !v20 )
            {
              goto LABEL_x710;
            }

            v21 = *v20;
            if ( !v21 )
            {
              goto LABEL_x710;
            }
          }

          v10 = *v21;
          v19 = *(_DWORD **)(*v21 + 8);
          if ( v19 )
          {
LABEL_x710:
            if ( (*(_DWORD *)(v19[134] + 64) & 8) == 0 )
            {
              v19[276] = a4;
            }
          }
        }

        sigpipe_ignore_isra_2(*(unsigned __int8 *)(v10 + 804), &act);
        v11 = multi_runsingle(a1, v26, v27, v10);
        sigpipe_restore((int)&act);
        v23 = *(_DWORD *)(v10 + 8);
        if ( v23 )
        {
          v22 = *(_DWORD *)(*(_DWORD *)(v23 + 536) + 64) & 8;
          if ( !v22 )
          {
            *(_DWORD *)(v23 + 1104) = 0;
          }
        }

        if ( v11 <= 0 )
        {
          singlesocket(a1, v10, v22);
        }

        curlx_tvnow(&v26);
      }
      else
      {
        v11 = 0;
      }
    }

    while ( 1 )
    {
      v15 = Curl_splaygetbest(v26, v27, *(_DWORD *)(a1 + 68), &v25);
      v16 = v25;
      *(_DWORD *)(a1 + 68) = v15;
      if ( !v16 )
      {
        break;
      }

      v17 = *(_DWORD *)(v16 + 20);
      add_next_timeout(v26, v27, a1, v17);
      if ( !v25 )
      {
        break;
      }

      if ( v17 )
      {
        sigpipe_ignore_isra_2(*(unsigned __int8 *)(v17 + 804), &s);
        v11 = multi_runsingle(a1, v26, v27, v17);
        sigpipe_restore((int)&s);
        if ( v11 <= 0 )
        {
          singlesocket(a1, v17, v18);
        }
      }
    }

    *a5 = *(_DWORD *)(a1 + 16);
  }

  return v11;
}
