int __fastcall ASN1_TIME_diff(int a1, int a2, int *a3, int *a4)
{
  int v7; // r4
  _DWORD *v9; // r0
  int v10; // r3
  _DWORD *v11; // r0
  time_t v12; // [sp+4h] [bp-5Ch] BYREF
  int v13[11]; // [sp+8h] [bp-58h] BYREF
  int v14[11]; // [sp+34h] [bp-2Ch] BYREF

  if ( a3 )
  {
    v7 = a3[1];
    if ( v7 == 23 )
    {
      v9 = (_DWORD *)asn1_utctime_to_tm(v13, a3);
    }
    else
    {
      if ( v7 != 24 )
      {
        return 0;
      }

      v9 = asn1_generalizedtime_to_tm(v13, a3);
    }
  }
  else
  {
    sub_4B444(&v12);
    v9 = (_DWORD *)(OPENSSL_gmtime(&v12, v13) != 0);
  }

  if ( v9 )
  {
    if ( a4 )
    {
      v10 = a4[1];
      if ( v10 == 23 )
      {
        v11 = (_DWORD *)asn1_utctime_to_tm(v14, a4);
      }
      else
      {
        if ( v10 != 24 )
        {
          return 0;
        }

        v11 = asn1_generalizedtime_to_tm(v14, a4);
      }
    }
    else
    {
      sub_4B444(&v12);
      v11 = (_DWORD *)(OPENSSL_gmtime(&v12, v14) != 0);
    }

    if ( v11 )
    {
      return OPENSSL_gmtime_diff(a1, a2, v13, v14);
    }
  }

  return 0;
}
