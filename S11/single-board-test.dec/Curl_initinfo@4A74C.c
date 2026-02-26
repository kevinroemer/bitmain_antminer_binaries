int __fastcall Curl_initinfo(int a1)
{
  int v1; // r6
  void *v2; // r0

  v1 = a1 + 34304;
  *(_QWORD *)(a1 + 1264) = 0;
  *(_QWORD *)(a1 + 1224) = 0;
  *(_QWORD *)(a1 + 1232) = 0;
  *(_QWORD *)(a1 + 1240) = 0;
  *(_QWORD *)(a1 + 1248) = 0;
  *(_QWORD *)(a1 + 1256) = 0;
  *(_QWORD *)(a1 + 1200) = 0;
  v2 = *(void **)(a1 + 34588);
  *(_DWORD *)(v1 + 256) = -1;
  *(_DWORD *)(v1 + 244) = 0;
  *(_DWORD *)(v1 + 248) = 0;
  *(_DWORD *)(v1 + 252) = 0;
  *(_BYTE *)(v1 + 260) = 0;
  Curl_cfree(v2);
  *(_DWORD *)(v1 + 284) = 0;
  *(_DWORD *)(v1 + 264) = 0;
  *(_DWORD *)(v1 + 268) = 0;
  *(_DWORD *)(v1 + 280) = 0;
  *(_BYTE *)(v1 + 292) = 0;
  *(_BYTE *)(v1 + 344) = 0;
  *(_DWORD *)(v1 + 340) = 0;
  *(_DWORD *)(v1 + 392) = 0;
  return 0;
}
