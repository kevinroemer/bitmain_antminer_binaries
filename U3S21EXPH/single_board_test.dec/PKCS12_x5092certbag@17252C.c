int __fastcall PKCS12_x5092certbag(int a1)
{
  return PKCS12_item_pack_safebag(a1, &X509_it, 158, 152);
}
