int __fastcall NETSCAPE_SPKI_verify(_DWORD *a1, int a2)
{
  return ASN1_item_verify(&NETSCAPE_SPKAC_it, a1 + 1, a1[3], *a1, a2);
}
