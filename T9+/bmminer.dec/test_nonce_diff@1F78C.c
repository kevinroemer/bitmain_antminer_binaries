bool __fastcall test_nonce_diff(work *work, unsigned int nonce, double diff)
{
  double v3; // d0

  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(work);
  return (unsigned __int64)(4294901760.0 / v3) >= *(_QWORD *)&work->hash[24];
}
