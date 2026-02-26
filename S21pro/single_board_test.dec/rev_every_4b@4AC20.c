void __cdecl rev_every_4b(uint8_t *in, int32_t in_len)
{
  int32_t i; // [sp+Ch] [bp+Ch]

  if ( (in_len & 3) == 0 )
  {
    for ( i = 0; i < in_len; i += 4 )
    {
      reverse(&in[i], 4);
    }
  }
}
