_DWORD *__fastcall evp_pkey_set_cb_translate(_DWORD *result, int a2)
{
  result[1] = a2;
  result[2] = trans_cb;
  *result = 2;
  return result;
}
