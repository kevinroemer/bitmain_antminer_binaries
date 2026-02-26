void __fastcall submit_nonce_2(work *work)
{
  work *v1; // r0

  v1 = copy_work_noffset(work, 0);
  submit_work_async(v1);
}
