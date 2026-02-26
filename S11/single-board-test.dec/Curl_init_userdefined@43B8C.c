int __fastcall Curl_init_userdefined(int a1)
{
  int v1; // r5
  int v2; // r6

  v1 = stdout;
  v2 = _TMC_END__;
  *(_DWORD *)a1 = stderr;
  *(_DWORD *)(a1 + 16) = v1;
  *(_DWORD *)(a1 + 20) = v2;
  *(_DWORD *)(a1 + 88) = fwrite;
  *(_DWORD *)(a1 + 100) = fread;
  *(_DWORD *)(a1 + 344) = 5;
  *(_DWORD *)(a1 + 12) = 1080;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_BYTE *)(a1 + 454) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_QWORD *)(a1 + 200) = -1;
  *(_QWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 296) = 1;
  *(_DWORD *)(a1 + 700) = 1;
  *(_BYTE *)(a1 + 452) = 1;
  *(_BYTE *)(a1 + 453) = 1;
  *(_DWORD *)(a1 + 408) = 1;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 431) = 1;
  *(_BYTE *)(a1 + 312) = 1;
  *(_BYTE *)(a1 + 313) = 1;
  *(_DWORD *)(a1 + 376) = 60;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 476) = -1;
  *(_BYTE *)(a1 + 356) = 1;
  *(_DWORD *)(a1 + 684) = -1;
  *(_BYTE *)(a1 + 708) = 0;
  *(_DWORD *)(a1 + 712) = 0;
  *(_DWORD *)(a1 + 716) = 0;
  *(_BYTE *)(a1 + 732) = 0;
  *(_DWORD *)(a1 + 740) = 60;
  *(_DWORD *)(a1 + 736) = 60;
  *(_BYTE *)(a1 + 748) = 1;
  *(_BYTE *)(a1 + 749) = 1;
  *(_BYTE *)(a1 + 252) = 1;
  *(_DWORD *)(a1 + 484) = 420;
  *(_DWORD *)(a1 + 488) = 493;
  *(_DWORD *)(a1 + 688) = -201327633;
  *(_DWORD *)(a1 + 752) = 1000;
  return 0;
}
