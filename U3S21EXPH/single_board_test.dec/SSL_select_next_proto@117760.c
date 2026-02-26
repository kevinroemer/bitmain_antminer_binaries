int __fastcall SSL_select_next_proto(_DWORD *a1, _BYTE *a2, int a3, unsigned int a4, _BYTE *a5, unsigned int a6)
{
  unsigned int v7; // r8
  size_t v8; // r6
  unsigned int v9; // r4
  int v10; // r5
  _BYTE *v11; // r2
  int result; // r0
  _BYTE *v13; // [sp+0h] [bp-14h]

  if ( a4 )
  {
    v7 = 0;
    while ( !a6 )
    {
      v8 = *(unsigned __int8 *)(a3 + v7);

LABEL_x7D4:
      v7 += v8 + 1;
      if ( a4 <= v7 )
      {
        goto LABEL_x7DE;
      }
    }

    v13 = (_BYTE *)(a3 + v7);
    v8 = *(unsigned __int8 *)(a3 + v7);
    v9 = 0;
    while ( 1 )
    {
      v10 = (unsigned __int8)a5[v9];
      if ( v10 == v8 && !memcmp((const void *)(v7 + 1 + a3), &a5[v9 + 1], v8) )
      {
        break;
      }

      v9 += v10 + 1;
      if ( a6 <= v9 )
      {
        goto LABEL_x7D4;
      }
    }

    v11 = (_BYTE *)(a3 + v7);
    result = 1;
  }
  else
  {
LABEL_x7DE:
    v13 = a5;
    result = 2;
    v11 = a5;
  }

  *a1 = v11 + 1;
  *a2 = *v13;
  return result;
}
