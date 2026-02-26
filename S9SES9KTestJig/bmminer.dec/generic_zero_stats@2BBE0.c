void __cdecl generic_zero_stats(cgpu_info *cgpu)
{
  cgpu->hw_errors = 0;
  cgpu->diff_rejected = 0.0;
  cgpu->diff_accepted = cgpu->diff_rejected;
}
