unsigned int __fastcall get_protocol_family(unsigned int result)
{
  if ( result == 8192 )
  {
    return 4096;
  }

  if ( result > 8192 )
  {
    if ( result != 1048576 )
    {
      if ( result <= 1048576 )
      {
        if ( result == 65536 )
        {
          return 65536;
        }

        if ( result <= 65536 )
        {
          if ( result == 16384 || result == 32768 )
          {
            return 16384;
          }

          return 0;
        }

        if ( result == 262144 )
        {
          return result;
        }

        if ( result != 524288 )
        {
          if ( result != 131072 )
          {
            return 0;
          }

          return 65536;
        }

        return 524288;
      }

      if ( result != 16777216 )
      {
        if ( result > 16777216 )
        {
          if ( result == 67108864 || result == 134217728 )
          {
            return 67108864;
          }

          if ( result != 33554432 )
          {
            return 0;
          }

          return result;
        }

        if ( result == 4194304 )
        {
          return result;
        }

        if ( result != 8388608 )
        {
          if ( result != 2097152 )
          {
            return 0;
          }

          return result;
        }

        return 524288;
      }
    }

    return 1048576;
  }

  if ( result == 64 )
  {
    return result;
  }

  if ( result > 64 )
  {
    if ( result == 512 )
    {
      return result;
    }

    if ( result <= 512 )
    {
      if ( result == 128 || result == 256 )
      {
        return 4096;
      }

      return 0;
    }

    if ( result == 2048 )
    {
      return result;
    }

    if ( result == 4096 )
    {
      return 4096;
    }

    if ( result != 1024 )
    {
      return 0;
    }
  }
  else
  {
    if ( result == 4 )
    {
      return 4096;
    }

    if ( result <= 4 )
    {
      return result - 1 <= 1;
    }

    if ( result != 16 && result != 32 )
    {
      if ( result == 8 )
      {
        return 4096;
      }

      return 0;
    }
  }

  return result;
}
