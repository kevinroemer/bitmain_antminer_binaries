int __fastcall curl_mvsnprintf(_BYTE *a1, int a2, char *a3, int *a4)
{
  int result; // r0
  _BYTE *v5; // [sp+4h] [bp-Ch] BYREF
  int v6; // [sp+8h] [bp-8h]
  int v7; // [sp+Ch] [bp-4h]

  v5 = a1;
  v7 = a2;
  v6 = 0;
  result = dprintf_formatf((int)&v5, (int (__fastcall *)(int, int))addbyter, a3, a4);
  if ( v7 )
  {
    if ( v7 == v6 )
    {
      *(v5 - 1) = 0;
    }
    else
    {
      *v5 = 0;
    }
  }

  return result;
}
