int __fastcall X509_REQ_add_extensions(int a1, size_t *a2)
{
  return X509_REQ_add_extensions_nid(a1, a2, 172u);
}
