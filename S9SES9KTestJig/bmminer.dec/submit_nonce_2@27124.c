void __cdecl submit_nonce_2(work *work)
{
  work *work_out; // [sp+Ch] [bp+Ch]

  work_out = copy_work_noffset(work, 0);
  submit_work_async(work_out);
}
