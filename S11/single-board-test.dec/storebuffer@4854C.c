int __fastcall storebuffer(int result, _DWORD *a2)
{
  result = (unsigned __int8)result;
  *(_BYTE *)(*a2)++ = result;
  return result;
}
