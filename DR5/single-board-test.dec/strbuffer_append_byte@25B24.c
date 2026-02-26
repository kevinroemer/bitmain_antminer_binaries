int __fastcall strbuffer_append_byte(int a1, char a2)
{
  char v3; // [sp+3h] [bp+3h] BYREF
  int v4; // [sp+4h] [bp+4h]

  v4 = a1;
  v3 = a2;
  return strbuffer_append_bytes(a1, &v3, 1);
}
