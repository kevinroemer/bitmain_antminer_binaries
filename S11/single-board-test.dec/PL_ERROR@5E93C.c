int __fastcall PL_ERROR(int result, int a2)
{
  int *v3; // r3
  int v4; // r4
  int v5; // r1

  v3 = *(int **)(*(_DWORD *)result + 34536);
  v4 = *v3;
  v5 = *(_DWORD *)(*v3 + 16);
  if ( v5 )
  {
    result = Curl_fileinfo_dtor(0, v5);
  }

  *(_DWORD *)(v4 + 12) = a2;
  *(_DWORD *)(v4 + 16) = 0;
  return result;
}
