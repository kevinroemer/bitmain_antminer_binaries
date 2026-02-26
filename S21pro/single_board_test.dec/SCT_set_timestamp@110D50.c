int __fastcall SCT_set_timestamp(int result, __int64 a2)
{
  *(_QWORD *)(result + 24) = a2;
  *(_DWORD *)(result + 60) = 0;
  return result;
}
