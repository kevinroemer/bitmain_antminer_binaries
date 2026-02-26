// attributes: thunk
void __fastcall ocsp_nonce_free(_DWORD *ptr)
{
  ASN1_STRING_free(ptr);
}
