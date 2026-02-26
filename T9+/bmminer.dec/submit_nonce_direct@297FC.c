bool __fastcall submit_nonce_direct(thr_info *thr, work *work, unsigned int nonce)
{
  work *v3; // r0

  *(_DWORD *)&work->data[76] = nonce;
  v3 = copy_work_noffset(work, 0);
  submit_work_async(v3);
  return 1;
}
