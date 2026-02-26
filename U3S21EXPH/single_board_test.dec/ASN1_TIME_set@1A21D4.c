_DWORD *__fastcall ASN1_TIME_set(_DWORD *a1, int a2)
{
  int v3; // r0
  int v5; // [sp+8h] [bp-34h] BYREF
  _BYTE v6[44]; // [sp+Ch] [bp-30h] BYREF

  v5 = a2;
  v3 = OPENSSL_gmtime(&v5, v6);
  if ( v3 )
  {
    if ( (unsigned int)(*(_DWORD *)(v3 + 20) - 50) > 99 )
    {
      return ASN1_GENERALIZEDTIME_adj(a1, v5, 0, 0);
    }
    else
    {
      return ASN1_UTCTIME_adj(a1, v5, 0, 0);
    }
  }
  else
  {
    ERR_put_error(13, 217, 173, (int)"a_time.c", 115);
    return nullptr;
  }
}
