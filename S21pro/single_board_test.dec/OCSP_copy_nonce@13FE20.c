int __fastcall OCSP_copy_nonce(int a1, int a2)
{
  if ( OCSP_REQUEST_get_ext_by_NID(a2) < 0 )
  {
    return 2;
  }

  OCSP_REQUEST_get_ext(a2);
  return OCSP_BASICRESP_add_ext(a1);
}
