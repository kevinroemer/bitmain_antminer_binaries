bool __fastcall cms_cb(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v5; // r5
  int v6; // r0
  _BOOL4 result; // r0

  if ( !a2 )
  {
    return 1;
  }

  v5 = *a2;
  switch ( a1 )
  {
    case 10:
      if ( CMS_stream(a4 + 2, *a2) > 0 )
      {
        goto LABEL_x594;
      }

      result = 0;
      break;

    case 11:
    case 13:
      result = CMS_dataFinal(v5, a4[1]) > 0;
      break;

    case 12:
LABEL_x594:
      v6 = CMS_dataInit(v5, *a4);
      a4[1] = v6;
      result = v6 != 0;
      break;

    default:
      result = 1;
      break;
  }

  return result;
}
