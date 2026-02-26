int __fastcall dump_to_strbuffer(int a1, int a2, int a3)
{
  return strbuffer_append_bytes(a3, a1, a2);
}
