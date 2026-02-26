int __fastcall SCT_CTX_set_time(int result, __int64 a2)
{
  *(_QWORD *)(result + 40) = a2;
  return result;
}
