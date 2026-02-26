__time_t __fastcall Curl_pp_init(int a1)
{
  int v1; // r3
  _DWORD *v2; // r4
  __time_t result; // r0
  __time_t v4; // r1
  __time_t v5[3]; // [sp+0h] [bp-Ch] BYREF

  v1 = **(_DWORD **)(a1 + 44);
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 12) = v1 + 1436;
  v2 = (_DWORD *)(a1 + 32);
  curlx_tvnow(v5);
  result = v5[0];
  v4 = v5[1];
  *v2 = v5[0];
  v2[1] = v4;
  return result;
}
