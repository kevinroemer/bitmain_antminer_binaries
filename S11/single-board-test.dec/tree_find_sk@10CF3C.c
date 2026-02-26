int __fastcall tree_find_sk(_DWORD *a1, int a2)
{
  unsigned int v3; // r1
  char *v5; // [sp+4h] [bp-1Ch] BYREF
  char v6; // [sp+10h] [bp-10h] BYREF
  int v7; // [sp+14h] [bp-Ch]

  v5 = &v6;
  v7 = a2;
  v3 = sk_find((int)a1, (int)&v5);
  if ( v3 == -1 )
  {
    return 0;
  }
  else
  {
    return sk_value(a1, v3);
  }
}
