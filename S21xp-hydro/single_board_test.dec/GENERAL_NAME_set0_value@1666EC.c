_DWORD *__fastcall GENERAL_NAME_set0_value(_DWORD *result, int a2, int a3)
{
  switch ( a2 )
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
      result[1] = a3;
      break;

    default:
      break;
  }

  *result = a2;
  return result;
}
