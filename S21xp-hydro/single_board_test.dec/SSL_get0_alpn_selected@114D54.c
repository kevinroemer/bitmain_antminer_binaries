int __fastcall SSL_get0_alpn_selected(int result, _DWORD *a2, _DWORD *a3)
{
  int v3; // r3
  int v4; // r3

  *a2 = 0;
  v3 = *(_DWORD *)(result + 88);
  if ( v3 && (v4 = *(_DWORD *)(v3 + 1060), (*a2 = v4) != 0) )
  {
    *a3 = *(_DWORD *)(*(_DWORD *)(result + 88) + 1064);
  }
  else
  {
    *a3 = 0;
  }

  return result;
}
