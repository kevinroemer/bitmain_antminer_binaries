int __fastcall ssl_check_serverhello_tlsext(_DWORD *a1)
{
  int v1; // r2
  int v2; // r3
  int v4; // r0
  int v5; // r5
  int v6; // r3
  int (__fastcall *v7)(_DWORD *, int *, _DWORD); // r5
  int v8; // r3
  void *v9; // r0
  int (__fastcall *v10)(_DWORD *, _DWORD); // r2
  int v11; // r0
  int v12; // r2
  int v14; // r2
  _BYTE *v15; // r3
  int v16; // r1
  _BYTE *v17; // r1
  int v19; // [sp+Ch] [bp-4h] BYREF

  v1 = a1[82];
  v2 = *(_DWORD *)(a1[22] + 836);
  v19 = 112;
  v4 = *(_DWORD *)(v2 + 12);
  v5 = *(_DWORD *)(v2 + 16);
  if ( !v1
    || !a1[81]
    || (v14 = a1[48], (v15 = *(_BYTE **)(v14 + 216)) == nullptr)
    || (v16 = *(_DWORD *)(v14 + 212)) == 0
    || (v4 & 0xE0) == 0 && (v5 & 0x40) == 0
    || !*v15 )
  {
LABEL_x27D2:
    v6 = a1[57];
    if ( v6 )
    {
      v7 = *(int (__fastcall **)(_DWORD *, int *, _DWORD))(v6 + 256);
      if ( v7 )
      {
        goto LABEL_x27E2;
      }
    }

    v6 = a1[92];
    v7 = (int (__fastcall *)(_DWORD *, int *, _DWORD))v6;
    if ( v6 )
    {
      v7 = *(int (__fastcall **)(_DWORD *, int *, _DWORD))(v6 + 256);
      if ( v7 )
      {
LABEL_x27E2:
        v7 = (int (__fastcall *)(_DWORD *, int *, _DWORD))v7(a1, &v19, *(_DWORD *)(v6 + 260));
      }
    }

    if ( a1[74] != -1 && !a1[75] )
    {
      v8 = a1[57];
      if ( v8 )
      {
        if ( *(_DWORD *)(v8 + 316) )
        {
          v9 = (void *)a1[78];
          if ( v9 )
          {
            CRYPTO_free(v9);
            v8 = a1[57];
            a1[78] = 0;
          }

          v10 = *(int (__fastcall **)(_DWORD *, _DWORD))(v8 + 316);
          a1[79] = -1;
          v11 = v10(a1, *(_DWORD *)(v8 + 320));
          if ( !v11 )
          {
            v12 = 113;
            v19 = 113;
            goto LABEL_x2840;
          }

          if ( v11 < 0 )
          {
            v12 = 80;
            v19 = 80;
            goto LABEL_x2840;
          }
        }
      }
    }

    if ( v7 != (int (__fastcall *)(_DWORD *, int *, _DWORD))2 )
    {
      if ( v7 == (int (__fastcall *)(_DWORD *, int *, _DWORD))3 )
      {
        a1[73] = 0;
        return 1;
      }
      else
      {
        if ( v7 == (int (__fastcall *)(_DWORD *, int *, _DWORD))1 )
        {
          ssl3_send_alert(a1, 1, v19);
        }

        return 1;
      }
    }

    v12 = v19;

LABEL_x2840:
    ssl3_send_alert(a1, 2, v12);
    return -1;
  }

  v17 = &v15[v16 - 1];
  while ( v15 != v17 )
  {
    if ( !*++v15 )
    {
      goto LABEL_x27D2;
    }
  }

  ERR_put_error(20, 280, 157, "t1_lib.c", 3116);
  return -1;
}
