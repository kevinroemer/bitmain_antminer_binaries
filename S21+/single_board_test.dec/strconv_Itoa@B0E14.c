// strconv.Itoa
string __gostk strconv_Itoa(int i)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return strconv_FormatInt(i, 10);
}
