bool __fastcall cms_cb(int a1, int **a2, int a3, _DWORD **a4)
{
  int *v5; // r5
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
        goto LABEL_x60A;
      }

      result = 0;
      break;

    case 11:
    case 13:
      return CMS_dataFinal(*a2, a4[1]) > 0;

    case 12:
LABEL_x60A:
      v6 = CMS_dataInit(v5, *a4);
      a4[1] = (_DWORD *)v6;
      result = v6 != 0;
      break;

    default:
      return 1;
  }

  return result;
}
