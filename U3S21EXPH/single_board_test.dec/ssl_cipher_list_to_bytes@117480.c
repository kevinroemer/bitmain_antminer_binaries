int __fastcall ssl_cipher_list_to_bytes(_DWORD *a1, int a2, int a3, int (*a4)(void))
{
  _DWORD *v8; // r6
  int v9; // r11
  int v10; // r7
  int v11; // r4
  bool v12; // cc
  int v13; // r1
  _DWORD *v14; // r0

  v8 = (_DWORD *)a1[38];
  v9 = a1[100];
  ssl_set_client_disabled(a1);
  if ( !a2 )
  {
    return 0;
  }

  if ( !a4 )
  {
    a4 = *(int (**)(void))(a1[2] + 76);
  }

  v10 = a3;
  v11 = 0;
  while ( 1 )
  {
    v12 = v11 < sk_num(a2);
    v13 = v11++;
    if ( !v12 )
    {
      break;
    }

    v14 = (_DWORD *)sk_value(a2, v13);
    if ( (v8[6] & v14[7]) == 0 && (v8[2] & v14[3]) == 0 && (v8[3] & v14[4]) == 0 )
    {
      v10 += a4();
    }
  }

  if ( v10 == a3 )
  {
    return v10 - a3;
  }

  if ( v9 )
  {
    if ( (a1[65] & 0x80) == 0 )
    {
      return v10 - a3;
    }
  }
  else
  {
    v10 += ((int (__fastcall *)(void *, int))a4)(&scsv_21344, v10);
    if ( (a1[65] & 0x80) == 0 )
    {
      return v10 - a3;
    }
  }

  return v10 + ((int (__fastcall *)(void *, int))a4)(&scsv_21345, v10) - a3;
}
