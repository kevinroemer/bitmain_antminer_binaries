void __fastcall conn_free(int a1)
{
  int v2; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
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
  void (*v18)(void *); // r3
  void *v19; // r0
  void (*v20)(void *); // r3
  void *v21; // r0
  void (*v22)(void *); // r3
  void *v23; // r0
  void (*v24)(void *); // r3
  void *v25; // r0
  void (*v26)(void *); // r3
  void *v27; // r0
  void (*v28)(void *); // r3
  void *v29; // r0
  void (*v30)(void *); // r3
  void *v31; // r0
  void (*v32)(void *); // r3
  void *v33; // r0
  void (*v34)(void *); // r3
  void *v35; // r0
  void (*v36)(void *); // r3
  void *v37; // r0
  void (*v38)(void *); // r3
  void *v39; // r0
  void (*v40)(void *); // r3
  void *v41; // r0
  void (*v42)(void *); // r3
  void *v43; // r0
  void *v44; // r0
  void (*v45)(void *); // r3
  void *v46; // r0

  if ( a1 )
  {
    Curl_ssl_close();
    Curl_ssl_close();
    v2 = *(_DWORD *)(a1 + 344);
    if ( v2 != -1 )
    {
      Curl_closesocket(a1, v2);
    }

    v3 = *(_DWORD *)(a1 + 340);
    if ( v3 != -1 )
    {
      Curl_closesocket(a1, v3);
    }

    v4 = *(_DWORD *)(a1 + 348);
    if ( v4 != -1 )
    {
      Curl_closesocket(a1, v4);
    }

    v5 = *(_DWORD *)(a1 + 352);
    if ( v5 != -1 )
    {
      Curl_closesocket(a1, v5);
    }

    Curl_ntlm_wb_cleanup(a1);
    Curl_cfree(*(void **)(a1 + 288));
    v6 = Curl_cfree;
    v7 = *(void **)(a1 + 292);
    *(_DWORD *)(a1 + 288) = 0;
    v6(v7);
    v8 = Curl_cfree;
    v9 = *(void **)(a1 + 300);
    *(_DWORD *)(a1 + 292) = 0;
    v8(v9);
    v10 = Curl_cfree;
    v11 = *(void **)(a1 + 296);
    *(_DWORD *)(a1 + 300) = 0;
    v10(v11);
    v12 = Curl_cfree;
    v13 = *(void **)(a1 + 304);
    *(_DWORD *)(a1 + 296) = 0;
    v12(v13);
    v14 = Curl_cfree;
    v15 = *(void **)(a1 + 308);
    *(_DWORD *)(a1 + 304) = 0;
    v14(v15);
    v16 = Curl_cfree;
    v17 = *(void **)(a1 + 556);
    *(_DWORD *)(a1 + 308) = 0;
    v16(v17);
    v18 = Curl_cfree;
    v19 = *(void **)(a1 + 560);
    *(_DWORD *)(a1 + 556) = 0;
    v18(v19);
    v20 = Curl_cfree;
    v21 = *(void **)(a1 + 568);
    *(_DWORD *)(a1 + 560) = 0;
    v20(v21);
    v22 = Curl_cfree;
    v23 = *(void **)(a1 + 564);
    *(_DWORD *)(a1 + 568) = 0;
    v22(v23);
    v24 = Curl_cfree;
    v25 = *(void **)(a1 + 592);
    *(_DWORD *)(a1 + 564) = 0;
    v24(v25);
    v26 = Curl_cfree;
    v27 = *(void **)(a1 + 572);
    *(_DWORD *)(a1 + 592) = 0;
    v26(v27);
    v28 = Curl_cfree;
    v29 = *(void **)(a1 + 576);
    *(_DWORD *)(a1 + 572) = 0;
    v28(v29);
    v30 = Curl_cfree;
    v31 = *(void **)(a1 + 580);
    *(_DWORD *)(a1 + 576) = 0;
    v30(v31);
    v32 = Curl_cfree;
    v33 = *(void **)(a1 + 584);
    *(_DWORD *)(a1 + 580) = 0;
    v32(v33);
    v34 = Curl_cfree;
    v35 = *(void **)(a1 + 588);
    *(_DWORD *)(a1 + 584) = 0;
    v34(v35);
    v36 = Curl_cfree;
    v37 = *(void **)(a1 + 948);
    *(_DWORD *)(a1 + 588) = 0;
    v36(v37);
    v38 = Curl_cfree;
    v39 = *(void **)(a1 + 144);
    *(_DWORD *)(a1 + 948) = 0;
    v38(v39);
    v40 = Curl_cfree;
    v41 = *(void **)(a1 + 160);
    *(_DWORD *)(a1 + 144) = 0;
    v40(v41);
    v42 = Curl_cfree;
    v43 = *(void **)(a1 + 608);
    *(_DWORD *)(a1 + 160) = 0;
    v42(v43);
    v44 = *(void **)(a1 + 600);
    *(_DWORD *)(a1 + 608) = 0;
    Curl_llist_destroy(v44);
    Curl_llist_destroy(*(void **)(a1 + 604));
    v45 = Curl_cfree;
    v46 = *(void **)(a1 + 1116);
    *(_DWORD *)(a1 + 600) = 0;
    *(_DWORD *)(a1 + 604) = 0;
    v45(v46);
    *(_DWORD *)(a1 + 1116) = 0;
    Curl_free_ssl_config(a1 + 424);
    Curl_cfree((void *)a1);
  }
}
