int __fastcall ASN1_str2mask(char *a1, _DWORD *a2)
{
  *a2 = 0;
  return CONF_parse_list(a1, 124, 1, (int (__fastcall *)(const char *, int, int))mask_cb, (int)a2);
}
