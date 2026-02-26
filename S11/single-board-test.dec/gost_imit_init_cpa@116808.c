int __fastcall gost_imit_init_cpa(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 12);
  *(_BYTE *)(v1 + 4136) = 0;
  *(_BYTE *)(v1 + 4128) = 0;
  *(_BYTE *)(v1 + 4129) = 0;
  *(_BYTE *)(v1 + 4137) = 0;
  *(_BYTE *)(v1 + 4130) = 0;
  *(_BYTE *)(v1 + 4138) = 0;
  *(_BYTE *)(v1 + 4131) = 0;
  *(_BYTE *)(v1 + 4139) = 0;
  *(_BYTE *)(v1 + 4132) = 0;
  *(_BYTE *)(v1 + 4140) = 0;
  *(_BYTE *)(v1 + 4133) = 0;
  *(_BYTE *)(v1 + 4141) = 0;
  *(_BYTE *)(v1 + 4134) = 0;
  *(_BYTE *)(v1 + 4142) = 0;
  *(_BYTE *)(v1 + 4135) = 0;
  *(_BYTE *)(v1 + 4143) = 0;
  *(_DWORD *)(v1 + 4144) = 0;
  *(_DWORD *)(v1 + 4152) = 0;
  *(_DWORD *)(v1 + 4148) = 1;
  gost_init((_DWORD *)v1, Gost28147_CryptoProParamSetA);
  return 1;
}
