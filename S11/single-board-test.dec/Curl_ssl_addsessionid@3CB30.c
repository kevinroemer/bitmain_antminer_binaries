int __fastcall Curl_ssl_addsessionid(int *a1, char *a2, char *a3)
{
  int v4; // r7
  int v6; // r9
  char **v7; // r6
  char *v8; // r5
  char *v9; // r8
  int result; // r0
  _DWORD *v11; // r3
  _DWORD *v12; // r1
  unsigned int v13; // r0
  int v14; // r3
  char **v15; // r4
  char **v16; // r3
  int v17; // lr
  char *v18; // r3
  char *v19; // r0
  char *v20; // r2
  _DWORD *v21; // r3
  _DWORD *v22; // [sp+0h] [bp-Ch]

  v4 = *a1;
  v6 = *a1 + 34048;
  v7 = *(char ***)(*a1 + 34224);
  v8 = v7[3];
  v9 = Curl_cstrdup((const char *)a1[38]);
  result = 27;
  if ( v9 )
  {
    v11 = *(_DWORD **)(v4 + 72);
    if ( v11 && (*v11 & 0x10) != 0 )
    {
      Curl_share_lock(v4, 4, 2);
      v12 = (_DWORD *)(*(_DWORD *)(v4 + 72) + 56);
    }
    else
    {
      v12 = (_DWORD *)(v6 + 180);
    }

    v13 = *(_DWORD *)(v4 + 680);
    if ( v13 <= 1 )
    {
      if ( v13 == 1 )
      {
LABEL_xBA4:
        v22 = v12;
        Curl_ssl_kill_session((int)v7);
        v12 = v22;

LABEL_xBC0:
        v18 = (char *)*v12;
        v7[1] = a2;
        v7[3] = v18;
        v19 = *v7;
        v7[2] = a3;
        Curl_cfree(v19);
        v20 = (char *)a1[45];
        v21 = *(_DWORD **)(v4 + 72);
        *v7 = v9;
        v7[4] = v20;
        if ( v21 )
        {
          if ( (*v21 & 0x10) != 0 )
          {
            Curl_share_unlock(v4, 4);
          }
        }

        if ( Curl_clone_ssl_config(a1 + 106, (int)(v7 + 5)) )
        {
          return 0;
        }

        v7[1] = nullptr;
        Curl_cfree(v9);
        return 27;
      }
    }
    else
    {
      v14 = *(_DWORD *)(v6 + 176);
      v15 = (char **)(v14 + 88);
      if ( *(_DWORD *)(v14 + 92) )
      {
        v16 = (char **)(v14 + 176);
        v17 = 1;
        while ( 1 )
        {
          ++v17;
          if ( (int)v15[3] < (int)v8 )
          {
            v7 = v15;
            v8 = v15[3];
          }

          v15 = v16;
          v16 += 22;
          if ( v17 == v13 )
          {
            goto LABEL_xBA4;
          }

          if ( !*(v16 - 21) )
          {
            goto LABEL_xBB6;
          }
        }
      }
    }

    v17 = 1;

LABEL_xBB6:
    v7 = (char **)(*(_DWORD *)(v6 + 176) + 88 * v17);
    goto LABEL_xBC0;
  }

  return result;
}
