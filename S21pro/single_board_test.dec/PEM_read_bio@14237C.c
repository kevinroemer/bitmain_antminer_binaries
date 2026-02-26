int __fastcall PEM_read_bio(_DWORD *a1, char **a2, void **a3, int *a4, _DWORD *a5)
{
  return PEM_read_bio_ex(a1, a2, a3, a4, a5, 2);
}
