int __fastcall curl_mvsprintf(_BYTE *a1, char *a2, int *a3)
{
  int result; // r0
  _BYTE *v4; // [sp+4h] [bp-8h] BYREF

  v4 = a1;
  result = dprintf_formatf((int)&v4, (int (__fastcall *)(int, int))storebuffer, a2, a3);
  *v4 = 0;
  return result;
}
