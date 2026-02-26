int __fastcall tree_find_sk(_DWORD *a1, int a2)
{
  unsigned int v3; // r0
  char *v5; // [sp+4h] [bp-1Ch] BYREF
  char v6; // [sp+10h] [bp-10h] BYREF
  int v7; // [sp+14h] [bp-Ch]

  v5 = &v6;
  v7 = a2;
  v3 = OPENSSL_sk_find((int)a1, (int)&v5);
  return OPENSSL_sk_value(a1, v3);
}
