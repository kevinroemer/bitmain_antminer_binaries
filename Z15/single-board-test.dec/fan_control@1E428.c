void __cdecl fan_control(unsigned __int8 level)
{
  switch ( level )
  {
    case 0u:
      set_fan_speed(100u);
      break;

    case 1u:
      set_fan_speed(655450u);
      break;

    case 2u:
      set_fan_speed(1310800u);
      break;

    case 3u:
      set_fan_speed(1966150u);
      break;

    case 4u:
      set_fan_speed(2621500u);
      break;

    case 5u:
      set_fan_speed(3276850u);
      break;

    case 6u:
      set_fan_speed(3932200u);
      break;

    case 7u:
      set_fan_speed(4587550u);
      break;

    case 8u:
      set_fan_speed(5242900u);
      break;

    case 9u:
      set_fan_speed(5898250u);
      break;

    default:
      set_fan_speed(6553600u);
      break;
  }
}
