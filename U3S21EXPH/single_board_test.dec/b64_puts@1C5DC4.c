int __fastcall b64_puts(_DWORD *a1, char *a2)
{
  size_t v4; // r0

  v4 = sub_4B2A4(a2);
  return b64_write(a1, a2, v4);
}
