// crypto/internal/nistec/fiat.p521ToMontgomery
// local variable allocation has failed, the output may be wrong!
void __gostk crypto_internal_nistec_fiat_p521ToMontgomery(
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p521NonMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  uint64 x; // [sp+4h] [bp-BA8h]
  uint64 xa; // [sp+4h] [bp-BA8h]
  uint64 xb; // [sp+4h] [bp-BA8h]
  uint64 xc; // [sp+4h] [bp-BA8h]
  uint64 xd; // [sp+4h] [bp-BA8h]
  uint64 xe; // [sp+4h] [bp-BA8h]
  uint64 xf; // [sp+4h] [bp-BA8h]
  retval_A9E20 carry; // [sp+14h] [bp-B98h]
  retval_A9E20 carrya; // [sp+14h] [bp-B98h]
  _BYTE carryb[24]; // [sp+14h] [bp-B98h]
  _BYTE carryc[24]; // [sp+14h] [bp-B98h]
  _BYTE carryd[24]; // [sp+14h] [bp-B98h]
  _BYTE carrye[24]; // [sp+14h] [bp-B98h]
  _BYTE carryf[24]; // [sp+14h] [bp-B98h]
  _BYTE carryg[24]; // [sp+14h] [bp-B98h]
  _BYTE carryh[24]; // [sp+14h] [bp-B98h]
  _BYTE carryi[24]; // [sp+14h] [bp-B98h]
  _BYTE carryj[24]; // [sp+14h] [bp-B98h]
  _BYTE carryk[24]; // [sp+14h] [bp-B98h]
  _BYTE carryl[24]; // [sp+14h] [bp-B98h]
  _BYTE carrym[24]; // [sp+14h] [bp-B98h]
  _BYTE carryn[24]; // [sp+14h] [bp-B98h]
  _BYTE carryo[24]; // [sp+14h] [bp-B98h]
  _BYTE carryp[24]; // [sp+14h] [bp-B98h]
  retval_A9D78 v36; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v37; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v38; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v39; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v40; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v41; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v42; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v43; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v44; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v45; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v46; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v47; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v48; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v49; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v50; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v51; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v52; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v53; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v54; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v55; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v56; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v57; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v58; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v59; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v60; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v61; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v62; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v63; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v64; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v65; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v66; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v67; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v68; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v69; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v70; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v71; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v72; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v73; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v74; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v75; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v76; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v77; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v78; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v79; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v80; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v81; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v82; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v83; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v84; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v85; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v86; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v87; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v88; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v89; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v90; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v91; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v92; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v93; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v94; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v95; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v96; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v97; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v98; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v99; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v100; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v101; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v102; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v103; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v104; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v105; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v106; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v107; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v108; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v109; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v110; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v111; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v112; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v113; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v114; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v115; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v116; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v117; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v118; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v119; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v120; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v121; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v122; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v123; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v124; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v125; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v126; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v127; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v128; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v129; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v130; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v131; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v132; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v133; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v134; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v135; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v136; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v137; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v138; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v139; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v140; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v141; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v142; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v143; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v144; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v145; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v146; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v147; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v148; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v149; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v150; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v151; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v152; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v153; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v154; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v155; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v156; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v157; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v158; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v159; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v160; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v161; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v162; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v163; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v164; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v165; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v166; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v167; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v168; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v169; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v170; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v171; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v172; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v173; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v174; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v175; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v176; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v177; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v178; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v179; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v180; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v181; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v182; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v183; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v184; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v185; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v186; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v187; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v188; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v189; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v190; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v191; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v192; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v193; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v194; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v195; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v196; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v197; // [sp+1Ch] [bp-B90h]
  retval_A9D78 v198; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v199; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v200; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v201; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v202; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v203; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v204; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v205; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v206; // [sp+1Ch] [bp-B90h]
  retval_A9DCC v207; // [sp+1Ch] [bp-B90h]
  uint64 x99_low4; // [sp+2Ch] [bp-B80h]
  uint64 x97_low4; // [sp+34h] [bp-B78h]
  uint64 x95_low4; // [sp+3Ch] [bp-B70h]
  uint64 x93_low4; // [sp+44h] [bp-B68h]
  uint64 x91_low4; // [sp+4Ch] [bp-B60h]
  uint64 x90_low4; // [sp+54h] [bp-B58h]
  uint64 x9_low4; // [sp+5Ch] [bp-B50h]
  uint64 x89_low4; // [sp+64h] [bp-B48h]
  uint64 x88_low4; // [sp+6Ch] [bp-B40h]
  uint64 x87_low4; // [sp+74h] [bp-B38h]
  uint64 x86_low4; // [sp+7Ch] [bp-B30h]
  uint64 x85_low4; // [sp+84h] [bp-B28h]
  uint64 x84_low4; // [sp+8Ch] [bp-B20h]
  uint64 x83_low4; // [sp+94h] [bp-B18h]
  uint64 x82_low4; // [sp+9Ch] [bp-B10h]
  uint64 x81_low4; // [sp+A4h] [bp-B08h]
  uint64 x80_low4; // [sp+ACh] [bp-B00h]
  __int64 x8_low4; // [sp+B4h] [bp-AF8h]
  uint64 x79_low4; // [sp+BCh] [bp-AF0h]
  uint64 x78_low4; // [sp+C4h] [bp-AE8h]
  uint64 x77_low4; // [sp+CCh] [bp-AE0h]
  __int64 x76_low4; // [sp+D4h] [bp-AD8h]
  uint64 x75_low4; // [sp+DCh] [bp-AD0h]
  __int64 x74_low4; // [sp+E4h] [bp-AC8h]
  uint64 x73_low4; // [sp+ECh] [bp-AC0h]
  uint64 x71_low4; // [sp+F4h] [bp-AB8h]
  uint64 x7_low4; // [sp+FCh] [bp-AB0h]
  uint64 x69_low4; // [sp+104h] [bp-AA8h]
  uint64 x67_low4; // [sp+10Ch] [bp-AA0h]
  uint64 x65_low4; // [sp+114h] [bp-A98h]
  uint64 x63_low4; // [sp+11Ch] [bp-A90h]
  uint64 x61_low4; // [sp+124h] [bp-A88h]
  uint64 x60_low4; // [sp+12Ch] [bp-A80h]
  __int64 x6_low4; // [sp+134h] [bp-A78h]
  __int64 x58_low4; // [sp+13Ch] [bp-A70h]
  uint64 x57_low4; // [sp+144h] [bp-A68h]
  uint64 v244; // [sp+14Ch] [bp-A60h] BYREF
  uint64 v245; // [sp+154h] [bp-A58h] BYREF
  uint64 v246; // [sp+15Ch] [bp-A50h] BYREF
  uint64 v247; // [sp+164h] [bp-A48h] BYREF
  uint64 v248; // [sp+16Ch] [bp-A40h] BYREF
  uint64 v249; // [sp+174h] [bp-A38h] BYREF
  uint64 v250; // [sp+17Ch] [bp-A30h] BYREF
  uint64 v251; // [sp+184h] [bp-A28h] BYREF
  uint64 v252; // [sp+18Ch] [bp-A20h] BYREF
  uint64 x555_low4; // [sp+194h] [bp-A18h] OVERLAPPED
  uint64 x552_low4; // [sp+19Ch] [bp-A10h] OVERLAPPED
  uint64 x550_low4; // [sp+1A4h] [bp-A08h] OVERLAPPED
  uint64 x55_low4; // [sp+1ACh] [bp-A00h] OVERLAPPED
  uint64 x548_low4; // [sp+1B4h] [bp-9F8h] OVERLAPPED
  uint64 x546_low4; // [sp+1BCh] [bp-9F0h] OVERLAPPED
  uint64 x544_low4; // [sp+1C4h] [bp-9E8h] OVERLAPPED
  uint64 x542_low4; // [sp+1CCh] [bp-9E0h] OVERLAPPED
  uint64 x540_low4; // [sp+1D4h] [bp-9D8h] OVERLAPPED
  uint64 x538_low4; // [sp+1DCh] [bp-9D0h] OVERLAPPED
  uint64 x536_low4; // [sp+1E4h] [bp-9C8h] OVERLAPPED
  unsigned int x535_low4; // [sp+1ECh] [bp-9C0h]
  uint64 x534_low4; // [sp+1F0h] [bp-9BCh] OVERLAPPED
  uint64 x533_low4; // [sp+1F8h] [bp-9B4h] OVERLAPPED
  uint64 x531_low4; // [sp+200h] [bp-9ACh] OVERLAPPED
  uint64 x53_low4; // [sp+208h] [bp-9A4h] OVERLAPPED
  uint64 x529_low4; // [sp+210h] [bp-99Ch] OVERLAPPED
  uint64 x527_low4; // [sp+218h] [bp-994h] OVERLAPPED
  uint64 x525_low4; // [sp+220h] [bp-98Ch] OVERLAPPED
  uint64 x523_low4; // [sp+228h] [bp-984h] OVERLAPPED
  uint64 x521_low4; // [sp+230h] [bp-97Ch] OVERLAPPED
  uint64 x519_low4; // [sp+238h] [bp-974h] OVERLAPPED
  uint64 x516_low4; // [sp+240h] [bp-96Ch] OVERLAPPED
  uint64 x515_low4; // [sp+248h] [bp-964h] OVERLAPPED
  uint64 x513_low4; // [sp+250h] [bp-95Ch] OVERLAPPED
  uint64 x511_low4; // [sp+258h] [bp-954h] OVERLAPPED
  uint64 x51_low4; // [sp+260h] [bp-94Ch] OVERLAPPED
  uint64 x509_low4; // [sp+268h] [bp-944h] OVERLAPPED
  uint64 x507_low4; // [sp+270h] [bp-93Ch] OVERLAPPED
  uint64 x505_low4; // [sp+278h] [bp-934h] OVERLAPPED
  uint64 x503_low4; // [sp+280h] [bp-92Ch] OVERLAPPED
  uint64 x501_low4; // [sp+288h] [bp-924h] OVERLAPPED
  uint64 x5_low4; // [sp+290h] [bp-91Ch] OVERLAPPED
  uint64 x499_low4; // [sp+298h] [bp-914h] OVERLAPPED
  uint64 x498_low4; // [sp+2A0h] [bp-90Ch] OVERLAPPED
  uint64 x497_low4; // [sp+2A8h] [bp-904h] OVERLAPPED
  uint64 x496_low4; // [sp+2B0h] [bp-8FCh] OVERLAPPED
  uint64 x495_low4; // [sp+2B8h] [bp-8F4h] OVERLAPPED
  uint64 x494_low4; // [sp+2C0h] [bp-8ECh] OVERLAPPED
  uint64 x493_low4; // [sp+2C8h] [bp-8E4h] OVERLAPPED
  uint64 x492_low4; // [sp+2D0h] [bp-8DCh] OVERLAPPED
  uint64 x491_low4; // [sp+2D8h] [bp-8D4h] OVERLAPPED
  uint64 x490_low4; // [sp+2E0h] [bp-8CCh] OVERLAPPED
  uint64 x49_low4; // [sp+2E8h] [bp-8C4h] OVERLAPPED
  uint64 x489_low4; // [sp+2F0h] [bp-8BCh] OVERLAPPED
  uint64 x488_low4; // [sp+2F8h] [bp-8B4h] OVERLAPPED
  uint64 x487_low4; // [sp+300h] [bp-8ACh] OVERLAPPED
  uint64 x486_low4; // [sp+308h] [bp-8A4h] OVERLAPPED
  uint64 x485_low4; // [sp+310h] [bp-89Ch] OVERLAPPED
  __int64 x484_low4; // [sp+318h] [bp-894h] OVERLAPPED
  uint64 x483_low4; // [sp+320h] [bp-88Ch] OVERLAPPED
  __int64 x482_low4; // [sp+328h] [bp-884h] OVERLAPPED
  uint64 x481_low4; // [sp+330h] [bp-87Ch] OVERLAPPED
  uint64 x479_low4; // [sp+338h] [bp-874h] OVERLAPPED
  uint64 x477_low4; // [sp+340h] [bp-86Ch] OVERLAPPED
  uint64 x475_low4; // [sp+348h] [bp-864h] OVERLAPPED
  uint64 x473_low4; // [sp+350h] [bp-85Ch] OVERLAPPED
  uint64 x471_low4; // [sp+358h] [bp-854h] OVERLAPPED
  uint64 x47_low4; // [sp+360h] [bp-84Ch] OVERLAPPED
  uint64 x469_low4; // [sp+368h] [bp-844h] OVERLAPPED
  uint64 x468_low4; // [sp+370h] [bp-83Ch] OVERLAPPED
  __int64 x466_low4; // [sp+378h] [bp-834h] OVERLAPPED
  uint64 x465_low4; // [sp+380h] [bp-82Ch] OVERLAPPED
  uint64 x463_low4; // [sp+388h] [bp-824h] OVERLAPPED
  uint64 x461_low4; // [sp+390h] [bp-81Ch] OVERLAPPED
  uint64 x459_low4; // [sp+398h] [bp-814h] OVERLAPPED
  uint64 x457_low4; // [sp+3A0h] [bp-80Ch] OVERLAPPED
  uint64 x455_low4; // [sp+3A8h] [bp-804h] OVERLAPPED
  uint64 x453_low4; // [sp+3B0h] [bp-7FCh] OVERLAPPED
  uint64 x451_low4; // [sp+3B8h] [bp-7F4h] OVERLAPPED
  uint64 x45_low4; // [sp+3C0h] [bp-7ECh] OVERLAPPED
  uint64 x448_low4; // [sp+3C8h] [bp-7E4h] OVERLAPPED
  uint64 x447_low4; // [sp+3D0h] [bp-7DCh] OVERLAPPED
  uint64 x445_low4; // [sp+3D8h] [bp-7D4h] OVERLAPPED
  uint64 x443_low4; // [sp+3E0h] [bp-7CCh] OVERLAPPED
  uint64 x441_low4; // [sp+3E8h] [bp-7C4h] OVERLAPPED
  uint64 x439_low4; // [sp+3F0h] [bp-7BCh] OVERLAPPED
  uint64 x437_low4; // [sp+3F8h] [bp-7B4h] OVERLAPPED
  uint64 x435_low4; // [sp+400h] [bp-7ACh] OVERLAPPED
  uint64 x433_low4; // [sp+408h] [bp-7A4h] OVERLAPPED
  uint64 x431_low4; // [sp+410h] [bp-79Ch] OVERLAPPED
  uint64 x430_low4; // [sp+418h] [bp-794h] OVERLAPPED
  uint64 x43_low4; // [sp+420h] [bp-78Ch] OVERLAPPED
  uint64 x429_low4; // [sp+428h] [bp-784h] OVERLAPPED
  uint64 x428_low4; // [sp+430h] [bp-77Ch] OVERLAPPED
  uint64 x427_low4; // [sp+438h] [bp-774h] OVERLAPPED
  uint64 x426_low4; // [sp+440h] [bp-76Ch] OVERLAPPED
  uint64 x425_low4; // [sp+448h] [bp-764h] OVERLAPPED
  uint64 x424_low4; // [sp+450h] [bp-75Ch] OVERLAPPED
  uint64 x423_low4; // [sp+458h] [bp-754h] OVERLAPPED
  uint64 x422_low4; // [sp+460h] [bp-74Ch] OVERLAPPED
  uint64 x421_low4; // [sp+468h] [bp-744h] OVERLAPPED
  uint64 x420_low4; // [sp+470h] [bp-73Ch] OVERLAPPED
  uint64 x419_low4; // [sp+478h] [bp-734h] OVERLAPPED
  uint64 x418_low4; // [sp+480h] [bp-72Ch] OVERLAPPED
  uint64 x417_low4; // [sp+488h] [bp-724h] OVERLAPPED
  __int64 x416_low4; // [sp+490h] [bp-71Ch] OVERLAPPED
  uint64 x415_low4; // [sp+498h] [bp-714h] OVERLAPPED
  __int64 x414_low4; // [sp+4A0h] [bp-70Ch] OVERLAPPED
  uint64 x413_low4; // [sp+4A8h] [bp-704h] OVERLAPPED
  uint64 x411_low4; // [sp+4B0h] [bp-6FCh] OVERLAPPED
  uint64 x409_low4; // [sp+4B8h] [bp-6F4h] OVERLAPPED
  uint64 x407_low4; // [sp+4C0h] [bp-6ECh] OVERLAPPED
  uint64 x405_low4; // [sp+4C8h] [bp-6E4h] OVERLAPPED
  uint64 x403_low4; // [sp+4D0h] [bp-6DCh] OVERLAPPED
  uint64 x401_low4; // [sp+4D8h] [bp-6D4h] OVERLAPPED
  uint64 x400_low4; // [sp+4E0h] [bp-6CCh] OVERLAPPED
  uint64 x40_low4; // [sp+4E8h] [bp-6C4h] OVERLAPPED
  uint64 x4_low4; // [sp+4F0h] [bp-6BCh] OVERLAPPED
  __int64 x398_low4; // [sp+4F8h] [bp-6B4h] OVERLAPPED
  uint64 x397_low4; // [sp+500h] [bp-6ACh] OVERLAPPED
  uint64 x395_low4; // [sp+508h] [bp-6A4h] OVERLAPPED
  uint64 x393_low4; // [sp+510h] [bp-69Ch] OVERLAPPED
  uint64 x391_low4; // [sp+518h] [bp-694h] OVERLAPPED
  uint64 x39_low4; // [sp+520h] [bp-68Ch] OVERLAPPED
  uint64 x389_low4; // [sp+528h] [bp-684h] OVERLAPPED
  uint64 x387_low4; // [sp+530h] [bp-67Ch] OVERLAPPED
  uint64 x385_low4; // [sp+538h] [bp-674h] OVERLAPPED
  uint64 x383_low4; // [sp+540h] [bp-66Ch] OVERLAPPED
  uint64 x380_low4; // [sp+548h] [bp-664h] OVERLAPPED
  uint64 x379_low4; // [sp+550h] [bp-65Ch] OVERLAPPED
  uint64 x377_low4; // [sp+558h] [bp-654h] OVERLAPPED
  uint64 x375_low4; // [sp+560h] [bp-64Ch] OVERLAPPED
  uint64 x373_low4; // [sp+568h] [bp-644h] OVERLAPPED
  uint64 x371_low4; // [sp+570h] [bp-63Ch] OVERLAPPED
  uint64 x37_low4; // [sp+578h] [bp-634h] OVERLAPPED
  uint64 x369_low4; // [sp+580h] [bp-62Ch] OVERLAPPED
  uint64 x367_low4; // [sp+588h] [bp-624h] OVERLAPPED
  uint64 x365_low4; // [sp+590h] [bp-61Ch] OVERLAPPED
  uint64 x363_low4; // [sp+598h] [bp-614h] OVERLAPPED
  uint64 x362_low4; // [sp+5A0h] [bp-60Ch] OVERLAPPED
  uint64 x361_low4; // [sp+5A8h] [bp-604h] OVERLAPPED
  uint64 x360_low4; // [sp+5B0h] [bp-5FCh] OVERLAPPED
  uint64 x359_low4; // [sp+5B8h] [bp-5F4h] OVERLAPPED
  uint64 x358_low4; // [sp+5C0h] [bp-5ECh] OVERLAPPED
  uint64 x357_low4; // [sp+5C8h] [bp-5E4h] OVERLAPPED
  uint64 x356_low4; // [sp+5D0h] [bp-5DCh] OVERLAPPED
  uint64 x355_low4; // [sp+5D8h] [bp-5D4h] OVERLAPPED
  uint64 x354_low4; // [sp+5E0h] [bp-5CCh] OVERLAPPED
  uint64 x353_low4; // [sp+5E8h] [bp-5C4h] OVERLAPPED
  uint64 x352_low4; // [sp+5F0h] [bp-5BCh] OVERLAPPED
  uint64 x351_low4; // [sp+5F8h] [bp-5B4h] OVERLAPPED
  uint64 x350_low4; // [sp+600h] [bp-5ACh] OVERLAPPED
  uint64 x35_low4; // [sp+608h] [bp-5A4h] OVERLAPPED
  uint64 x349_low4; // [sp+610h] [bp-59Ch] OVERLAPPED
  __int64 x348_low4; // [sp+618h] [bp-594h] OVERLAPPED
  uint64 x347_low4; // [sp+620h] [bp-58Ch] OVERLAPPED
  __int64 x346_low4; // [sp+628h] [bp-584h] OVERLAPPED
  uint64 x345_low4; // [sp+630h] [bp-57Ch] OVERLAPPED
  uint64 x343_low4; // [sp+638h] [bp-574h] OVERLAPPED
  uint64 x341_low4; // [sp+640h] [bp-56Ch] OVERLAPPED
  uint64 x339_low4; // [sp+648h] [bp-564h] OVERLAPPED
  uint64 x337_low4; // [sp+650h] [bp-55Ch] OVERLAPPED
  uint64 x335_low4; // [sp+658h] [bp-554h] OVERLAPPED
  uint64 x333_low4; // [sp+660h] [bp-54Ch] OVERLAPPED
  uint64 x332_low4; // [sp+668h] [bp-544h] OVERLAPPED
  __int64 x330_low4; // [sp+670h] [bp-53Ch] OVERLAPPED
  uint64 x33_low4; // [sp+678h] [bp-534h] OVERLAPPED
  uint64 x329_low4; // [sp+680h] [bp-52Ch] OVERLAPPED
  uint64 x327_low4; // [sp+688h] [bp-524h] OVERLAPPED
  uint64 x325_low4; // [sp+690h] [bp-51Ch] OVERLAPPED
  uint64 x323_low4; // [sp+698h] [bp-514h] OVERLAPPED
  uint64 x321_low4; // [sp+6A0h] [bp-50Ch] OVERLAPPED
  uint64 x319_low4; // [sp+6A8h] [bp-504h] OVERLAPPED
  uint64 x317_low4; // [sp+6B0h] [bp-4FCh] OVERLAPPED
  uint64 x315_low4; // [sp+6B8h] [bp-4F4h] OVERLAPPED
  uint64 x312_low4; // [sp+6C0h] [bp-4ECh] OVERLAPPED
  uint64 x311_low4; // [sp+6C8h] [bp-4E4h] OVERLAPPED
  uint64 x31_low4; // [sp+6D0h] [bp-4DCh] OVERLAPPED
  uint64 x309_low4; // [sp+6D8h] [bp-4D4h] OVERLAPPED
  uint64 x307_low4; // [sp+6E0h] [bp-4CCh] OVERLAPPED
  uint64 x305_low4; // [sp+6E8h] [bp-4C4h] OVERLAPPED
  uint64 x303_low4; // [sp+6F0h] [bp-4BCh] OVERLAPPED
  uint64 x301_low4; // [sp+6F8h] [bp-4B4h] OVERLAPPED
  uint64 x299_low4; // [sp+700h] [bp-4ACh] OVERLAPPED
  uint64 x297_low4; // [sp+708h] [bp-4A4h] OVERLAPPED
  uint64 x295_low4; // [sp+710h] [bp-49Ch] OVERLAPPED
  uint64 x294_low4; // [sp+718h] [bp-494h] OVERLAPPED
  uint64 x293_low4; // [sp+720h] [bp-48Ch] OVERLAPPED
  uint64 x292_low4; // [sp+728h] [bp-484h] OVERLAPPED
  uint64 x291_low4; // [sp+730h] [bp-47Ch] OVERLAPPED
  uint64 x290_low4; // [sp+738h] [bp-474h] OVERLAPPED
  uint64 x29_low4; // [sp+740h] [bp-46Ch] OVERLAPPED
  uint64 x289_low4; // [sp+748h] [bp-464h] OVERLAPPED
  uint64 x288_low4; // [sp+750h] [bp-45Ch] OVERLAPPED
  uint64 x287_low4; // [sp+758h] [bp-454h] OVERLAPPED
  uint64 x286_low4; // [sp+760h] [bp-44Ch] OVERLAPPED
  uint64 x285_low4; // [sp+768h] [bp-444h] OVERLAPPED
  uint64 x284_low4; // [sp+770h] [bp-43Ch] OVERLAPPED
  uint64 x283_low4; // [sp+778h] [bp-434h] OVERLAPPED
  uint64 x282_low4; // [sp+780h] [bp-42Ch] OVERLAPPED
  uint64 x281_low4; // [sp+788h] [bp-424h] OVERLAPPED
  __int64 x280_low4; // [sp+790h] [bp-41Ch] OVERLAPPED
  uint64 x279_low4; // [sp+798h] [bp-414h] OVERLAPPED
  __int64 x278_low4; // [sp+7A0h] [bp-40Ch] OVERLAPPED
  uint64 x277_low4; // [sp+7A8h] [bp-404h] OVERLAPPED
  uint64 x275_low4; // [sp+7B0h] [bp-3FCh] OVERLAPPED
  uint64 x273_low4; // [sp+7B8h] [bp-3F4h] OVERLAPPED
  uint64 x271_low4; // [sp+7C0h] [bp-3ECh] OVERLAPPED
  uint64 x27_low4; // [sp+7C8h] [bp-3E4h] OVERLAPPED
  uint64 x269_low4; // [sp+7D0h] [bp-3DCh] OVERLAPPED
  uint64 x267_low4; // [sp+7D8h] [bp-3D4h] OVERLAPPED
  uint64 x265_low4; // [sp+7E0h] [bp-3CCh] OVERLAPPED
  uint64 x264_low4; // [sp+7E8h] [bp-3C4h] OVERLAPPED
  __int64 x262_low4; // [sp+7F0h] [bp-3BCh] OVERLAPPED
  uint64 x261_low4; // [sp+7F8h] [bp-3B4h] OVERLAPPED
  uint64 x259_low4; // [sp+800h] [bp-3ACh] OVERLAPPED
  uint64 x257_low4; // [sp+808h] [bp-3A4h] OVERLAPPED
  uint64 x255_low4; // [sp+810h] [bp-39Ch] OVERLAPPED
  uint64 x253_low4; // [sp+818h] [bp-394h] OVERLAPPED
  uint64 x251_low4; // [sp+820h] [bp-38Ch] OVERLAPPED
  uint64 x25_low4; // [sp+828h] [bp-384h] OVERLAPPED
  uint64 x249_low4; // [sp+830h] [bp-37Ch] OVERLAPPED
  uint64 x247_low4; // [sp+838h] [bp-374h] OVERLAPPED
  uint64 x244_low4; // [sp+840h] [bp-36Ch] OVERLAPPED
  uint64 x243_low4; // [sp+848h] [bp-364h] OVERLAPPED
  uint64 x241_low4; // [sp+850h] [bp-35Ch] OVERLAPPED
  uint64 x239_low4; // [sp+858h] [bp-354h] OVERLAPPED
  uint64 x237_low4; // [sp+860h] [bp-34Ch] OVERLAPPED
  uint64 x235_low4; // [sp+868h] [bp-344h] OVERLAPPED
  uint64 x233_low4; // [sp+870h] [bp-33Ch] OVERLAPPED
  uint64 x231_low4; // [sp+878h] [bp-334h] OVERLAPPED
  uint64 x23_low4; // [sp+880h] [bp-32Ch] OVERLAPPED
  uint64 x229_low4; // [sp+888h] [bp-324h] OVERLAPPED
  uint64 x227_low4; // [sp+890h] [bp-31Ch] OVERLAPPED
  uint64 x226_low4; // [sp+898h] [bp-314h] OVERLAPPED
  uint64 x225_low4; // [sp+8A0h] [bp-30Ch] OVERLAPPED
  uint64 x224_low4; // [sp+8A8h] [bp-304h] OVERLAPPED
  uint64 x223_low4; // [sp+8B0h] [bp-2FCh] OVERLAPPED
  uint64 x222_low4; // [sp+8B8h] [bp-2F4h] OVERLAPPED
  uint64 x221_low4; // [sp+8C0h] [bp-2ECh] OVERLAPPED
  uint64 x220_low4; // [sp+8C8h] [bp-2E4h] OVERLAPPED
  uint64 x22_low4; // [sp+8D0h] [bp-2DCh] OVERLAPPED
  uint64 x219_low4; // [sp+8D8h] [bp-2D4h] OVERLAPPED
  uint64 x218_low4; // [sp+8E0h] [bp-2CCh] OVERLAPPED
  uint64 x217_low4; // [sp+8E8h] [bp-2C4h] OVERLAPPED
  uint64 x216_low4; // [sp+8F0h] [bp-2BCh] OVERLAPPED
  uint64 x215_low4; // [sp+8F8h] [bp-2B4h] OVERLAPPED
  uint64 x214_low4; // [sp+900h] [bp-2ACh] OVERLAPPED
  uint64 x213_low4; // [sp+908h] [bp-2A4h] OVERLAPPED
  __int64 x212_low4; // [sp+910h] [bp-29Ch] OVERLAPPED
  uint64 x211_low4; // [sp+918h] [bp-294h] OVERLAPPED
  __int64 x210_low4; // [sp+920h] [bp-28Ch] OVERLAPPED
  uint64 x21_low4; // [sp+928h] [bp-284h] OVERLAPPED
  uint64 x209_low4; // [sp+930h] [bp-27Ch] OVERLAPPED
  uint64 x207_low4; // [sp+938h] [bp-274h] OVERLAPPED
  uint64 x205_low4; // [sp+940h] [bp-26Ch] OVERLAPPED
  uint64 x203_low4; // [sp+948h] [bp-264h] OVERLAPPED
  uint64 x201_low4; // [sp+950h] [bp-25Ch] OVERLAPPED
  uint64 x20_low4; // [sp+958h] [bp-254h] OVERLAPPED
  uint64 x2_low4; // [sp+960h] [bp-24Ch] OVERLAPPED
  uint64 x199_low4; // [sp+968h] [bp-244h] OVERLAPPED
  uint64 x197_low4; // [sp+970h] [bp-23Ch] OVERLAPPED
  uint64 x196_low4; // [sp+978h] [bp-234h] OVERLAPPED
  __int64 x194_low4; // [sp+980h] [bp-22Ch] OVERLAPPED
  uint64 x193_low4; // [sp+988h] [bp-224h] OVERLAPPED
  uint64 x191_low4; // [sp+990h] [bp-21Ch] OVERLAPPED
  uint64 x19_low4; // [sp+998h] [bp-214h] OVERLAPPED
  uint64 x189_low4; // [sp+9A0h] [bp-20Ch] OVERLAPPED
  uint64 x187_low4; // [sp+9A8h] [bp-204h] OVERLAPPED
  uint64 x185_low4; // [sp+9B0h] [bp-1FCh] OVERLAPPED
  uint64 x183_low4; // [sp+9B8h] [bp-1F4h] OVERLAPPED
  uint64 x181_low4; // [sp+9C0h] [bp-1ECh] OVERLAPPED
  uint64 x18_low4; // [sp+9C8h] [bp-1E4h] OVERLAPPED
  uint64 x179_low4; // [sp+9D0h] [bp-1DCh] OVERLAPPED
  uint64 x176_low4; // [sp+9D8h] [bp-1D4h] OVERLAPPED
  uint64 x175_low4; // [sp+9E0h] [bp-1CCh] OVERLAPPED
  uint64 x173_low4; // [sp+9E8h] [bp-1C4h] OVERLAPPED
  uint64 x171_low4; // [sp+9F0h] [bp-1BCh] OVERLAPPED
  uint64 x17_low4; // [sp+9F8h] [bp-1B4h] OVERLAPPED
  uint64 x169_low4; // [sp+A00h] [bp-1ACh] OVERLAPPED
  uint64 x167_low4; // [sp+A08h] [bp-1A4h] OVERLAPPED
  uint64 x165_low4; // [sp+A10h] [bp-19Ch] OVERLAPPED
  uint64 x163_low4; // [sp+A18h] [bp-194h] OVERLAPPED
  uint64 x161_low4; // [sp+A20h] [bp-18Ch] OVERLAPPED
  uint64 x16_low4; // [sp+A28h] [bp-184h] OVERLAPPED
  uint64 x159_low4; // [sp+A30h] [bp-17Ch] OVERLAPPED
  uint64 x158_low4; // [sp+A38h] [bp-174h] OVERLAPPED
  uint64 x157_low4; // [sp+A40h] [bp-16Ch] OVERLAPPED
  uint64 x156_low4; // [sp+A48h] [bp-164h] OVERLAPPED
  uint64 x155_low4; // [sp+A50h] [bp-15Ch] OVERLAPPED
  uint64 x154_low4; // [sp+A58h] [bp-154h] OVERLAPPED
  uint64 x153_low4; // [sp+A60h] [bp-14Ch] OVERLAPPED
  uint64 x152_low4; // [sp+A68h] [bp-144h] OVERLAPPED
  uint64 x151_low4; // [sp+A70h] [bp-13Ch] OVERLAPPED
  uint64 x150_low4; // [sp+A78h] [bp-134h] OVERLAPPED
  uint64 x15_low4; // [sp+A80h] [bp-12Ch] OVERLAPPED
  uint64 x149_low4; // [sp+A88h] [bp-124h] OVERLAPPED
  uint64 x148_low4; // [sp+A90h] [bp-11Ch] OVERLAPPED
  uint64 x147_low4; // [sp+A98h] [bp-114h] OVERLAPPED
  uint64 x146_low4; // [sp+AA0h] [bp-10Ch] OVERLAPPED
  uint64 x145_low4; // [sp+AA8h] [bp-104h] OVERLAPPED
  __int64 x144_low4; // [sp+AB0h] [bp-FCh] OVERLAPPED
  uint64 x143_low4; // [sp+AB8h] [bp-F4h] OVERLAPPED
  __int64 x142_low4; // [sp+AC0h] [bp-ECh] OVERLAPPED
  uint64 x141_low4; // [sp+AC8h] [bp-E4h] OVERLAPPED
  uint64 x14_low4; // [sp+AD0h] [bp-DCh] OVERLAPPED
  uint64 x139_low4; // [sp+AD8h] [bp-D4h] OVERLAPPED
  uint64 x137_low4; // [sp+AE0h] [bp-CCh] OVERLAPPED
  uint64 x135_low4; // [sp+AE8h] [bp-C4h] OVERLAPPED
  uint64 x133_low4; // [sp+AF0h] [bp-BCh] OVERLAPPED
  uint64 x131_low4; // [sp+AF8h] [bp-B4h] OVERLAPPED
  uint64 x13_low4; // [sp+B00h] [bp-ACh] OVERLAPPED
  uint64 x129_low4; // [sp+B08h] [bp-A4h] OVERLAPPED
  uint64 x128_low4; // [sp+B10h] [bp-9Ch] OVERLAPPED
  __int64 x126_low4; // [sp+B18h] [bp-94h] OVERLAPPED
  uint64 x125_low4; // [sp+B20h] [bp-8Ch] OVERLAPPED
  uint64 x123_low4; // [sp+B28h] [bp-84h] OVERLAPPED
  uint64 x121_low4; // [sp+B30h] [bp-7Ch] OVERLAPPED
  uint64 x12_low4; // [sp+B38h] [bp-74h] OVERLAPPED
  uint64 x119_low4; // [sp+B40h] [bp-6Ch] OVERLAPPED
  uint64 x117_low4; // [sp+B48h] [bp-64h] OVERLAPPED
  uint64 x115_low4; // [sp+B50h] [bp-5Ch] OVERLAPPED
  uint64 x113_low4; // [sp+B58h] [bp-54h] OVERLAPPED
  uint64 x111_low4; // [sp+B60h] [bp-4Ch] OVERLAPPED
  uint64 x11_low4; // [sp+B68h] [bp-44h] OVERLAPPED
  uint64 x108_low4; // [sp+B70h] [bp-3Ch] OVERLAPPED
  uint64 x107_low4; // [sp+B78h] [bp-34h] OVERLAPPED
  uint64 x105_low4; // [sp+B80h] [bp-2Ch] OVERLAPPED
  uint64 x103_low4; // [sp+B88h] [bp-24h] OVERLAPPED
  uint64 x101_low4; // [sp+B90h] [bp-1Ch] OVERLAPPED
  uint64 x10_low4; // [sp+B98h] [bp-14h] OVERLAPPED
  uint64 x1_low4; // [sp+BA0h] [bp-Ch] OVERLAPPED
  unsigned int v576; // [sp+BA8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  carry = math_bits_Mul64((*arg1)[0], 70368744177664uLL);
  x1_low4 = carry.lo;
  x2_low4 = carry.hi;
  carrya = math_bits_Mul64((*arg1)[1], 70368744177664uLL);
  x4_low4 = carrya.hi;
  *(retval_A9D78 *)&carryb[8] = math_bits_Add64(x2_low4, carrya.lo, 0);
  x5_low4 = *(_QWORD *)&carryb[8];
  x6_low4 = *(_QWORD *)&carryb[16];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, 511u);
  x8_low4 = *(_QWORD *)carryb;
  x7_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x10_low4 = *(_QWORD *)carryb;
  x9_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x12_low4 = *(_QWORD *)carryb;
  x11_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x14_low4 = *(_QWORD *)carryb;
  x13_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x16_low4 = *(_QWORD *)carryb;
  x15_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x18_low4 = *(_QWORD *)carryb;
  x17_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x20_low4 = *(_QWORD *)carryb;
  x19_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x22_low4 = *(_QWORD *)carryb;
  x21_low4 = *(_QWORD *)&carryb[8];
  *(retval_A9E20 *)carryb = math_bits_Mul64(x1_low4, -1uLL);
  x23_low4 = *(_QWORD *)&carryb[8];
  v36 = math_bits_Add64(*(uint64 *)carryb, x21_low4, 0);
  x25_low4 = v36.sum;
  v37 = math_bits_Add64(x22_low4, x19_low4, v36.carryOut);
  x27_low4 = v37.sum;
  v38 = math_bits_Add64(x20_low4, x17_low4, v37.carryOut);
  x29_low4 = v38.sum;
  v39 = math_bits_Add64(x18_low4, x15_low4, v38.carryOut);
  x31_low4 = v39.sum;
  v40 = math_bits_Add64(x16_low4, x13_low4, v39.carryOut);
  x33_low4 = v40.sum;
  v41 = math_bits_Add64(x14_low4, x11_low4, v40.carryOut);
  x35_low4 = v41.sum;
  v42 = math_bits_Add64(x12_low4, x9_low4, v41.carryOut);
  x37_low4 = v42.sum;
  v43 = math_bits_Add64(x10_low4, x7_low4, v42.carryOut);
  x39_low4 = v43.sum;
  x40_low4 = v43.carryOut;
  v43.carryOut = math_bits_Add64(x1_low4, x23_low4, 0).carryOut;
  v44 = math_bits_Add64(x5_low4, x25_low4, v43.carryOut);
  x43_low4 = v44.sum;
  v45 = math_bits_Add64(x6_low4 + x4_low4, x27_low4, v44.carryOut);
  x45_low4 = v45.sum;
  v46 = math_bits_Add64(0, x29_low4, v45.carryOut);
  x47_low4 = v46.sum;
  v47 = math_bits_Add64(0, x31_low4, v46.carryOut);
  x49_low4 = v47.sum;
  v48 = math_bits_Add64(0, x33_low4, v47.carryOut);
  x51_low4 = v48.sum;
  v49 = math_bits_Add64(0, x35_low4, v48.carryOut);
  x53_low4 = v49.sum;
  v50 = math_bits_Add64(0, x37_low4, v49.carryOut);
  x55_low4 = v50.sum;
  *(retval_A9D78 *)&carryc[8] = math_bits_Add64(0, x39_low4, v50.carryOut);
  x57_low4 = *(_QWORD *)&carryc[8];
  x58_low4 = *(_QWORD *)&carryc[16];
  *(retval_A9E20 *)carryc = math_bits_Mul64((*arg1)[2], 70368744177664uLL);
  x60_low4 = *(_QWORD *)carryc;
  v51 = math_bits_Add64(x45_low4, *(uint64 *)&carryc[8], 0);
  x61_low4 = v51.sum;
  v52 = math_bits_Add64(x47_low4, x60_low4, v51.carryOut);
  x63_low4 = v52.sum;
  v53 = math_bits_Add64(x49_low4, 0, v52.carryOut);
  x65_low4 = v53.sum;
  v54 = math_bits_Add64(x51_low4, 0, v53.carryOut);
  x67_low4 = v54.sum;
  v55 = math_bits_Add64(x53_low4, 0, v54.carryOut);
  x69_low4 = v55.sum;
  v56 = math_bits_Add64(x55_low4, 0, v55.carryOut);
  x71_low4 = v56.sum;
  *(retval_A9D78 *)&carryd[8] = math_bits_Add64(x57_low4, 0, v56.carryOut);
  x73_low4 = *(_QWORD *)&carryd[8];
  x74_low4 = *(_QWORD *)&carryd[16];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, 511u);
  x76_low4 = *(_QWORD *)carryd;
  x75_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x78_low4 = *(_QWORD *)carryd;
  x77_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x80_low4 = *(_QWORD *)carryd;
  x79_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x82_low4 = *(_QWORD *)carryd;
  x81_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x84_low4 = *(_QWORD *)carryd;
  x83_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x86_low4 = *(_QWORD *)carryd;
  x85_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x88_low4 = *(_QWORD *)carryd;
  x87_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x90_low4 = *(_QWORD *)carryd;
  x89_low4 = *(_QWORD *)&carryd[8];
  *(retval_A9E20 *)carryd = math_bits_Mul64(x43_low4, -1uLL);
  x91_low4 = *(_QWORD *)&carryd[8];
  v57 = math_bits_Add64(*(uint64 *)carryd, x89_low4, 0);
  x93_low4 = v57.sum;
  v58 = math_bits_Add64(x90_low4, x87_low4, v57.carryOut);
  x95_low4 = v58.sum;
  v59 = math_bits_Add64(x88_low4, x85_low4, v58.carryOut);
  x97_low4 = v59.sum;
  v60 = math_bits_Add64(x86_low4, x83_low4, v59.carryOut);
  x99_low4 = v60.sum;
  v61 = math_bits_Add64(x84_low4, x81_low4, v60.carryOut);
  x101_low4 = v61.sum;
  v62 = math_bits_Add64(x82_low4, x79_low4, v61.carryOut);
  x103_low4 = v62.sum;
  v63 = math_bits_Add64(x80_low4, x77_low4, v62.carryOut);
  x105_low4 = v63.sum;
  v64 = math_bits_Add64(x78_low4, x75_low4, v63.carryOut);
  x107_low4 = v64.sum;
  x108_low4 = v64.carryOut;
  v64.carryOut = math_bits_Add64(x43_low4, x91_low4, 0).carryOut;
  v65 = math_bits_Add64(x61_low4, x93_low4, v64.carryOut);
  x111_low4 = v65.sum;
  v66 = math_bits_Add64(x63_low4, x95_low4, v65.carryOut);
  x113_low4 = v66.sum;
  v67 = math_bits_Add64(x65_low4, x97_low4, v66.carryOut);
  x115_low4 = v67.sum;
  v68 = math_bits_Add64(x67_low4, x99_low4, v67.carryOut);
  x117_low4 = v68.sum;
  v69 = math_bits_Add64(x69_low4, x101_low4, v68.carryOut);
  x119_low4 = v69.sum;
  v70 = math_bits_Add64(x71_low4, x103_low4, v69.carryOut);
  x121_low4 = v70.sum;
  v71 = math_bits_Add64(x73_low4, x105_low4, v70.carryOut);
  x123_low4 = v71.sum;
  LODWORD(x) = x74_low4 + x8_low4 + x40_low4 + x58_low4;
  HIDWORD(x) = x;
  *(retval_A9D78 *)&carrye[8] = math_bits_Add64(x, x107_low4, v71.carryOut);
  x125_low4 = *(_QWORD *)&carrye[8];
  x126_low4 = *(_QWORD *)&carrye[16];
  *(retval_A9E20 *)carrye = math_bits_Mul64((*arg1)[3], 70368744177664uLL);
  x128_low4 = *(_QWORD *)carrye;
  v72 = math_bits_Add64(x113_low4, *(uint64 *)&carrye[8], 0);
  x129_low4 = v72.sum;
  v73 = math_bits_Add64(x115_low4, x128_low4, v72.carryOut);
  x131_low4 = v73.sum;
  v74 = math_bits_Add64(x117_low4, 0, v73.carryOut);
  x133_low4 = v74.sum;
  v75 = math_bits_Add64(x119_low4, 0, v74.carryOut);
  x135_low4 = v75.sum;
  v76 = math_bits_Add64(x121_low4, 0, v75.carryOut);
  x137_low4 = v76.sum;
  v77 = math_bits_Add64(x123_low4, 0, v76.carryOut);
  x139_low4 = v77.sum;
  *(retval_A9D78 *)&carryf[8] = math_bits_Add64(x125_low4, 0, v77.carryOut);
  x141_low4 = *(_QWORD *)&carryf[8];
  x142_low4 = *(_QWORD *)&carryf[16];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, 511u);
  x144_low4 = *(_QWORD *)carryf;
  x143_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x146_low4 = *(_QWORD *)carryf;
  x145_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x148_low4 = *(_QWORD *)carryf;
  x147_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x150_low4 = *(_QWORD *)carryf;
  x149_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x152_low4 = *(_QWORD *)carryf;
  x151_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x154_low4 = *(_QWORD *)carryf;
  x153_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x156_low4 = *(_QWORD *)carryf;
  x155_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x158_low4 = *(_QWORD *)carryf;
  x157_low4 = *(_QWORD *)&carryf[8];
  *(retval_A9E20 *)carryf = math_bits_Mul64(x111_low4, -1uLL);
  x159_low4 = *(_QWORD *)&carryf[8];
  v78 = math_bits_Add64(*(uint64 *)carryf, x157_low4, 0);
  x161_low4 = v78.sum;
  v79 = math_bits_Add64(x158_low4, x155_low4, v78.carryOut);
  x163_low4 = v79.sum;
  v80 = math_bits_Add64(x156_low4, x153_low4, v79.carryOut);
  x165_low4 = v80.sum;
  v81 = math_bits_Add64(x154_low4, x151_low4, v80.carryOut);
  x167_low4 = v81.sum;
  v82 = math_bits_Add64(x152_low4, x149_low4, v81.carryOut);
  x169_low4 = v82.sum;
  v83 = math_bits_Add64(x150_low4, x147_low4, v82.carryOut);
  x171_low4 = v83.sum;
  v84 = math_bits_Add64(x148_low4, x145_low4, v83.carryOut);
  x173_low4 = v84.sum;
  v85 = math_bits_Add64(x146_low4, x143_low4, v84.carryOut);
  x175_low4 = v85.sum;
  x176_low4 = v85.carryOut;
  v85.carryOut = math_bits_Add64(x111_low4, x159_low4, 0).carryOut;
  v86 = math_bits_Add64(x129_low4, x161_low4, v85.carryOut);
  x179_low4 = v86.sum;
  v87 = math_bits_Add64(x131_low4, x163_low4, v86.carryOut);
  x181_low4 = v87.sum;
  v88 = math_bits_Add64(x133_low4, x165_low4, v87.carryOut);
  x183_low4 = v88.sum;
  v89 = math_bits_Add64(x135_low4, x167_low4, v88.carryOut);
  x185_low4 = v89.sum;
  v90 = math_bits_Add64(x137_low4, x169_low4, v89.carryOut);
  x187_low4 = v90.sum;
  v91 = math_bits_Add64(x139_low4, x171_low4, v90.carryOut);
  x189_low4 = v91.sum;
  v92 = math_bits_Add64(x141_low4, x173_low4, v91.carryOut);
  x191_low4 = v92.sum;
  LODWORD(xa) = x142_low4 + x76_low4 + x108_low4 + x126_low4;
  HIDWORD(xa) = xa;
  *(retval_A9D78 *)&carryg[8] = math_bits_Add64(xa, x175_low4, v92.carryOut);
  x193_low4 = *(_QWORD *)&carryg[8];
  x194_low4 = *(_QWORD *)&carryg[16];
  *(retval_A9E20 *)carryg = math_bits_Mul64((*arg1)[4], 70368744177664uLL);
  x196_low4 = *(_QWORD *)carryg;
  v93 = math_bits_Add64(x181_low4, *(uint64 *)&carryg[8], 0);
  x197_low4 = v93.sum;
  v94 = math_bits_Add64(x183_low4, x196_low4, v93.carryOut);
  x199_low4 = v94.sum;
  v95 = math_bits_Add64(x185_low4, 0, v94.carryOut);
  x201_low4 = v95.sum;
  v96 = math_bits_Add64(x187_low4, 0, v95.carryOut);
  x203_low4 = v96.sum;
  v97 = math_bits_Add64(x189_low4, 0, v96.carryOut);
  x205_low4 = v97.sum;
  v98 = math_bits_Add64(x191_low4, 0, v97.carryOut);
  x207_low4 = v98.sum;
  *(retval_A9D78 *)&carryh[8] = math_bits_Add64(x193_low4, 0, v98.carryOut);
  x209_low4 = *(_QWORD *)&carryh[8];
  x210_low4 = *(_QWORD *)&carryh[16];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, 511u);
  x212_low4 = *(_QWORD *)carryh;
  x211_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x214_low4 = *(_QWORD *)carryh;
  x213_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x216_low4 = *(_QWORD *)carryh;
  x215_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x218_low4 = *(_QWORD *)carryh;
  x217_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x220_low4 = *(_QWORD *)carryh;
  x219_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x222_low4 = *(_QWORD *)carryh;
  x221_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x224_low4 = *(_QWORD *)carryh;
  x223_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x226_low4 = *(_QWORD *)carryh;
  x225_low4 = *(_QWORD *)&carryh[8];
  *(retval_A9E20 *)carryh = math_bits_Mul64(x179_low4, -1uLL);
  x227_low4 = *(_QWORD *)&carryh[8];
  v99 = math_bits_Add64(*(uint64 *)carryh, x225_low4, 0);
  x229_low4 = v99.sum;
  v100 = math_bits_Add64(x226_low4, x223_low4, v99.carryOut);
  x231_low4 = v100.sum;
  v101 = math_bits_Add64(x224_low4, x221_low4, v100.carryOut);
  x233_low4 = v101.sum;
  v102 = math_bits_Add64(x222_low4, x219_low4, v101.carryOut);
  x235_low4 = v102.sum;
  v103 = math_bits_Add64(x220_low4, x217_low4, v102.carryOut);
  x237_low4 = v103.sum;
  v104 = math_bits_Add64(x218_low4, x215_low4, v103.carryOut);
  x239_low4 = v104.sum;
  v105 = math_bits_Add64(x216_low4, x213_low4, v104.carryOut);
  x241_low4 = v105.sum;
  v106 = math_bits_Add64(x214_low4, x211_low4, v105.carryOut);
  x243_low4 = v106.sum;
  x244_low4 = v106.carryOut;
  v106.carryOut = math_bits_Add64(x179_low4, x227_low4, 0).carryOut;
  v107 = math_bits_Add64(x197_low4, x229_low4, v106.carryOut);
  x247_low4 = v107.sum;
  v108 = math_bits_Add64(x199_low4, x231_low4, v107.carryOut);
  x249_low4 = v108.sum;
  v109 = math_bits_Add64(x201_low4, x233_low4, v108.carryOut);
  x251_low4 = v109.sum;
  v110 = math_bits_Add64(x203_low4, x235_low4, v109.carryOut);
  x253_low4 = v110.sum;
  v111 = math_bits_Add64(x205_low4, x237_low4, v110.carryOut);
  x255_low4 = v111.sum;
  v112 = math_bits_Add64(x207_low4, x239_low4, v111.carryOut);
  x257_low4 = v112.sum;
  v113 = math_bits_Add64(x209_low4, x241_low4, v112.carryOut);
  x259_low4 = v113.sum;
  LODWORD(xb) = x210_low4 + x144_low4 + x176_low4 + x194_low4;
  HIDWORD(xb) = xb;
  *(retval_A9D78 *)&carryi[8] = math_bits_Add64(xb, x243_low4, v113.carryOut);
  x261_low4 = *(_QWORD *)&carryi[8];
  x262_low4 = *(_QWORD *)&carryi[16];
  *(retval_A9E20 *)carryi = math_bits_Mul64((*arg1)[5], 70368744177664uLL);
  x264_low4 = *(_QWORD *)carryi;
  v114 = math_bits_Add64(x249_low4, *(uint64 *)&carryi[8], 0);
  x265_low4 = v114.sum;
  v115 = math_bits_Add64(x251_low4, x264_low4, v114.carryOut);
  x267_low4 = v115.sum;
  v116 = math_bits_Add64(x253_low4, 0, v115.carryOut);
  x269_low4 = v116.sum;
  v117 = math_bits_Add64(x255_low4, 0, v116.carryOut);
  x271_low4 = v117.sum;
  v118 = math_bits_Add64(x257_low4, 0, v117.carryOut);
  x273_low4 = v118.sum;
  v119 = math_bits_Add64(x259_low4, 0, v118.carryOut);
  x275_low4 = v119.sum;
  *(retval_A9D78 *)&carryj[8] = math_bits_Add64(x261_low4, 0, v119.carryOut);
  x277_low4 = *(_QWORD *)&carryj[8];
  x278_low4 = *(_QWORD *)&carryj[16];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, 511u);
  x280_low4 = *(_QWORD *)carryj;
  x279_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x282_low4 = *(_QWORD *)carryj;
  x281_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x284_low4 = *(_QWORD *)carryj;
  x283_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x286_low4 = *(_QWORD *)carryj;
  x285_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x288_low4 = *(_QWORD *)carryj;
  x287_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x290_low4 = *(_QWORD *)carryj;
  x289_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x292_low4 = *(_QWORD *)carryj;
  x291_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x294_low4 = *(_QWORD *)carryj;
  x293_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x247_low4, -1uLL);
  x295_low4 = *(_QWORD *)&carryj[8];
  v120 = math_bits_Add64(*(uint64 *)carryj, x293_low4, 0);
  x297_low4 = v120.sum;
  v121 = math_bits_Add64(x294_low4, x291_low4, v120.carryOut);
  x299_low4 = v121.sum;
  v122 = math_bits_Add64(x292_low4, x289_low4, v121.carryOut);
  x301_low4 = v122.sum;
  v123 = math_bits_Add64(x290_low4, x287_low4, v122.carryOut);
  x303_low4 = v123.sum;
  v124 = math_bits_Add64(x288_low4, x285_low4, v123.carryOut);
  x305_low4 = v124.sum;
  v125 = math_bits_Add64(x286_low4, x283_low4, v124.carryOut);
  x307_low4 = v125.sum;
  v126 = math_bits_Add64(x284_low4, x281_low4, v125.carryOut);
  x309_low4 = v126.sum;
  v127 = math_bits_Add64(x282_low4, x279_low4, v126.carryOut);
  x311_low4 = v127.sum;
  x312_low4 = v127.carryOut;
  v127.carryOut = math_bits_Add64(x247_low4, x295_low4, 0).carryOut;
  v128 = math_bits_Add64(x265_low4, x297_low4, v127.carryOut);
  x315_low4 = v128.sum;
  v129 = math_bits_Add64(x267_low4, x299_low4, v128.carryOut);
  x317_low4 = v129.sum;
  v130 = math_bits_Add64(x269_low4, x301_low4, v129.carryOut);
  x319_low4 = v130.sum;
  v131 = math_bits_Add64(x271_low4, x303_low4, v130.carryOut);
  x321_low4 = v131.sum;
  v132 = math_bits_Add64(x273_low4, x305_low4, v131.carryOut);
  x323_low4 = v132.sum;
  v133 = math_bits_Add64(x275_low4, x307_low4, v132.carryOut);
  x325_low4 = v133.sum;
  v134 = math_bits_Add64(x277_low4, x309_low4, v133.carryOut);
  x327_low4 = v134.sum;
  LODWORD(xc) = x278_low4 + x212_low4 + x244_low4 + x262_low4;
  HIDWORD(xc) = xc;
  *(retval_A9D78 *)&carryk[8] = math_bits_Add64(xc, x311_low4, v134.carryOut);
  x329_low4 = *(_QWORD *)&carryk[8];
  x330_low4 = *(_QWORD *)&carryk[16];
  *(retval_A9E20 *)carryk = math_bits_Mul64((*arg1)[6], 70368744177664uLL);
  x332_low4 = *(_QWORD *)carryk;
  v135 = math_bits_Add64(x317_low4, *(uint64 *)&carryk[8], 0);
  x333_low4 = v135.sum;
  v136 = math_bits_Add64(x319_low4, x332_low4, v135.carryOut);
  x335_low4 = v136.sum;
  v137 = math_bits_Add64(x321_low4, 0, v136.carryOut);
  x337_low4 = v137.sum;
  v138 = math_bits_Add64(x323_low4, 0, v137.carryOut);
  x339_low4 = v138.sum;
  v139 = math_bits_Add64(x325_low4, 0, v138.carryOut);
  x341_low4 = v139.sum;
  v140 = math_bits_Add64(x327_low4, 0, v139.carryOut);
  x343_low4 = v140.sum;
  *(retval_A9D78 *)&carryl[8] = math_bits_Add64(x329_low4, 0, v140.carryOut);
  x345_low4 = *(_QWORD *)&carryl[8];
  x346_low4 = *(_QWORD *)&carryl[16];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, 511u);
  x348_low4 = *(_QWORD *)carryl;
  x347_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x350_low4 = *(_QWORD *)carryl;
  x349_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x352_low4 = *(_QWORD *)carryl;
  x351_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x354_low4 = *(_QWORD *)carryl;
  x353_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x356_low4 = *(_QWORD *)carryl;
  x355_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x358_low4 = *(_QWORD *)carryl;
  x357_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x360_low4 = *(_QWORD *)carryl;
  x359_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x362_low4 = *(_QWORD *)carryl;
  x361_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x315_low4, -1uLL);
  x363_low4 = *(_QWORD *)&carryl[8];
  v141 = math_bits_Add64(*(uint64 *)carryl, x361_low4, 0);
  x365_low4 = v141.sum;
  v142 = math_bits_Add64(x362_low4, x359_low4, v141.carryOut);
  x367_low4 = v142.sum;
  v143 = math_bits_Add64(x360_low4, x357_low4, v142.carryOut);
  x369_low4 = v143.sum;
  v144 = math_bits_Add64(x358_low4, x355_low4, v143.carryOut);
  x371_low4 = v144.sum;
  v145 = math_bits_Add64(x356_low4, x353_low4, v144.carryOut);
  x373_low4 = v145.sum;
  v146 = math_bits_Add64(x354_low4, x351_low4, v145.carryOut);
  x375_low4 = v146.sum;
  v147 = math_bits_Add64(x352_low4, x349_low4, v146.carryOut);
  x377_low4 = v147.sum;
  v148 = math_bits_Add64(x350_low4, x347_low4, v147.carryOut);
  x379_low4 = v148.sum;
  x380_low4 = v148.carryOut;
  v148.carryOut = math_bits_Add64(x315_low4, x363_low4, 0).carryOut;
  v149 = math_bits_Add64(x333_low4, x365_low4, v148.carryOut);
  x383_low4 = v149.sum;
  v150 = math_bits_Add64(x335_low4, x367_low4, v149.carryOut);
  x385_low4 = v150.sum;
  v151 = math_bits_Add64(x337_low4, x369_low4, v150.carryOut);
  x387_low4 = v151.sum;
  v152 = math_bits_Add64(x339_low4, x371_low4, v151.carryOut);
  x389_low4 = v152.sum;
  v153 = math_bits_Add64(x341_low4, x373_low4, v152.carryOut);
  x391_low4 = v153.sum;
  v154 = math_bits_Add64(x343_low4, x375_low4, v153.carryOut);
  x393_low4 = v154.sum;
  v155 = math_bits_Add64(x345_low4, x377_low4, v154.carryOut);
  x395_low4 = v155.sum;
  LODWORD(xd) = x346_low4 + x280_low4 + x312_low4 + x330_low4;
  HIDWORD(xd) = xd;
  *(retval_A9D78 *)&carrym[8] = math_bits_Add64(xd, x379_low4, v155.carryOut);
  x397_low4 = *(_QWORD *)&carrym[8];
  x398_low4 = *(_QWORD *)&carrym[16];
  *(retval_A9E20 *)carrym = math_bits_Mul64((*arg1)[7], 70368744177664uLL);
  x400_low4 = *(_QWORD *)carrym;
  v156 = math_bits_Add64(x385_low4, *(uint64 *)&carrym[8], 0);
  x401_low4 = v156.sum;
  v157 = math_bits_Add64(x387_low4, x400_low4, v156.carryOut);
  x403_low4 = v157.sum;
  v158 = math_bits_Add64(x389_low4, 0, v157.carryOut);
  x405_low4 = v158.sum;
  v159 = math_bits_Add64(x391_low4, 0, v158.carryOut);
  x407_low4 = v159.sum;
  v160 = math_bits_Add64(x393_low4, 0, v159.carryOut);
  x409_low4 = v160.sum;
  v161 = math_bits_Add64(x395_low4, 0, v160.carryOut);
  x411_low4 = v161.sum;
  *(retval_A9D78 *)&carryn[8] = math_bits_Add64(x397_low4, 0, v161.carryOut);
  x413_low4 = *(_QWORD *)&carryn[8];
  x414_low4 = *(_QWORD *)&carryn[16];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, 511u);
  x416_low4 = *(_QWORD *)carryn;
  x415_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x418_low4 = *(_QWORD *)carryn;
  x417_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x420_low4 = *(_QWORD *)carryn;
  x419_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x422_low4 = *(_QWORD *)carryn;
  x421_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x424_low4 = *(_QWORD *)carryn;
  x423_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x426_low4 = *(_QWORD *)carryn;
  x425_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x428_low4 = *(_QWORD *)carryn;
  x427_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x430_low4 = *(_QWORD *)carryn;
  x429_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x383_low4, -1uLL);
  x431_low4 = *(_QWORD *)&carryn[8];
  v162 = math_bits_Add64(*(uint64 *)carryn, x429_low4, 0);
  x433_low4 = v162.sum;
  v163 = math_bits_Add64(x430_low4, x427_low4, v162.carryOut);
  x435_low4 = v163.sum;
  v164 = math_bits_Add64(x428_low4, x425_low4, v163.carryOut);
  x437_low4 = v164.sum;
  v165 = math_bits_Add64(x426_low4, x423_low4, v164.carryOut);
  x439_low4 = v165.sum;
  v166 = math_bits_Add64(x424_low4, x421_low4, v165.carryOut);
  x441_low4 = v166.sum;
  v167 = math_bits_Add64(x422_low4, x419_low4, v166.carryOut);
  x443_low4 = v167.sum;
  v168 = math_bits_Add64(x420_low4, x417_low4, v167.carryOut);
  x445_low4 = v168.sum;
  v169 = math_bits_Add64(x418_low4, x415_low4, v168.carryOut);
  x447_low4 = v169.sum;
  x448_low4 = v169.carryOut;
  v169.carryOut = math_bits_Add64(x383_low4, x431_low4, 0).carryOut;
  v170 = math_bits_Add64(x401_low4, x433_low4, v169.carryOut);
  x451_low4 = v170.sum;
  v171 = math_bits_Add64(x403_low4, x435_low4, v170.carryOut);
  x453_low4 = v171.sum;
  v172 = math_bits_Add64(x405_low4, x437_low4, v171.carryOut);
  x455_low4 = v172.sum;
  v173 = math_bits_Add64(x407_low4, x439_low4, v172.carryOut);
  x457_low4 = v173.sum;
  v174 = math_bits_Add64(x409_low4, x441_low4, v173.carryOut);
  x459_low4 = v174.sum;
  v175 = math_bits_Add64(x411_low4, x443_low4, v174.carryOut);
  x461_low4 = v175.sum;
  v176 = math_bits_Add64(x413_low4, x445_low4, v175.carryOut);
  x463_low4 = v176.sum;
  LODWORD(xe) = x414_low4 + x380_low4 + x348_low4 + x398_low4;
  HIDWORD(xe) = xe;
  *(retval_A9D78 *)&carryo[8] = math_bits_Add64(xe, x447_low4, v176.carryOut);
  x465_low4 = *(_QWORD *)&carryo[8];
  x466_low4 = *(_QWORD *)&carryo[16];
  *(retval_A9E20 *)carryo = math_bits_Mul64((*arg1)[8], 70368744177664uLL);
  x468_low4 = *(_QWORD *)carryo;
  v177 = math_bits_Add64(x453_low4, *(uint64 *)&carryo[8], 0);
  x469_low4 = v177.sum;
  v178 = math_bits_Add64(x455_low4, x468_low4, v177.carryOut);
  x471_low4 = v178.sum;
  v179 = math_bits_Add64(x457_low4, 0, v178.carryOut);
  x473_low4 = v179.sum;
  v180 = math_bits_Add64(x459_low4, 0, v179.carryOut);
  x475_low4 = v180.sum;
  v181 = math_bits_Add64(x461_low4, 0, v180.carryOut);
  x477_low4 = v181.sum;
  v182 = math_bits_Add64(x463_low4, 0, v181.carryOut);
  x479_low4 = v182.sum;
  *(retval_A9D78 *)&carryp[8] = math_bits_Add64(x465_low4, 0, v182.carryOut);
  x481_low4 = *(_QWORD *)&carryp[8];
  x482_low4 = *(_QWORD *)&carryp[16];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, 511u);
  x484_low4 = *(_QWORD *)carryp;
  x483_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x486_low4 = *(_QWORD *)carryp;
  x485_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x488_low4 = *(_QWORD *)carryp;
  x487_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x490_low4 = *(_QWORD *)carryp;
  x489_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x492_low4 = *(_QWORD *)carryp;
  x491_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x494_low4 = *(_QWORD *)carryp;
  x493_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x496_low4 = *(_QWORD *)carryp;
  x495_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x498_low4 = *(_QWORD *)carryp;
  x497_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x451_low4, -1uLL);
  x499_low4 = *(_QWORD *)&carryp[8];
  v183 = math_bits_Add64(*(uint64 *)carryp, x497_low4, 0);
  x501_low4 = v183.sum;
  v184 = math_bits_Add64(x498_low4, x495_low4, v183.carryOut);
  x503_low4 = v184.sum;
  v185 = math_bits_Add64(x496_low4, x493_low4, v184.carryOut);
  x505_low4 = v185.sum;
  v186 = math_bits_Add64(x494_low4, x491_low4, v185.carryOut);
  x507_low4 = v186.sum;
  v187 = math_bits_Add64(x492_low4, x489_low4, v186.carryOut);
  x509_low4 = v187.sum;
  v188 = math_bits_Add64(x490_low4, x487_low4, v187.carryOut);
  x511_low4 = v188.sum;
  v189 = math_bits_Add64(x488_low4, x485_low4, v188.carryOut);
  x513_low4 = v189.sum;
  v190 = math_bits_Add64(x486_low4, x483_low4, v189.carryOut);
  x515_low4 = v190.sum;
  x516_low4 = v190.carryOut;
  v190.carryOut = math_bits_Add64(x451_low4, x499_low4, 0).carryOut;
  v191 = math_bits_Add64(x469_low4, x501_low4, v190.carryOut);
  x519_low4 = v191.sum;
  v192 = math_bits_Add64(x471_low4, x503_low4, v191.carryOut);
  x521_low4 = v192.sum;
  v193 = math_bits_Add64(x473_low4, x505_low4, v192.carryOut);
  x523_low4 = v193.sum;
  v194 = math_bits_Add64(x475_low4, x507_low4, v193.carryOut);
  x525_low4 = v194.sum;
  v195 = math_bits_Add64(x477_low4, x509_low4, v194.carryOut);
  x527_low4 = v195.sum;
  v196 = math_bits_Add64(x479_low4, x511_low4, v195.carryOut);
  x529_low4 = v196.sum;
  v197 = math_bits_Add64(x481_low4, x513_low4, v196.carryOut);
  x531_low4 = v197.sum;
  LODWORD(xf) = x482_low4 + x448_low4 + x416_low4 + x466_low4;
  HIDWORD(xf) = xf;
  v198 = math_bits_Add64(xf, x515_low4, v197.carryOut);
  x533_low4 = v198.sum;
  x534_low4 = v198.carryOut;
  v199 = math_bits_Sub64(x519_low4, -1uLL, 0);
  x536_low4 = v199.diff;
  v200 = math_bits_Sub64(x521_low4, -1uLL, v199.borrowOut);
  x538_low4 = v200.diff;
  v201 = math_bits_Sub64(x523_low4, -1uLL, v200.borrowOut);
  x540_low4 = v201.diff;
  v202 = math_bits_Sub64(x525_low4, -1uLL, v201.borrowOut);
  x542_low4 = v202.diff;
  v203 = math_bits_Sub64(x527_low4, -1uLL, v202.borrowOut);
  x544_low4 = v203.diff;
  v204 = math_bits_Sub64(x529_low4, -1uLL, v203.borrowOut);
  x546_low4 = v204.diff;
  v205 = math_bits_Sub64(x531_low4, -1uLL, v204.borrowOut);
  x548_low4 = v205.diff;
  v206 = math_bits_Sub64(x533_low4, -1uLL, v205.borrowOut);
  x550_low4 = v206.diff;
  x535_low4 = x516_low4 + x484_low4 + x534_low4;
  v576 = (x516_low4 + x484_low4 + x534_low4) >> 32;
  v207 = math_bits_Sub64(x516_low4 + x484_low4 + x534_low4, 511u, v206.borrowOut);
  x552_low4 = v207.diff;
  x555_low4 = math_bits_Sub64(0, 0, v207.borrowOut).borrowOut;
  v252 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v252, x555_low4, x536_low4, x519_low4);
  v251 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v251, x555_low4, x538_low4, x521_low4);
  v250 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v250, x555_low4, x540_low4, x523_low4);
  v249 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v249, x555_low4, x542_low4, x525_low4);
  v248 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v248, x555_low4, x544_low4, x527_low4);
  v247 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v247, x555_low4, x546_low4, x529_low4);
  v246 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v246, x555_low4, x548_low4, x531_low4);
  v245 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v245, x555_low4, x550_low4, x533_low4);
  v244 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v244, x555_low4, x552_low4, __PAIR64__(v576, x535_low4));
  v4 = HIDWORD(v252);
  LODWORD((*out1)[0]) = v252;
  HIDWORD((*out1)[0]) = v4;
  v5 = HIDWORD(v251);
  LODWORD((*out1)[1]) = v251;
  HIDWORD((*out1)[1]) = v5;
  v6 = HIDWORD(v250);
  LODWORD((*out1)[2]) = v250;
  HIDWORD((*out1)[2]) = v6;
  v7 = HIDWORD(v249);
  LODWORD((*out1)[3]) = v249;
  HIDWORD((*out1)[3]) = v7;
  v8 = HIDWORD(v248);
  LODWORD((*out1)[4]) = v248;
  HIDWORD((*out1)[4]) = v8;
  v9 = HIDWORD(v247);
  LODWORD((*out1)[5]) = v247;
  HIDWORD((*out1)[5]) = v9;
  v10 = HIDWORD(v246);
  LODWORD((*out1)[6]) = v246;
  HIDWORD((*out1)[6]) = v10;
  v11 = HIDWORD(v245);
  LODWORD((*out1)[7]) = v245;
  HIDWORD((*out1)[7]) = v11;
  (*out1)[8] = v244;
}
