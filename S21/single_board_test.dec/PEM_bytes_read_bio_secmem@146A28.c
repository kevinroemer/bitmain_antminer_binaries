int __fastcall PEM_bytes_read_bio_secmem(
        int *a1,
        int *a2,
        char **a3,
        int a4,
        _DWORD *a5,
        int (__fastcall *a6)(_BYTE *, int, _DWORD, char *),
        char *a7)
{
  return pem_bytes_read_bio_flags(a1, a2, a3, a4, a5, a6, a7, 3);
}
