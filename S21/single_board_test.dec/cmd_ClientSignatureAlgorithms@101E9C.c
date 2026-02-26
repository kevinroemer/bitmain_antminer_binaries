bool __fastcall cmd_ClientSignatureAlgorithms(int a1, int *a2)
{
  _DWORD *v2; // r2
  int v3; // r0

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    v3 = SSL_ctrl(v2, 102, 0, a2);
  }
  else
  {
    v3 = SSL_CTX_ctrl(*(_DWORD *)(a1 + 12), 102, 0, (int)a2);
  }

  return v3 > 0;
}
