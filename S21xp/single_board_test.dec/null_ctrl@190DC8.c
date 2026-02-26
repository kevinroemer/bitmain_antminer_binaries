int __fastcall null_ctrl(int a1, int a2)
{
  int result; // r0

  switch ( a2 )
  {
    case 1:
    case 2:
    case 4:
    case 9:
    case 11:
    case 12:
      result = 1;
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
