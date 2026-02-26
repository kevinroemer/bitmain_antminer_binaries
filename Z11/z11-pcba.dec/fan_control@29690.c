int __fastcall fan_control(char a1)
{
  int result; // r0

  switch ( a1 )
  {
    case 0:
      result = set_fan_speed(100);
      break;

    case 1:
      result = set_fan_speed(655450);
      break;

    case 2:
      result = set_fan_speed(1310800);
      break;

    case 3:
      result = set_fan_speed(1966150);
      break;

    case 4:
      result = set_fan_speed(2621500);
      break;

    case 5:
      result = set_fan_speed(3276850);
      break;

    case 6:
      result = set_fan_speed(3932200);
      break;

    case 7:
      result = set_fan_speed(4587550);
      break;

    case 8:
      result = set_fan_speed(5242900);
      break;

    case 9:
      result = set_fan_speed(5898250);
      break;

    default:
      result = set_fan_speed(6553600);
      break;
  }

  return result;
}
