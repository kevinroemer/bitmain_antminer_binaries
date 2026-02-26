int __fastcall Curl_unencode_cleanup(int result)
{
  int v1; // r4

  v1 = *(_DWORD *)result;
  if ( *(_DWORD *)(*(_DWORD *)result + 224) )
  {
    result = inflateEnd(v1 + 228);
    *(_DWORD *)(v1 + 224) = 0;
  }

  return result;
}
