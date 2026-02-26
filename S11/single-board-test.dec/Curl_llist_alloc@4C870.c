_DWORD *__fastcall Curl_llist_alloc(int a1)
{
  _DWORD *result; // r0

  result = Curl_cmalloc(16u);
  if ( result )
  {
    result[2] = a1;
    result[3] = 0;
    *result = 0;
    result[1] = 0;
  }

  return result;
}
