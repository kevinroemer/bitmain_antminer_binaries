int __fastcall curl_multi_remove_handle(_DWORD *a1, int *a2)
{
  int result; // r0
  int v5; // r3
  _BOOL4 v6; // r7
  unsigned int v7; // r2
  int v8; // r1
  int v9; // r1
  int v10; // r2
  void *v11; // r0
  _DWORD *v12; // r3
  _DWORD **v13; // r0
  _DWORD *v14; // r1
  int v15; // r2
  _DWORD *v16; // r3

  if ( !a1 || *a1 != 764702 )
  {
    return 1;
  }

  if ( !a2 || a2[8679] != -1059136595 )
  {
    return 2;
  }

  result = a2[16];
  if ( result )
  {
    v5 = a2[2];
    v6 = v5;
    if ( v5 )
    {
      v6 = a2 == *(int **)v5;
    }

    if ( (unsigned int)a2[3] <= 16 )
    {
      --a1[4];
      Curl_multi_process_pending_handles(a1);
      v5 = a2[2];
    }

    if ( v5 )
    {
      v7 = a2[3];
      if ( v7 > 9 && v7 <= 16 )
      {
        *(_DWORD *)v5 = a2;
        v6 = 1;
        *(_BYTE *)(v5 + 493) = 1;
      }
    }

    Curl_expire(a2, 0);
    v8 = a2[2];
    if ( a2[15] == 2 )
    {
      a2[14] = 0;
      a2[15] = 0;
    }

    if ( v8 )
    {
      if ( v6 )
      {
        v9 = a2[4];
        Curl_done(a2 + 2);
      }
      else
      {
        Curl_getoff_all_pipelines(a2);
      }
    }

    Curl_wildcard_dtor(a2 + 8630);
    v11 = (void *)a2[8603];
    if ( v11 )
    {
      Curl_llist_destroy(v11);
      a2[8603] = 0;
    }

    a2[3] = 17;
    a2[352] = 0;
    singlesocket((int)a1, (int)a2, v10);
    v12 = (_DWORD *)a2[2];
    if ( v12 )
    {
      *v12 = 0;
      a2[2] = 0;
    }

    v13 = (_DWORD **)a1[5];
    a2[16] = 0;
    v14 = *v13;
    if ( *v13 )
    {
      while ( a2 != *(int **)(*v14 + 4) )
      {
        v14 = (_DWORD *)v14[2];
        if ( !v14 )
        {
          goto LABEL_xB8E0;
        }
      }

      Curl_llist_remove(v13, v14);
    }

LABEL_xB8E0:
    v15 = *a2;
    v16 = (_DWORD *)a2[1];
    if ( v16 )
    {
      *v16 = v15;
      v15 = *a2;
    }
    else
    {
      a1[1] = v15;
    }

    if ( v15 )
    {
      *(_DWORD *)(v15 + 4) = v16;
    }
    else
    {
      a1[2] = v16;
    }

    --a1[3];
    update_timer(a1);
    return 0;
  }

  return result;
}
