int __fastcall ssl3_send_next_proto(int a1)
{
  size_t v3; // r6
  char v4; // r9
  _BYTE *v5; // r5
  size_t v6; // r7
  size_t v7; // r0
  size_t v8; // r6

  if ( *(_DWORD *)(a1 + 52) == 4608 )
  {
    v3 = *(unsigned __int8 *)(a1 + 376);
    v4 = v3 + 2;
    v5 = *(_BYTE **)(*(_DWORD *)(a1 + 60) + 4);
    v6 = 32 - ((v3 + 2) & 0x1F);
    v5[4] = v3;
    sub_4B2D8(v5 + 5, *(const void **)(a1 + 372), v3);
    v7 = v3 + 6;
    v5[v3 + 5] = v6;
    v8 = v6 + v3;
    memset(&v5[v7], 0, v6);
    v5[3] = v6 + v4;
    *v5 = 67;
    v5[2] = (unsigned __int16)(v8 + 2) >> 8;
    v5[1] = 0;
    *(_DWORD *)(a1 + 68) = v8 + 6;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 52) = 4609;
  }

  return ssl3_do_write(a1, 22);
}
