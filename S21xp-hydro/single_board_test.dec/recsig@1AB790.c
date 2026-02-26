int __fastcall recsig(int result)
{
  intr_signal = result;
  return result;
}
