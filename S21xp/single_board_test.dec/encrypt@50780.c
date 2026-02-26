int __cdecl encrypt(eeprom_v1 *eeprom, uint8_t *data_in, uint16_t len, uint8_t *data_out)
{
  uint8_t v4; // r3
  uint8_t v5; // r3
  uint8_t iv[16]; // [sp+1Ch] [bp+14h] BYREF
  uint8_t key[32]; // [sp+2Ch] [bp+24h] BYREF
  uint16_t i_1; // [sp+4Ch] [bp+44h]
  uint8_t i_0; // [sp+4Eh] [bp+46h]
  uint8_t i; // [sp+4Fh] [bp+47h]

  for ( i = 0; i <= 31u; ++i )
  {
    if ( i > 15u || i % (eeprom->private.nonce % 3 + 2) )
    {
      v4 = eeprom->private.key_raw[i];
    }
    else
    {
      v4 = eeprom->private.iv_raw[i];
    }

    key[i] = v4;
  }

  for ( i_0 = 0; i_0 <= 15u; ++i_0 )
  {
    if ( i_0 % (eeprom->private.nonce % 3 + 2) )
    {
      v5 = eeprom->private.iv_raw[i_0];
    }
    else
    {
      v5 = eeprom->private.key_raw[i_0];
    }

    iv[i_0] = v5;
  }

  for ( i_1 = 0; i_1 < (unsigned int)len; ++i_1 )
  {
    data_in[i_1] ^= eeprom->private.key_raw[eeprom->data.version];
  }

  if ( len == aes256_encrypt(data_in, len, key, iv, data_out) )
  {
    return 0;
  }
  else
  {
    return -1;
  }
}
