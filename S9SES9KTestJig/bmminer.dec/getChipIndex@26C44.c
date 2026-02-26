int __cdecl getChipIndex(char *nonce4)
{
  unsigned __int8 nonce_bytes[4]; // [sp+Ch] [bp+Ch] BYREF
  char nonce[12]; // [sp+10h] [bp+10h] BYREF

  if ( !Hex2Bin(nonce, nonce_bytes) )
  {
    return -1;
  }

  return nonce_bytes[0] >> 2;
}
