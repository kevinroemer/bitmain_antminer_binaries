int __fastcall curl_mvprintf(char *a1, int *a2)
{
  return dprintf_formatf(stdout, (int (__fastcall *)(int, int))fputc, a1, a2);
}
