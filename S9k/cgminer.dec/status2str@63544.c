const char *__cdecl status2str(alive status)
{
  const char *v1; // r3

  switch ( status )
  {
    case alive::LIFE_WELL:
      v1 = ALIVE;
      break;

    case alive::LIFE_SICK:
      v1 = SICK;
      break;

    case alive::LIFE_DEAD:
      v1 = DEAD;
      break;

    case alive::LIFE_NOSTART:
      v1 = NOSTART;
      break;

    case alive::LIFE_INIT:
      v1 = INIT;
      break;

    default:
      v1 = UNKNOWN;
      break;
  }

  return v1;
}
