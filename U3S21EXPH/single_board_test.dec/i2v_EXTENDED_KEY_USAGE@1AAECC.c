int *__fastcall i2v_EXTENDED_KEY_USAGE(int a1, _DWORD *a2, int *a3)
{
  int v4; // r4
  char *v5; // r0
  bool v6; // cc
  unsigned int v7; // r1
  int *v9; // [sp+4h] [bp-58h] BYREF
  char v10[84]; // [sp+8h] [bp-54h] BYREF

  v9 = a3;
  v4 = 0;
  while ( 1 )
  {
    v6 = v4 < sk_num((int)a2);
    v7 = v4++;
    if ( !v6 )
    {
      break;
    }

    v5 = (char *)sk_value(a2, v7);
    i2t_ASN1_OBJECT(v10, 80, v5);
    X509V3_add_value(nullptr, v10, &v9);
  }

  return v9;
}
