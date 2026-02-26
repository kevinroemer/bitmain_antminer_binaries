bool __cdecl submit_nonce_direct(thr_info *thr, work *work, unsigned int nonce)
{
  work *work_out; // [sp+10h] [bp+10h]

  *(_DWORD *)&work->data[76] = nonce;
  work_out = copy_work_noffset(work, 0);
  submit_work_async(work_out);
  return 1;
}
