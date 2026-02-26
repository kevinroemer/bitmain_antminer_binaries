int __fastcall OCSP_REQ_CTX_set1_req(_DWORD *a1, size_t *a2)
{
  return OCSP_REQ_CTX_i2d(a1, OCSP_REQUEST_it, a2);
}
