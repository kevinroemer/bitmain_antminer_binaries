int __fastcall OCSP_response_status(_DWORD *a1)
{
  return ASN1_ENUMERATED_get(*a1);
}
