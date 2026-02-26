int __fastcall ssl2_peek(int a1, void *a2, int a3)
{
  return ssl2_read_internal(a1, a2, a3, 1);
}
