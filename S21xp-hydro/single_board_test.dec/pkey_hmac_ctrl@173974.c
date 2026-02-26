int __fastcall pkey_hmac_ctrl(int *a1, int a2, int a3, int a4)
{
  int *v4; // r5
  int result; // r0

  v4 = (int *)a1[5];
  switch ( a2 )
  {
    case 6:
      result = a4 == 0;
      if ( a3 <= 0 )
      {
        result = 0;
      }

      if ( result )
      {
        return 0;
      }

      else if ( a3 >= -1 )
      {
        return ASN1_OCTET_STRING_set(v4 + 1, a4, a3) != 0;
      }

      break;

    case 7:
      return HMAC_Init_ex(v4 + 5, *(const void **)(*(_DWORD *)(a1[2] + 20) + 8), **(_DWORD **)(a1[2] + 20), *v4, a1[1]);

    case 1:
      *v4 = a4;
      return 1;

    default:
      return -2;
  }

  return result;
}
