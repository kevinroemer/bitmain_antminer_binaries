int __cdecl Base64encode_len(int len)
{
  return 4 * ((len + 2) / 3) + 1;
}
