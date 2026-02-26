// runtime.call16384
void __gostk runtime_call16384()
{
  int v0; // r10
  int v1; // r1
  int **v2; // r1
  char *v3; // r0
  int v4; // r2
  _BYTE *v5; // r1
  char v6; // t1
  _BYTE v7[16384]; // [sp+4h] [bp-4000h] BYREF
  int v8; // [sp+4008h] [bp+4h] BYREF
  void (**v9)(void); // [sp+400Ch] [bp+8h]
  char *v10; // [sp+4010h] [bp+Ch]
  int v11; // [sp+4014h] [bp+10h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(int ***)(v0 + 16);
  if ( v2 )
  {
    if ( &v8 == *v2 )
    {
      *v2 = (int *)v7;
    }
  }

  v3 = v10;
  v4 = v11;
  v5 = v7;
  while ( v4 )
  {
    v6 = *v3++;
    *v5++ = v6;
    --v4;
  }

  (*v9)();
  callRet();
}
