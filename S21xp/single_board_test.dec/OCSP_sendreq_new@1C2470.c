_DWORD *__fastcall OCSP_sendreq_new(int a1, const char *a2, size_t *a3, int a4)
{
  _DWORD *v6; // r0
  _DWORD *v7; // r4

  v6 = OCSP_REQ_CTX_new(a1, a4);
  v7 = v6;
  if ( v6 )
  {
    if ( OCSP_REQ_CTX_http(v6, "POST", a2) && (!a3 || OCSP_REQ_CTX_set1_req(v7, a3)) )
    {
      return v7;
    }

    OCSP_REQ_CTX_free((int)v7);
  }

  return nullptr;
}
