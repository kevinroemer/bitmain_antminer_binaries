int __fastcall submit_nonce_direct(int a1, int a2, int a3)
{
  _DWORD *work; // r5
  int v5; // r1

  *(_DWORD *)(a2 + 76) = a3;
  work = (_DWORD *)make_work();
  copy_work((int)work, a2, 0);
  submit_work_async(work, v5);
  return 1;
}
