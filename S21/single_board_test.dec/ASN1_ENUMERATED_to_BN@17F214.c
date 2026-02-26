_DWORD *__fastcall ASN1_ENUMERATED_to_BN(int a1, _DWORD *a2)
{
  _DWORD *result; // r0
  _DWORD *v4; // r5

  if ( (*(_DWORD *)(a1 + 4) & 0xFFFFFEFF) == 10 )
  {
    result = BN_bin2bn(*(_BYTE **)(a1 + 8), *(_DWORD *)a1, a2);
    v4 = result;
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 )
      {
        BN_set_negative((_BOOL4)result, 1);
        return v4;
      }
    }
    else
    {
      ERR_put_error(13, 228, 105, (int)"crypto/asn1/a_int.c", 505);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(13, 228, 225, (int)"crypto/asn1/a_int.c", 499);
    return nullptr;
  }

  return result;
}
