ssize_t __fastcall v9_key_read(void *a1, size_t a2)
{
  lseek(dword_F2994, 0, 0);
  return read(dword_F2994, a1, a2);
}
