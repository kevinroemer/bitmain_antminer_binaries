// runtime.printFuncName
void __gostk runtime_printFuncName(string name)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  string namea; // [sp+4h] [bp-38h]
  retval_72E4C v5; // [sp+Ch] [bp-30h]
  char v6; // [sp+10h] [bp-2Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = name.len;
  if ( name.len != 15 )
  {
    goto LABEL_x2FAC;
  }

  runtime_memequal();
  if ( !v6 )
  {
    len = 15;

LABEL_x2FAC:
    v5 = runtime_funcNamePiecesForPrint((string)__PAIR64__(len, (unsigned int)name.str));
    runtime_printlock();
    runtime_printstring(v5._r0);
    runtime_printstring(v5._r1);
    runtime_printstring(v5._r2);
    runtime_printunlock();
    return;
  }

  runtime_printlock();
  namea.str = (uint8 *)"panic";
  namea.len = 5;
  runtime_printstring(namea);
  runtime_printunlock();
}
