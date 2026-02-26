int __fastcall getBoardLowestHashrateByVoltage(int a1)
{
  int v1; // r3

  switch ( a1 )
  {
    case 0:
      v1 = 4125;
      break;

    case 1:
      v1 = 3875;
      break;

    case 2:
      v1 = 3625;
      break;

    case 3:
      v1 = 3375;
      break;

    case 4:
      v1 = 3125;
      break;

    case 5:
      v1 = 2875;
      break;

    case 6:
      v1 = 2625;
      break;

    case 7:
      v1 = 2375;
      break;

    case 8:
      v1 = 2125;
      break;

    case 9:
      v1 = 1875;
      break;

    default:
      v1 = 4125;
      break;
  }

  return v1;
}
