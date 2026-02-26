int __fastcall rtsp_rtp_readwrite(int a1, int a2, size_t *a3, _BYTE *a4)
{
  void *v5; // r0
  char *v8; // r5
  int v9; // r0
  unsigned __int8 *v10; // r5
  int v11; // r6
  int v12; // r7
  int v13; // r8
  int v14; // r9
  int (__fastcall *v15)(unsigned __int8 *, int, int, _DWORD); // r12
  int i; // r0
  void *v17; // r0
  void (*v19)(void *); // r3
  int v20; // r3
  void *v21; // r0
  void *v22; // r7

  v5 = *(void **)(a2 + 960);
  if ( v5 )
  {
    v8 = (char *)Curl_crealloc(v5, *(_DWORD *)(a2 + 964) + *a3);
    if ( !v8 )
    {
LABEL_x30A2:
      Curl_cfree(*(void **)(a2 + 960));
      *(_DWORD *)(a2 + 960) = 0;
      *(_DWORD *)(a2 + 964) = 0;
      return 27;
    }

    v9 = *(_DWORD *)(a2 + 964);
    *(_DWORD *)(a2 + 960) = v8;
    memcpy(&v8[v9], *(const void **)(a1 + 172), *a3);
    v5 = *(void **)(a2 + 960);
    v10 = (unsigned __int8 *)v5;
    v11 = *(_DWORD *)(a2 + 964) + *a3;
    *(_DWORD *)(a2 + 964) = v11;
  }
  else
  {
    v10 = *(unsigned __int8 **)(a1 + 172);
    v11 = *a3;
  }

  if ( v11 <= 0 )
  {
LABEL_x302E:
    if ( !v11 )
    {
LABEL_x3032:
      v5 = *(void **)(a2 + 960);
      goto LABEL_x3036;
    }

    v20 = *v10;

LABEL_x3064:
    if ( v20 == 36 )
    {
      v21 = Curl_cmalloc(v11);
      v22 = v21;
      if ( v21 )
      {
        memcpy(v21, v10, v11);
        Curl_cfree(*(void **)(a2 + 960));
        *(_DWORD *)(a2 + 960) = v22;
        *(_DWORD *)(a2 + 964) = v11;
        *a3 = 0;
        return 0;
      }

      goto LABEL_x30A2;
    }

    goto LABEL_x3032;
  }

  if ( *v10 != 36 )
  {
LABEL_x3036:
    *(_DWORD *)(a1 + 172) += *a3 - v11;
    v19 = Curl_cfree;
    *a3 = v11;
    v19(v5);
    *(_DWORD *)(a2 + 960) = 0;
    *(_DWORD *)(a2 + 964) = 0;
    return 0;
  }

  if ( v11 <= 4 || (*(_DWORD *)(a2 + 968) = v10[1], v12 = v10[3] | (v10[2] << 8), v11 <= v12 + 3) )
  {
LABEL_x305C:
    *a4 = 1;
    v20 = *v10;
    goto LABEL_x3064;
  }

  v13 = *(_DWORD *)a2;
  v14 = v12 + 4;
  v15 = *(int (__fastcall **)(unsigned __int8 *, int, int, _DWORD))(*(_DWORD *)a2 + 432);
  if ( !v15 )
  {
    goto LABEL_x3028;
  }

LABEL_x2F82:
  for ( i = v15(v10, 1, v14, *(_DWORD *)(v13 + 364));
        i != 268435457;
        i = (*(int (__fastcall **)(unsigned __int8 *, int, int, _DWORD))(v13 + 424))(
              v10,
              1,
              v14,
              *(_DWORD *)(v13 + 364)) )
  {
    if ( v14 != i )
    {
      Curl_failf(v13, "Failed writing RTP data");
      goto LABEL_x2FA0;
    }

    v10 += v14;
    v11 += -4 - v12;
    if ( *(_DWORD *)(a1 + 1036) == 11 )
    {
      *(_DWORD *)(a1 + 304) &= ~1u;
    }

    if ( v11 <= 0 )
    {
      goto LABEL_x302E;
    }

    if ( *v10 != 36 )
    {
      goto LABEL_x3032;
    }

    if ( v11 <= 4 )
    {
      goto LABEL_x305C;
    }

    *(_DWORD *)(a2 + 968) = v10[1];
    v12 = v10[3] | (v10[2] << 8);
    if ( v12 + 3 >= v11 )
    {
      goto LABEL_x305C;
    }

    v13 = *(_DWORD *)a2;
    v14 = v12 + 4;
    v15 = *(int (__fastcall **)(unsigned __int8 *, int, int, _DWORD))(*(_DWORD *)a2 + 432);
    if ( v15 )
    {
      goto LABEL_x2F82;
    }

LABEL_x3028:
    ;
  }

  Curl_failf(v13, "Cannot pause RTP");

LABEL_x2FA0:
  Curl_failf(a1, "Got an error writing an RTP packet");
  v17 = *(void **)(a2 + 960);
  *a4 = 0;
  Curl_cfree(v17);
  *(_DWORD *)(a2 + 960) = 0;
  *(_DWORD *)(a2 + 964) = 0;
  return 23;
}
