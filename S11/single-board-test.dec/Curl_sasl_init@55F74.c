int __fastcall Curl_sasl_init(int result, int a2)
{
  *(_DWORD *)result = a2;
  *(_DWORD *)(result + 12) = -33;
  *(_BYTE *)(result + 20) = 1;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 16) = 0;
  *(_BYTE *)(result + 21) = 0;
  *(_BYTE *)(result + 22) = 0;
  return result;
}
