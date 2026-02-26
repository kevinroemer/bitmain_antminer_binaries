int __fastcall pkey_hmac_ctrl(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // r4
  int result; // r0
  _BOOL4 v6; // r1
  int v7; // r5

  v4 = (_DWORD *)a1[5];
  switch ( a2 )
  {
    case 6:
      v6 = a4 == 0;
      if ( a3 <= 0 )
      {
        v6 = 0;
      }

      result = 0;
      if ( a3 < -1 )
      {
        v7 = v6 | 1;
      }
      else
      {
        v7 = v6;
      }

      if ( !v7 )
      {
        return ASN1_OCTET_STRING_set(v4 + 1, a4, a3) != 0;
      }

      break;

    case 7:
      return HMAC_Init_ex(v4[5], *(_DWORD *)(*(_DWORD *)(a1[2] + 24) + 8), **(_DWORD **)(a1[2] + 24), *v4, a1[1]) != 0;

    case 1:
      *v4 = a4;
      return 1;

    default:
      return -2;
  }

  return result;
}
