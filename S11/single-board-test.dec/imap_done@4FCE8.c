int __fastcall imap_done(int a1, int a2)
{
  int v3; // r3
  int v4; // r4
  int v5; // r7
  void (*v6)(void *); // r3
  void *v7; // r0
  void (*v8)(void *); // r3
  void *v9; // r0
  void (*v10)(void *); // r3
  void *v11; // r0
  void (*v12)(void *); // r3
  void *v13; // r0
  void (*v14)(void *); // r3
  void *v15; // r0
  void (*v16)(void *); // r3
  void *v17; // r0
  void *v18; // r0

  v3 = *(_DWORD *)a1;
  v4 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( v4 )
  {
    if ( a2 )
    {
      v5 = a2;
      *(_BYTE *)(a1 + 493) = 1;
      goto LABEL_xD02;
    }

    v5 = *(unsigned __int8 *)(v3 + 809);
    if ( *(_BYTE *)(v3 + 809) )
    {
      v5 = 0;
      goto LABEL_xD02;
    }

    if ( *(_DWORD *)(v4 + 28) )
    {
LABEL_xD02:
      Curl_cfree(*(void **)(v4 + 4));
      v6 = Curl_cfree;
      v7 = *(void **)(v4 + 8);
      *(_DWORD *)(v4 + 4) = 0;
      v6(v7);
      v8 = Curl_cfree;
      v9 = *(void **)(v4 + 12);
      *(_DWORD *)(v4 + 8) = 0;
      v8(v9);
      v10 = Curl_cfree;
      v11 = *(void **)(v4 + 16);
      *(_DWORD *)(v4 + 12) = 0;
      v10(v11);
      v12 = Curl_cfree;
      v13 = *(void **)(v4 + 20);
      *(_DWORD *)(v4 + 16) = 0;
      v12(v13);
      v14 = Curl_cfree;
      v15 = *(void **)(v4 + 24);
      *(_DWORD *)(v4 + 20) = 0;
      v14(v15);
      v16 = Curl_cfree;
      v17 = *(void **)(v4 + 28);
      *(_DWORD *)(v4 + 24) = 0;
      v16(v17);
      v18 = *(void **)(v4 + 32);
      *(_DWORD *)(v4 + 28) = 0;
      Curl_cfree(v18);
      *(_DWORD *)(v4 + 32) = 0;
      *(_DWORD *)v4 = 0;
      return v5;
    }

    if ( *(_DWORD *)(v4 + 12) )
    {
      if ( !*(_BYTE *)(v3 + 777) )
      {
        *(_DWORD *)(a1 + 1016) = 10;

LABEL_xD68:
        v5 = imap_block_statemach(a1);
        goto LABEL_xD02;
      }
    }
    else
    {
      v5 = *(unsigned __int8 *)(v3 + 777);
      if ( !*(_BYTE *)(v3 + 777) )
      {
        goto LABEL_xD02;
      }
    }

    v5 = Curl_pp_sendf(a1 + 960, "%s", &ptr);
    if ( v5 )
    {
      goto LABEL_xD02;
    }

    *(_DWORD *)(a1 + 1016) = 12;
    goto LABEL_xD68;
  }

  return 0;
}
