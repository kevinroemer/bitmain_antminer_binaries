// local variable allocation has failed, the output may be wrong!
double __cdecl cgpu_runtime(cgpu_info *cgpu)
{
  double result; // r0
  cgpu_info *cgpua; // [sp+4h] [bp-18h]
  timeval now; // [sp+8h] [bp-14h] BYREF
  double dev_runtime; // [sp+10h] [bp-Ch]

  cgpua = cgpu;
  if ( cgpu->dev_start_tv.tv_sec )
  {
    cgtime(&now);
    *(double *)&cgpu = tdiff(&now, &cgpua->dev_start_tv);
  }
  else
  {
    dev_runtime = total_secs;
  }

  LODWORD(result) = cgpu;
  return result;
}
