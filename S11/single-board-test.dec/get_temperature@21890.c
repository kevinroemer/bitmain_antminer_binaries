int __fastcall get_temperature(int a1)
{
  int v2; // [sp+Ch] [bp+Ch]

  v2 = 0;
  switch ( a1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
      v2 = (unsigned __int8)(get_temperature_0_3() >> (8 * a1));
      break;

    case 4:
    case 5:
    case 6:
    case 7:
      v2 = (unsigned __int8)(get_temperature_4_7() >> (8 * (a1 - 4)));
      break;

    case 8:
    case 9:
    case 10:
    case 11:
      v2 = (unsigned __int8)(get_temperature_8_11() >> (8 * (a1 - 8)));
      break;

    case 12:
    case 13:
    case 14:
    case 15:
      v2 = (unsigned __int8)(get_temperature_12_15() >> (8 * (a1 - 12)));
      break;

    default:
      printf("Chain = %d, but it is wrong! \n", a1);
      break;
  }

  return v2;
}
