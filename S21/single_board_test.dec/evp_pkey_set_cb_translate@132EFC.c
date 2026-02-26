_DWORD *__fastcall evp_pkey_set_cb_translate(_DWORD *a1, int a2)
{
  return BN_GENCB_set(a1, (int)trans_cb, a2);
}
