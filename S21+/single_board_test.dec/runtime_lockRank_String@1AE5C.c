// runtime.lockRank.String
string __gostk runtime_lockRank_String(int rank)
{
  string result; // [sp+8h] [bp+8h]

  if ( rank )
  {
    if ( rank == 1000 )
    {
      result.str = (uint8 *)"LEAF";
      result.len = 4;
    }

    else if ( rank >= 0 && rank < runtime_lockNames.len )
    {
      return runtime_lockNames.array[rank];
    }
    else
    {
      result.str = (uint8 *)"BAD RANK";
      result.len = 8;
    }
  }
  else
  {
    result.str = (uint8 *)"UNKNOWN";
    result.len = 7;
  }

  return result;
}
