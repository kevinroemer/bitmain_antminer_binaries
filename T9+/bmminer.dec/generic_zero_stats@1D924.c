void __fastcall generic_zero_stats(cgpu_info *cgpu)
{
  cgpu->diff_rejected = 0.0;
  cgpu->hw_errors = 0;
  cgpu->diff_accepted = 0.0;
}
