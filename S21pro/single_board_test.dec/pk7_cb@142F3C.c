bool __fastcall pk7_cb(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v6; // r0
  _BOOL4 result; // r0

  switch ( a1 )
  {
    case 10:
      if ( PKCS7_stream(a4 + 2, *a2) > 0 )
      {
        goto LABEL_xF5E;
      }

      result = 0;
      break;

    case 11:
    case 13:
      result = PKCS7_dataFinal(*a2, a4[1]) > 0;
      break;

    case 12:
LABEL_xF5E:
      v6 = PKCS7_dataInit(*a2, *a4);
      a4[1] = v6;
      result = v6 != 0;
      break;

    default:
      result = 1;
      break;
  }

  return result;
}
