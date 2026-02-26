int __fastcall PKCS8_decrypt(_DWORD *a1, int a2, int a3)
{
  return PKCS12_item_decrypt_d2i(*a1, PKCS8_PRIV_KEY_INFO_it, a2, a3, a1[1], 1);
}
