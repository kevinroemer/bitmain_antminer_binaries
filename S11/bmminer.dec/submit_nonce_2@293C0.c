void __fastcall submit_nonce_2(int a1)
{
  _DWORD *work; // r4
  int v3; // r1

  work = (_DWORD *)make_work();
  copy_work((int)work, a1, 0);
  submit_work_async(work, v3);
}
