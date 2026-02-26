int __fastcall OCSP_sendreq_nbio(int *a1, int *a2)
{
  return OCSP_REQ_CTX_nbio_d2i(a2, a1, OCSP_RESPONSE_it);
}
