int __fastcall PKCS12_x509crl2certbag(int a1)
{
  return PKCS12_item_pack_safebag(a1, &X509_CRL_it, 160, 153);
}
