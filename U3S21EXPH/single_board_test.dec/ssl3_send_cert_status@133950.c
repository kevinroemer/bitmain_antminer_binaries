int __fastcall ssl3_send_cert_status(int a1)
{
  _BYTE *v3; // r3
  int v4; // r3

  if ( *(_DWORD *)(a1 + 52) != 8704 )
  {
    return ssl3_do_write((_DWORD *)a1, 22);
  }

  if ( BUF_MEM_grow(*(_DWORD *)(a1 + 60), *(_DWORD *)(a1 + 316) + 8) )
  {
    v3 = *(_BYTE **)(*(_DWORD *)(a1 + 60) + 4);
    *v3 = 22;
    v3[1] = (unsigned int)(*(_DWORD *)(a1 + 316) + 4) >> 16;
    v3[2] = (unsigned __int16)(*(_WORD *)(a1 + 316) + 4) >> 8;
    v3[3] = *(_DWORD *)(a1 + 316) + 4;
    v3[4] = *(_DWORD *)(a1 + 296);
    v3[5] = *(_WORD *)(a1 + 318);
    v3[6] = BYTE1(*(_DWORD *)(a1 + 316));
    v3[7] = *(_DWORD *)(a1 + 316);
    sub_4B2D8(v3 + 8, *(const void **)(a1 + 312), *(_DWORD *)(a1 + 316));
    v4 = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 52) = 8705;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 68) = v4 + 8;
    return ssl3_do_write((_DWORD *)a1, 22);
  }

  *(_DWORD *)(a1 + 52) = 5;
  return -1;
}
