int __fastcall PEM_read_bio_X509_AUX(_DWORD *a1, int a2, int (__fastcall *a3)(_BYTE *, int, _DWORD, char *), char *a4)
{
  return PEM_ASN1_read_bio(
           (int (__fastcall *)(int, void **, int))d2i_X509_AUX,
           (int)"TRUSTED CERTIFICATE",
           a1,
           a2,
           a3,
           a4);
}
