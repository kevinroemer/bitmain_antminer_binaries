int __fastcall ssl3_output_cert_chain(_DWORD *a1, _DWORD *a2)
{
  int result; // r0
  int v4; // r3
  _BYTE *v5; // r2
  int v6; // r3
  int v7; // [sp+4h] [bp-8h] BYREF

  v7 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60) + 3;
  result = ssl_add_cert_chain(a1, a2, &v7);
  if ( result )
  {
    v4 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60);
    v5 = (_BYTE *)(*(_DWORD *)(a1[15] + 4) + v4);
    v7 = v7 - 3 - v4;
    *v5 = BYTE2(v7);
    v5[1] = BYTE1(v7);
    v5[2] = v7;
    v6 = *(_DWORD *)(a1[2] + 100);
    v7 += 3;
    (*(void (__fastcall **)(_DWORD *, int))(v6 + 64))(a1, 11);
    return v7 + *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60);
  }

  return result;
}
