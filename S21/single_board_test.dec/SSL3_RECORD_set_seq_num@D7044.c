int __fastcall SSL3_RECORD_set_seq_num(int result, _DWORD *a2)
{
  int v2; // r3

  v2 = a2[1];
  *(_DWORD *)(result + 40) = *a2;
  *(_DWORD *)(result + 44) = v2;
  return result;
}
