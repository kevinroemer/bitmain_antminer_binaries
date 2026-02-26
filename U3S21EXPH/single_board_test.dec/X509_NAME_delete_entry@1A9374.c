int __fastcall X509_NAME_delete_entry(int *a1, int a2)
{
  int v3; // r4
  _DWORD *v4; // r5
  int v5; // r7
  int v6; // r6
  int v7; // r8
  int v8; // r0

  v3 = a2;
  if ( !a1 || sk_num(*a1) <= a2 || v3 < 0 )
  {
    return 0;
  }

  v4 = (_DWORD *)*a1;
  v5 = sk_delete((int *)*a1, v3);
  v6 = sk_num((int)v4);
  a1[1] = 1;
  if ( v3 != v6 )
  {
    if ( v3 )
    {
      v7 = *(_DWORD *)(sk_value(v4, v3 - 1) + 8);
    }
    else
    {
      v7 = *(_DWORD *)(v5 + 8) - 1;
    }

    if ( *(_DWORD *)(sk_value(v4, v3) + 8) > v7 + 1 && v3 < v6 )
    {
      do
      {
        v8 = sk_value(v4, v3++);
        --*(_DWORD *)(v8 + 8);
      }
      while ( v3 != v6 );
    }
  }

  return v5;
}
