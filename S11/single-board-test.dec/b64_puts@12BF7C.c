int __fastcall b64_puts(_DWORD *a1, char *s)
{
  size_t v4; // r0

  v4 = strlen(s);
  return b64_write(a1, s, v4);
}
