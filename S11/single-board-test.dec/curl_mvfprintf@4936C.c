int __fastcall curl_mvfprintf(int a1, char *a2, int *a3)
{
  return dprintf_formatf(a1, (int (__fastcall *)(int, int))fputc, a2, a3);
}
