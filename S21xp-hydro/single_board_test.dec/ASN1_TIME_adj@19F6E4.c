_DWORD *__fastcall ASN1_TIME_adj(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r0
  int v8; // r6
  bool v9; // zf
  _DWORD *result; // r0
  int v11; // [sp+Ch] [bp-38h] BYREF
  _BYTE v12[44]; // [sp+14h] [bp-30h] BYREF

  v11 = a2;
  v7 = OPENSSL_gmtime(&v11, v12);
  v8 = v7;
  if ( v7 )
  {
    v9 = a3 == 0;
    if ( !a3 )
    {
      v9 = a4 == 0;
    }

    if ( v9 || (result = (_DWORD *)OPENSSL_gmtime_adj(v7, a3, a4)) != nullptr )
    {
      if ( (unsigned int)(*(_DWORD *)(v8 + 20) - 50) <= 99 )
      {
        return ASN1_UTCTIME_adj(a1, v11, a3, a4);
      }
      else
      {
        return ASN1_GENERALIZEDTIME_adj(a1, v11, a3, a4);
      }
    }
  }
  else
  {
    ERR_put_error(13, 217, 173, (int)"a_time.c", 115);
    return nullptr;
  }

  return result;
}
