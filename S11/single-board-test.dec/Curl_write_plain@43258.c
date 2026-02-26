int __fastcall Curl_write_plain(int *a1, int a2, void *a3, size_t a4, ssize_t *a5)
{
  int v6; // [sp+Ch] [bp-4h] BYREF

  *a5 = Curl_send_plain(a1, a1[86] == a2, a3, a4, &v6);
  return v6;
}
