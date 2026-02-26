int __fastcall ssl_add_serverhello_renegotiate_ext(int a1, _BYTE *a2, _DWORD *a3, int a4)
{
  int v6; // r0
  _BYTE *v7; // r5

  if ( !a2 )
  {
    goto LABEL_xCB8;
  }

  v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980) + *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 1045);
  if ( v6 < a4 )
  {
    *a2 = v6;
    v7 = a2 + 1;
    sub_4B2D8(a2 + 1, (const void *)(*(_DWORD *)(a1 + 88) + 916), *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980));
    sub_4B2D8(
      &v7[*(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980)],
      (const void *)(*(_DWORD *)(a1 + 88) + 981),
      *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 1045));

LABEL_xCB8:
    *a3 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980) + *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 1045) + 1;
    return 1;
  }

  ERR_put_error(20, 299, 335, "t1_reneg.c", 202);
  return 0;
}
