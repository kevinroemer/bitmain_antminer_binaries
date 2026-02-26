int __fastcall PEM_write_bio_PKCS8PrivateKey_nid(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int (__fastcall *a6)(unsigned __int8 *, int, int, const char *),
        const char *a7)
{
  return do_pk8pkey(a1, a2, 0, a3, 0, a4, a5, a6, a7);
}
