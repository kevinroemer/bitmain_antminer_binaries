ssize_t __fastcall v9_key_read(void *a1, size_t a2)
{
  lseek(dword_F34A8, 0, 0);
  return read(dword_F34A8, a1, a2);
}
