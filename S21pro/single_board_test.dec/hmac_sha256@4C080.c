void __cdecl hmac_sha256(uint8_t *out, const uint8_t *data, size_t data_len, const uint8_t *key, size_t key_len)
{
  const unsigned __int8 *keya; // [sp+0h] [bp+0h]
  uint8_t kx[64]; // [sp+10h] [bp+10h] BYREF
  uint8_t kh[32]; // [sp+50h] [bp+50h] BYREF
  sha2_context ss; // [sp+70h] [bp+70h] BYREF
  size_t i_2; // [sp+158h] [bp+158h]
  size_t i_1; // [sp+15Ch] [bp+15Ch]
  size_t i_0; // [sp+160h] [bp+160h]
  size_t i; // [sp+164h] [bp+164h]

  keya = key;
  if ( out )
  {
    if ( data )
    {
      if ( key )
      {
        if ( key_len > 64 )
        {
          sha2_starts(&ss);
          sha2_update(&ss, keya, key_len);
          sha2_finish(&ss, kh);
          key_len = 32;
          keya = kh;
        }

        for ( i = 0; i < key_len; ++i )
        {
          kx[i] = keya[i] ^ 0x36;
        }

        for ( i_0 = key_len; i_0 <= 63; ++i_0 )
        {
          kx[i_0] = 54;
        }

        sha2_starts(&ss);
        sha2_update(&ss, kx, 64);
        sha2_update(&ss, data, data_len);
        sha2_finish(&ss, out);
        for ( i_1 = 0; i_1 < key_len; ++i_1 )
        {
          kx[i_1] = keya[i_1] ^ 0x5C;
        }

        for ( i_2 = key_len; i_2 <= 63; ++i_2 )
        {
          kx[i_2] = 92;
        }

        sha2_starts(&ss);
        sha2_update(&ss, kx, 64);
        sha2_update(&ss, out, 32);
        sha2_finish(&ss, out);
      }
    }
  }
}
