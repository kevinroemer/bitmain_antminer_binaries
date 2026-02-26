int __fastcall srp_password_from_info_cb(int a1)
{
  return BUF_strdup(*(_DWORD *)(a1 + 456));
}
