int __fastcall CRYPTO_THREADID_set_pointer(int result, int a2)
{
  *(_BYTE *)(result + 3) = 0;
  *(_BYTE *)(result + 4) = 0;
  *(_BYTE *)(result + 5) = 0;
  *(_BYTE *)(result + 6) = 0;
  *(_BYTE *)(result + 7) = 0;
  *(_DWORD *)result = a2;
  *(_DWORD *)(result + 4) = a2;
  return result;
}
