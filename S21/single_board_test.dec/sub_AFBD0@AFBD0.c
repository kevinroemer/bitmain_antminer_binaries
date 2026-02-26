U64 __fastcall sub_AFBD0(
        int a1,
        int a2,
        U64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        int a40,
        int a41,
        int a42,
        int a43,
        int a44,
        int a45,
        int a46,
        int a47,
        int a48,
        int a49,
        int a50,
        int a51,
        int a52,
        int a53,
        int a54,
        int a55,
        int a56,
        int a57,
        int a58,
        int a59,
        int a60,
        int a61,
        int a62,
        int a63,
        int a64,
        int a65,
        int a66)
{
  char v66; // cf
  unsigned int v67; // r4
  int v68; // r5
  U64 v69; // r0
  int v70; // r1
  int v71; // r7
  int v72; // t0

  *(_DWORD *)a3 = a2;
  *(_DWORD *)(a3 + 4) = v67;
  *(_DWORD *)(a3 + 8) = v68;
  *(_DWORD *)(a3 + 12) = (v67 >> 11) + v66 + 719828;
  LODWORD(a3) = a3 + 16;
  LODWORD(v69) = *(_DWORD *)a3;
  v70 = *(_DWORD *)(a3 + 4);
  v72 = a3 + 8;
  LODWORD(a3) = *(_DWORD *)(a3 + 8);
  v71 = *(_DWORD *)(v72 + 4);
  *(_WORD *)(v68 + 46) = WORD2(a3);
  HIDWORD(v69) = BYTE2(a66);
  return XXH64_mergeRound(v69, a3);
}
