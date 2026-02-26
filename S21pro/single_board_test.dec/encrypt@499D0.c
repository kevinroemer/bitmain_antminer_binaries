int __cdecl encrypt(eeprom_v1 *eeprom, uint8_t *data_in, uint16_t len, uint8_t *data_out)
{
  uint8_t v5; // r3
  uint8_t v6; // r3
  uint8_t iv[16]; // [sp+18h] [bp+10h] BYREF
  uint8_t key[32]; // [sp+28h] [bp+20h] BYREF
  uint8_t *tmp; // [sp+48h] [bp+40h]
  uint16_t i_1; // [sp+4Ch] [bp+44h]
  uint8_t i_0; // [sp+4Eh] [bp+46h]
  uint8_t i; // [sp+4Fh] [bp+47h]

  tmp = (uint8_t *)malloc(len);
  if ( !tmp )
  {
    return -1;
  }

  memcpy(tmp, data_in, len);
  for ( i = 0; i <= 31u; ++i )
  {
    if ( i > 15u || i % (eeprom->private.nonce % 3 + 2) )
    {
      v5 = eeprom->private.key_raw[i];
    }
    else
    {
      v5 = eeprom->private.iv_raw[i];
    }

    key[i] = v5;
  }

  for ( i_0 = 0; i_0 <= 15u; ++i_0 )
  {
    if ( i_0 % (eeprom->private.nonce % 3 + 2) )
    {
      v6 = eeprom->private.iv_raw[i_0];
    }
    else
    {
      v6 = eeprom->private.key_raw[i_0];
    }

    iv[i_0] = v6;
  }

  for ( i_1 = 0; i_1 < (unsigned int)len; ++i_1 )
  {
    tmp[i_1] ^= eeprom->private.key_raw[eeprom->data.version];
  }

  if ( len == aes256_encrypt(tmp, len, key, iv, data_out) )
  {
    free(tmp);
    return 0;
  }
  else
  {
    free(tmp);
    return -1;
  }
}
