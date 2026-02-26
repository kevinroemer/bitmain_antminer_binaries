int __fastcall tls_get_ticket_from_client(int *a1, size_t *a2, int *a3)
{
  int v3; // r5
  size_t v8; // r3

  v3 = *a1;
  *a3 = 0;
  a1[343] = 0;
  if ( v3 > 768 && tls_use_ticket((int)a1) && (v8 = a2[154], *(_DWORD *)(v8 + 152)) )
  {
    return tls_decrypt_ticket(a1, *(char **)(v8 + 144), *(_DWORD *)(v8 + 148), a2 + 11, a2[10], a3);
  }
  else
  {
    return 2;
  }
}
