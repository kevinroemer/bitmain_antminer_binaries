int __fastcall GENERAL_NAME_get0_value(_DWORD *a1, _DWORD *a2)
{
  int result; // r0

  if ( a2 )
  {
    *a2 = *a1;
  }

  switch ( *a1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      result = a1[1];
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
