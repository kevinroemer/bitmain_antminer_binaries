int __fastcall curl_fetch_url(int a1, int a2, void **a3, int a4, int a5)
{
  *a3 = calloc(1u, 4u);
  if ( *a3 )
  {
    a3[1] = nullptr;
    curl_easy_setopt(a1, 10002, a2);
    curl_easy_setopt(a1, 20011, curl_callback);
    curl_easy_setopt(a1, 10001, a3);
    curl_easy_setopt(a1, 10018, "Mozilla/5.0 (Windows NT 6.2; WOW64; rv:25.0) Gecko/20100101 Firefox/25.0");
    curl_easy_setopt(a1, 13, 5);
    curl_easy_setopt(a1, 52, 1);
    curl_easy_setopt(a1, 68, 1);
    curl_easy_setopt(a1, 81, 0);
    curl_easy_setopt(a1, 10097, a4);
    curl_easy_setopt(a1, 41, 0);
    curl_easy_setopt(a1, 32, 0);
    curl_easy_setopt(a1, 10065, a5);
    curl_easy_setopt(a1, 64, 0);
    return curl_easy_perform(a1);
  }
  else
  {
    fwrite("ERROR: Failed to allocate payload in curl_fetch_url", 1u, 51u, (FILE *)stderr);
    return 2;
  }
}
