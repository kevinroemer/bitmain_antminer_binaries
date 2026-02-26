void __cdecl reverse(uint8_t *in, int32_t in_len)
{
  uint8_t tmp; // [sp+Bh] [bp+Bh]
  int32_t i; // [sp+Ch] [bp+Ch]

  for ( i = 0; in_len / 2 > i; ++i )
  {
    tmp = in[in_len - 1 - i];
    in[in_len - 1 - i] = in[i];
    in[i] = tmp;
  }
}
