int *__fastcall i2v_POLICY_MAPPINGS(int a1, _DWORD *a2, int *a3)
{
  int v4; // r4
  char **v5; // r5
  bool v6; // cc
  unsigned int v7; // r1
  int *v9; // [sp+4h] [bp-A4h] BYREF
  char v10[80]; // [sp+8h] [bp-A0h] BYREF
  char v11[80]; // [sp+58h] [bp-50h] BYREF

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

    v5 = (char **)sk_value(a2, v7);
    i2t_ASN1_OBJECT(v10, 80, *v5);
    i2t_ASN1_OBJECT(v11, 80, v5[1]);
    X509V3_add_value(v10, v11, &v9);
  }

  return v9;
}
