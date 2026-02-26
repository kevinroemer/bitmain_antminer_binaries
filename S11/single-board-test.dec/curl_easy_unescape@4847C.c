int __fastcall curl_easy_unescape(int a1, char *a2, int a3, int *a4)
{
  int v6; // [sp+8h] [bp-4h] BYREF
  int v7; // [sp+Ch] [bp+0h] BYREF

  v6 = 0;
  if ( Curl_urldecode(a1, a2, a3, &v6, &v7, 0) )
  {
    return 0;
  }

  if ( a4 )
  {
    *a4 = curlx_uztosi(v7);
  }

  return v6;
}
