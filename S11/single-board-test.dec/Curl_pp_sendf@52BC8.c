int Curl_pp_sendf(_DWORD *a1, const char *a2, ...)
{
  va_list varg_r2; // [sp+10h] [bp+8h] BYREF

  va_start(varg_r2, a2);
  return Curl_pp_vsendf(a1, a2, (int *)varg_r2);
}
