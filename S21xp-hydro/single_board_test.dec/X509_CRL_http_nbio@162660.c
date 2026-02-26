int __fastcall X509_CRL_http_nbio(int a1, int a2)
{
  return OCSP_REQ_CTX_nbio_d2i(a1, a2, &X509_CRL_it);
}
