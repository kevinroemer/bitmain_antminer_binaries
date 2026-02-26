int __fastcall ssl3_output_cert_chain(int a1)
{
  int result; // r0
  int v3; // r3
  _BYTE *v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-8h]

  v6 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60) + 3;
  result = ssl_add_cert_chain();
  if ( result )
  {
    v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
    v4 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 60) + 4) + v3);
    v6 = v6 - 3 - v3;
    *v4 = BYTE2(v6);
    v4[1] = BYTE1(v6);
    v4[2] = v6;
    v5 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
    v6 += 3;
    (*(void (__fastcall **)(int, int))(v5 + 64))(a1, 11);
    return v6 + *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
  }

  return result;
}
