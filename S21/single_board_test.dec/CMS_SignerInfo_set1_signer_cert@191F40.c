int __fastcall CMS_SignerInfo_set1_signer_cert(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    X509_up_ref(a2);
    EVP_PKEY_free(*(_DWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 32) = X509_get_pubkey(a2);
  }

  result = X509_free(*(_DWORD *)(a1 + 28));
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
