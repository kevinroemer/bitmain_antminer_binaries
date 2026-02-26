bool __fastcall ssl_cert_is_disabled(unsigned int a1)
{
  char *v1; // r0

  v1 = ssl_cert_lookup_by_idx(a1);
  return !v1 || (*((_DWORD *)v1 + 1) & disabled_auth_mask) != 0;
}
