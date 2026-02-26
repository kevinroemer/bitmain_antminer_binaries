uint32_t __cdecl buf_to_uint32(char *data)
{
  int result; // [sp+8h] [bp+8h]
  size_t i; // [sp+Ch] [bp+Ch]

  result = 0;
  for ( i = 0; i <= 3; ++i )
  {
    result = (unsigned __int8)data[i] | (result << 8);
  }

  return result;
}
