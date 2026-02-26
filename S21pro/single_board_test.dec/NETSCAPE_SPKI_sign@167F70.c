int __fastcall NETSCAPE_SPKI_sign(_DWORD *a1, int a2, int a3)
{
  return ASN1_item_sign(&NETSCAPE_SPKAC_it, a1 + 1, 0, a1[3], *a1, a2, a3);
}
