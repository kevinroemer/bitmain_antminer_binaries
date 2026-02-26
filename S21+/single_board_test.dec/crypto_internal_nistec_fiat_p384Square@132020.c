// crypto/internal/nistec/fiat.p384Square
void __gostk crypto_internal_nistec_fiat_p384Square(
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // kr1D0_8
  uint64 v5; // kr1D8_8
  uint64 v6; // kr1E8_8
  uint64 v7; // kr1F0_8
  uint64 v8; // r6
  uint64 v9; // kr1F8_8
  uint64 v10; // r0
  unsigned int v11; // r8
  uint64 v12; // kr190_8
  uint64 v13; // kr218_8
  unsigned __int64 v14; // kr220_8
  uint64 v15; // kr228_8
  uint64 v16; // kr230_8
  uint64 v17; // r6
  uint64 v18; // kr238_8
  uint64 v19; // kr240_8
  uint64 v20; // kr248_8
  unsigned int v21; // r8
  uint64 v22; // kr198_8
  uint64 v23; // kr270_8
  unsigned __int64 v24; // kr278_8
  uint64 v25; // kr280_8
  uint64 v26; // kr288_8
  uint64 v27; // r6
  uint64 v28; // kr290_8
  uint64 v29; // kr298_8
  uint64 v30; // kr2A0_8
  unsigned int v31; // r8
  uint64 v32; // kr1A0_8
  uint64 v33; // kr2C8_8
  unsigned __int64 v34; // kr2D0_8
  uint64 v35; // kr2D8_8
  uint64 v36; // kr2E0_8
  uint64 v37; // r6
  uint64 v38; // kr2E8_8
  uint64 v39; // kr2F0_8
  uint64 v40; // kr2F8_8
  unsigned int v41; // r8
  uint64 v42; // kr1A8_8
  uint64 v43; // kr320_8
  unsigned __int64 v44; // kr328_8
  uint64 v45; // kr330_8
  uint64 v46; // kr338_8
  uint64 v47; // r6
  uint64 v48; // kr340_8
  uint64 v49; // kr348_8
  uint64 v50; // kr350_8
  unsigned int v51; // r8
  uint64 v52; // kr360_8
  unsigned int v53; // r4
  uint64 v54; // kr1B0_8
  unsigned int v55; // r4
  unsigned int v56; // r4
  int v57; // r2
  uint64 v58; // kr380_8
  uint64 v59; // kr388_8
  int v60; // r12
  uint64 v61; // r0
  unsigned __int64 v62; // kr398_8
  unsigned __int64 v63; // kr3B0_8
  uint64 v64; // kr3B8_8
  uint64 v65; // r8
  unsigned __int64 v66; // kr3C0_8
  uint64 v67; // kr3C8_8
  unsigned __int64 v68; // kr3D8_8
  unsigned int v69; // r2
  bool v70; // cf
  int v71; // r12
  retval_A9E20 v72; // [sp+14h] [bp-788h]
  retval_A9E20 v73; // [sp+14h] [bp-788h]
  retval_A9E20 v74; // [sp+14h] [bp-788h]
  retval_A9E20 v75; // [sp+14h] [bp-788h]
  retval_A9E20 v76; // [sp+14h] [bp-788h]
  retval_A9E20 v77; // [sp+14h] [bp-788h]
  retval_A9E20 v78; // [sp+14h] [bp-788h]
  retval_A9E20 v79; // [sp+14h] [bp-788h]
  retval_A9E20 v80; // [sp+14h] [bp-788h]
  retval_A9E20 v81; // [sp+14h] [bp-788h]
  retval_A9E20 v82; // [sp+14h] [bp-788h]
  retval_A9E20 v83; // [sp+14h] [bp-788h]
  retval_A9E20 v84; // [sp+14h] [bp-788h]
  retval_A9E20 v85; // [sp+14h] [bp-788h]
  retval_A9E20 v86; // [sp+14h] [bp-788h]
  retval_A9E20 v87; // [sp+14h] [bp-788h]
  retval_A9E20 v88; // [sp+14h] [bp-788h]
  retval_A9E20 v89; // [sp+14h] [bp-788h]
  retval_A9E20 v90; // [sp+14h] [bp-788h]
  retval_A9E20 v91; // [sp+14h] [bp-788h]
  retval_A9E20 v92; // [sp+14h] [bp-788h]
  retval_A9E20 v93; // [sp+14h] [bp-788h]
  retval_A9E20 v94; // [sp+14h] [bp-788h]
  retval_A9E20 v95; // [sp+14h] [bp-788h]
  retval_A9E20 v96; // [sp+14h] [bp-788h]
  retval_A9E20 v97; // [sp+14h] [bp-788h]
  unsigned int x98_low4; // [sp+24h] [bp-778h]
  unsigned int x96_low4; // [sp+28h] [bp-774h]
  uint64 x9_low4; // [sp+30h] [bp-76Ch]
  unsigned int x89_low4; // [sp+38h] [bp-764h]
  unsigned int x87_low4; // [sp+3Ch] [bp-760h]
  unsigned int x85_low4; // [sp+40h] [bp-75Ch]
  unsigned int x83_low4; // [sp+44h] [bp-758h]
  uint64 x80_low4; // [sp+48h] [bp-754h]
  uint64 x8_low4; // [sp+50h] [bp-74Ch]
  uint64 x70_low4; // [sp+A0h] [bp-6FCh]
  uint64 x7_low4; // [sp+A8h] [bp-6F4h]
  uint64 x69_low4; // [sp+B0h] [bp-6ECh]
  unsigned int x67_low4; // [sp+B8h] [bp-6E4h]
  unsigned int x65_low4; // [sp+BCh] [bp-6E0h]
  unsigned int x63_low4; // [sp+C0h] [bp-6DCh]
  unsigned int x61_low4; // [sp+C4h] [bp-6D8h]
  uint64 x; // [sp+C8h] [bp-6D4h]
  unsigned int x451; // [sp+11Ch] [bp-680h]
  unsigned int x447_low4; // [sp+120h] [bp-67Ch]
  unsigned int x445_low4; // [sp+124h] [bp-678h]
  unsigned int x443; // [sp+128h] [bp-674h]
  unsigned int x441; // [sp+12Ch] [bp-670h]
  uint64 x43_low4; // [sp+140h] [bp-65Ch]
  uint64 x42_low4; // [sp+180h] [bp-61Ch]
  uint64 x414_low4; // [sp+1A8h] [bp-5F4h]
  unsigned int x410_low4; // [sp+1B4h] [bp-5E8h]
  uint64 x41_low4; // [sp+1B8h] [bp-5E4h]
  unsigned int x408_low4; // [sp+1C0h] [bp-5DCh]
  unsigned int x406_low4; // [sp+1C4h] [bp-5D8h]
  unsigned int x404_low4; // [sp+1C8h] [bp-5D4h]
  unsigned int x402; // [sp+1CCh] [bp-5D0h]
  uint64 x40_low4; // [sp+1D0h] [bp-5CCh]
  uint64 x4_low4; // [sp+1D8h] [bp-5C4h]
  unsigned int x397_low4; // [sp+1E4h] [bp-5B8h]
  unsigned int x395_low4; // [sp+1E8h] [bp-5B4h]
  unsigned int x393_low4; // [sp+1ECh] [bp-5B0h]
  unsigned int x391_low4; // [sp+1F0h] [bp-5ACh]
  uint64 x39_low4; // [sp+1F4h] [bp-5A8h]
  uint64 x380_low4; // [sp+23Ch] [bp-560h]
  uint64 x38_low4; // [sp+244h] [bp-558h]
  uint64 x379_low4; // [sp+24Ch] [bp-550h]
  unsigned int x376_low4; // [sp+264h] [bp-538h]
  unsigned int x374_low4; // [sp+268h] [bp-534h]
  unsigned int x372_low4; // [sp+26Ch] [bp-530h]
  unsigned int x370_low4; // [sp+270h] [bp-52Ch]
  uint64 x37_low4; // [sp+274h] [bp-528h]
  unsigned int x368_low4; // [sp+27Ch] [bp-520h]
  unsigned int x366_low4; // [sp+280h] [bp-51Ch]
  unsigned int x361; // [sp+284h] [bp-518h]
  uint64 x36_low4; // [sp+288h] [bp-514h]
  uint64 x350_low4; // [sp+290h] [bp-50Ch]
  uint64 x35_low4; // [sp+298h] [bp-504h]
  uint64 x349_low4; // [sp+2A0h] [bp-4FCh]
  uint64 x340_low4; // [sp+2E8h] [bp-4B4h]
  uint64 x34_low4; // [sp+2F0h] [bp-4ACh]
  uint64 x339_low4; // [sp+2F8h] [bp-4A4h]
  uint64 x337_low4; // [sp+300h] [bp-49Ch]
  unsigned int x335_low4; // [sp+308h] [bp-494h]
  unsigned int x333; // [sp+30Ch] [bp-490h]
  unsigned int x331_low4; // [sp+310h] [bp-48Ch]
  uint64 x33_low4; // [sp+314h] [bp-488h]
  unsigned int x329_low4; // [sp+31Ch] [bp-480h]
  unsigned int x327_low4; // [sp+320h] [bp-47Ch]
  unsigned int x320_low4; // [sp+328h] [bp-474h]
  uint64 x32_low4; // [sp+32Ch] [bp-470h]
  unsigned int x318_low4; // [sp+334h] [bp-468h]
  unsigned int x316_low4; // [sp+338h] [bp-464h]
  unsigned int x314_low4; // [sp+33Ch] [bp-460h]
  uint64 x311_low4; // [sp+340h] [bp-45Ch]
  uint64 x30_low4; // [sp+3A0h] [bp-3FCh]
  uint64 x3_low4; // [sp+3A8h] [bp-3F4h]
  unsigned int x297_low4; // [sp+3B4h] [bp-3E8h]
  unsigned int x295_low4; // [sp+3B8h] [bp-3E4h]
  unsigned int x293_low4; // [sp+3BCh] [bp-3E0h]
  unsigned int x291_low4; // [sp+3C0h] [bp-3DCh]
  unsigned int x284; // [sp+3CCh] [bp-3D0h]
  unsigned int x269_low4; // [sp+3F0h] [bp-3ACh]
  uint64 x260_low4; // [sp+434h] [bp-368h]
  unsigned int x258_low4; // [sp+43Ch] [bp-360h]
  unsigned int x256; // [sp+440h] [bp-35Ch]
  unsigned int x254_low4; // [sp+444h] [bp-358h]
  unsigned int x252_low4; // [sp+448h] [bp-354h]
  unsigned int x250_low4; // [sp+44Ch] [bp-350h]
  unsigned int x25_low4; // [sp+450h] [bp-34Ch]
  unsigned int x243_low4; // [sp+458h] [bp-344h]
  unsigned int x241_low4; // [sp+45Ch] [bp-340h]
  unsigned int x239_low4; // [sp+460h] [bp-33Ch]
  unsigned int x237_low4; // [sp+464h] [bp-338h]
  uint64 x234_low4; // [sp+468h] [bp-334h]
  uint64 x230_low4; // [sp+488h] [bp-314h]
  unsigned int x23_low4; // [sp+490h] [bp-30Ch]
  uint64 x229_low4; // [sp+494h] [bp-308h]
  unsigned int x220_low4; // [sp+4D0h] [bp-2CCh]
  unsigned int x218_low4; // [sp+4D4h] [bp-2C8h]
  unsigned int x216_low4; // [sp+4D8h] [bp-2C4h]
  unsigned int x214_low4; // [sp+4DCh] [bp-2C0h]
  unsigned int x21_low4; // [sp+4E4h] [bp-2B8h]
  unsigned int x207; // [sp+4E8h] [bp-2B4h]
  unsigned int x2_low4; // [sp+4ECh] [bp-2B0h]
  unsigned int v197; // [sp+4F8h] [bp-2A4h]
  uint64 x183_low4; // [sp+55Ch] [bp-240h]
  unsigned int x181_low4; // [sp+564h] [bp-238h]
  uint64 x18_low4; // [sp+568h] [bp-234h]
  unsigned int x179; // [sp+570h] [bp-22Ch]
  unsigned int x177_low4; // [sp+574h] [bp-228h]
  unsigned int x175_low4; // [sp+578h] [bp-224h]
  unsigned int x173_low4; // [sp+57Ch] [bp-220h]
  uint64 x17_low4; // [sp+580h] [bp-21Ch]
  unsigned int x166_low4; // [sp+58Ch] [bp-210h]
  unsigned int x164_low4; // [sp+590h] [bp-20Ch]
  unsigned int x162_low4; // [sp+594h] [bp-208h]
  unsigned int x160_low4; // [sp+598h] [bp-204h]
  uint64 x16_low4; // [sp+59Ch] [bp-200h]
  uint64 x157_low4; // [sp+5A4h] [bp-1F8h]
  uint64 x15_low4; // [sp+5E4h] [bp-1B8h]
  unsigned int x143_low4; // [sp+610h] [bp-18Ch]
  unsigned int x141_low4; // [sp+614h] [bp-188h]
  uint64 x14_low4; // [sp+618h] [bp-184h]
  unsigned int x139_low4; // [sp+620h] [bp-17Ch]
  unsigned int x137_low4; // [sp+624h] [bp-178h]
  uint64 x13_low4; // [sp+630h] [bp-16Ch]
  uint64 x12_low4; // [sp+638h] [bp-164h]
  uint64 x11_low4; // [sp+690h] [bp-10Ch]
  uint64 x106_low4; // [sp+6A8h] [bp-F4h]
  unsigned int x104_low4; // [sp+6B0h] [bp-ECh]
  unsigned int x102; // [sp+6B4h] [bp-E8h]
  unsigned int x100_low4; // [sp+6B8h] [bp-E4h]
  uint64 x10_low4; // [sp+6BCh] [bp-E0h]
  uint64 x1_low4; // [sp+6C4h] [bp-D8h]
  int v227; // [sp+6D0h] [bp-CCh]
  int v228; // [sp+6D0h] [bp-CCh]
  int v229; // [sp+6D0h] [bp-CCh]
  int v230; // [sp+6D0h] [bp-CCh]
  int v231; // [sp+6E4h] [bp-B8h]
  int v232; // [sp+6E4h] [bp-B8h]
  int v233; // [sp+6E4h] [bp-B8h]
  int v234; // [sp+6E4h] [bp-B8h]
  int v235; // [sp+6E8h] [bp-B4h]
  int v236; // [sp+6E8h] [bp-B4h]
  int v237; // [sp+6E8h] [bp-B4h]
  int v238; // [sp+6E8h] [bp-B4h]
  int v239; // [sp+6E8h] [bp-B4h]
  int v240; // [sp+6ECh] [bp-B0h]
  int v241; // [sp+6ECh] [bp-B0h]
  int v242; // [sp+6ECh] [bp-B0h]
  int v243; // [sp+6ECh] [bp-B0h]
  unsigned int v244; // [sp+6ECh] [bp-B0h]
  int v245; // [sp+6F0h] [bp-ACh]
  int v246; // [sp+6F0h] [bp-ACh]
  int v247; // [sp+6F0h] [bp-ACh]
  int v248; // [sp+6F0h] [bp-ACh]
  int v249; // [sp+6F0h] [bp-ACh]
  int v250; // [sp+6F4h] [bp-A8h]
  int v251; // [sp+6F4h] [bp-A8h]
  int v252; // [sp+6F4h] [bp-A8h]
  int v253; // [sp+6F4h] [bp-A8h]
  int v254; // [sp+6F8h] [bp-A4h]
  int v255; // [sp+6F8h] [bp-A4h]
  int v256; // [sp+6F8h] [bp-A4h]
  unsigned int v257; // [sp+6F8h] [bp-A4h]
  int v258; // [sp+6F8h] [bp-A4h]
  int v259; // [sp+6FCh] [bp-A0h]
  int v260; // [sp+6FCh] [bp-A0h]
  int v261; // [sp+6FCh] [bp-A0h]
  int v262; // [sp+6FCh] [bp-A0h]
  int v263; // [sp+6FCh] [bp-A0h]
  unsigned int v264; // [sp+6FCh] [bp-A0h]
  int v265; // [sp+6FCh] [bp-A0h]
  int v266; // [sp+700h] [bp-9Ch]
  unsigned int v267; // [sp+700h] [bp-9Ch]
  int v268; // [sp+700h] [bp-9Ch]
  int v269; // [sp+700h] [bp-9Ch]
  int v270; // [sp+700h] [bp-9Ch]
  int v271; // [sp+700h] [bp-9Ch]
  int v272; // [sp+700h] [bp-9Ch]
  int v273; // [sp+700h] [bp-9Ch]
  int v274; // [sp+700h] [bp-9Ch]
  unsigned int v275; // [sp+700h] [bp-9Ch]
  int v276; // [sp+700h] [bp-9Ch]
  unsigned int v277; // [sp+704h] [bp-98h]
  unsigned int v278; // [sp+704h] [bp-98h]
  unsigned int v279; // [sp+704h] [bp-98h]
  unsigned int v280; // [sp+704h] [bp-98h]
  unsigned int v281; // [sp+704h] [bp-98h]
  int v282; // [sp+704h] [bp-98h]
  int v283; // [sp+708h] [bp-94h]
  int v284; // [sp+708h] [bp-94h]
  int v285; // [sp+708h] [bp-94h]
  int v286; // [sp+708h] [bp-94h]
  int v287; // [sp+708h] [bp-94h]
  int v288; // [sp+708h] [bp-94h]
  int v289; // [sp+708h] [bp-94h]
  int v290; // [sp+708h] [bp-94h]
  int v291; // [sp+708h] [bp-94h]
  unsigned int v292; // [sp+708h] [bp-94h]
  unsigned int v293; // [sp+708h] [bp-94h]
  int v294; // [sp+708h] [bp-94h]
  int v295; // [sp+70Ch] [bp-90h]
  unsigned int v296; // [sp+70Ch] [bp-90h]
  int v297; // [sp+70Ch] [bp-90h]
  int v298; // [sp+70Ch] [bp-90h]
  int v299; // [sp+70Ch] [bp-90h]
  int v300; // [sp+70Ch] [bp-90h]
  int v301; // [sp+70Ch] [bp-90h]
  int v302; // [sp+70Ch] [bp-90h]
  int v303; // [sp+70Ch] [bp-90h]
  int v304; // [sp+70Ch] [bp-90h]
  unsigned int v305; // [sp+70Ch] [bp-90h]
  unsigned int v306; // [sp+70Ch] [bp-90h]
  int v307; // [sp+70Ch] [bp-90h]
  int v308; // [sp+710h] [bp-8Ch]
  unsigned int v309; // [sp+710h] [bp-8Ch]
  int v310; // [sp+710h] [bp-8Ch]
  unsigned int v311; // [sp+710h] [bp-8Ch]
  int v312; // [sp+710h] [bp-8Ch]
  unsigned int v313; // [sp+710h] [bp-8Ch]
  int v314; // [sp+710h] [bp-8Ch]
  unsigned int v315; // [sp+710h] [bp-8Ch]
  int v316; // [sp+710h] [bp-8Ch]
  int v317; // [sp+710h] [bp-8Ch]
  unsigned int v318; // [sp+710h] [bp-8Ch]
  unsigned int v319; // [sp+710h] [bp-8Ch]
  int v320; // [sp+710h] [bp-8Ch]
  int v321; // [sp+728h] [bp-74h]
  int v322; // [sp+728h] [bp-74h]
  int v323; // [sp+728h] [bp-74h]
  int v324; // [sp+72Ch] [bp-70h]
  int v325; // [sp+72Ch] [bp-70h]
  int v326; // [sp+72Ch] [bp-70h]
  int v327; // [sp+72Ch] [bp-70h]
  int v328; // [sp+730h] [bp-6Ch]
  int v329; // [sp+73Ch] [bp-60h]
  int v330; // [sp+740h] [bp-5Ch]
  int v331; // [sp+750h] [bp-4Ch]
  int v332; // [sp+750h] [bp-4Ch]
  int v333; // [sp+750h] [bp-4Ch]
  int v334; // [sp+754h] [bp-48h]
  unsigned int v335; // [sp+754h] [bp-48h]
  unsigned int v336; // [sp+754h] [bp-48h]
  unsigned int v337; // [sp+754h] [bp-48h]
  unsigned int v338; // [sp+758h] [bp-44h]
  unsigned int v339; // [sp+75Ch] [bp-40h]
  int v340; // [sp+760h] [bp-3Ch]
  int v341; // [sp+760h] [bp-3Ch]
  int v342; // [sp+760h] [bp-3Ch]
  int v343; // [sp+760h] [bp-3Ch]
  int v344; // [sp+760h] [bp-3Ch]
  int v345; // [sp+764h] [bp-38h]
  int v346; // [sp+764h] [bp-38h]
  int v347; // [sp+764h] [bp-38h]
  int v348; // [sp+764h] [bp-38h]
  int v349; // [sp+764h] [bp-38h]
  int v350; // [sp+764h] [bp-38h]
  int v351; // [sp+768h] [bp-34h]
  int v352; // [sp+768h] [bp-34h]
  int v353; // [sp+76Ch] [bp-30h]
  int v354; // [sp+770h] [bp-2Ch]
  int v355; // [sp+770h] [bp-2Ch]
  int v356; // [sp+770h] [bp-2Ch]
  int v357; // [sp+770h] [bp-2Ch]
  int v358; // [sp+774h] [bp-28h]
  int v359; // [sp+774h] [bp-28h]
  int v360; // [sp+774h] [bp-28h]
  int v361; // [sp+774h] [bp-28h]
  int v362; // [sp+774h] [bp-28h]
  int v363; // [sp+778h] [bp-24h]
  int v364; // [sp+778h] [bp-24h]
  int v365; // [sp+778h] [bp-24h]
  int v366; // [sp+778h] [bp-24h]
  int v367; // [sp+778h] [bp-24h]
  int v368; // [sp+77Ch] [bp-20h]
  int v369; // [sp+77Ch] [bp-20h]
  int v370; // [sp+77Ch] [bp-20h]
  int v371; // [sp+77Ch] [bp-20h]
  int v372; // [sp+77Ch] [bp-20h]
  int v373; // [sp+77Ch] [bp-20h]
  int v374; // [sp+780h] [bp-1Ch]
  int v375; // [sp+780h] [bp-1Ch]
  int v376; // [sp+780h] [bp-1Ch]
  int v377; // [sp+780h] [bp-1Ch]
  int v378; // [sp+780h] [bp-1Ch]
  int v379; // [sp+780h] [bp-1Ch]
  int v380; // [sp+780h] [bp-1Ch]
  int v381; // [sp+780h] [bp-1Ch]
  int v382; // [sp+780h] [bp-1Ch]
  int v383; // [sp+784h] [bp-18h]
  int v384; // [sp+784h] [bp-18h]
  int v385; // [sp+784h] [bp-18h]
  int v386; // [sp+784h] [bp-18h]
  int v387; // [sp+784h] [bp-18h]
  int v388; // [sp+784h] [bp-18h]
  int v389; // [sp+784h] [bp-18h]
  int v390; // [sp+784h] [bp-18h]
  int v391; // [sp+788h] [bp-14h]
  unsigned int v392; // [sp+788h] [bp-14h]
  int v393; // [sp+788h] [bp-14h]
  int v394; // [sp+788h] [bp-14h]
  int v395; // [sp+788h] [bp-14h]
  int v396; // [sp+788h] [bp-14h]
  int v397; // [sp+788h] [bp-14h]
  int v398; // [sp+788h] [bp-14h]
  int v399; // [sp+788h] [bp-14h]
  int v400; // [sp+78Ch] [bp-10h]
  int v401; // [sp+78Ch] [bp-10h]
  int v402; // [sp+78Ch] [bp-10h]
  int v403; // [sp+78Ch] [bp-10h]
  unsigned int v404; // [sp+78Ch] [bp-10h]
  int v405; // [sp+78Ch] [bp-10h]
  unsigned int v406; // [sp+78Ch] [bp-10h]
  int v407; // [sp+78Ch] [bp-10h]
  unsigned int v408; // [sp+78Ch] [bp-10h]
  int v409; // [sp+78Ch] [bp-10h]
  int v410; // [sp+790h] [bp-Ch]
  int v411; // [sp+790h] [bp-Ch]
  unsigned int v412; // [sp+790h] [bp-Ch]
  unsigned int v413; // [sp+790h] [bp-Ch]
  unsigned int v414; // [sp+790h] [bp-Ch]
  unsigned int v415; // [sp+790h] [bp-Ch]
  unsigned int v416; // [sp+790h] [bp-Ch]
  int v417; // [sp+790h] [bp-Ch]
  unsigned int v418; // [sp+794h] [bp-8h]
  int v419; // [sp+794h] [bp-8h]
  unsigned int v420; // [sp+798h] [bp-4h]
  retval_A9E20 x78_low4; // 0:^60.16
  retval_A9E20 x76_low4; // 0:^70.16
  retval_A9E20 x74_low4; // 0:^80.16
  retval_A9E20 x72_low4; // 0:^90.16
  retval_A9E20 x425_low4; // 0:^150.16
  retval_A9E20 x423_low4; // 0:^160.16
  retval_A9E20 x421_low4; // 0:^170.16
  retval_A9E20 x419_low4; // 0:^188.16
  retval_A9E20 x417_low4; // 0:^198.16
  retval_A9E20 x386_low4; // 0:^20C.16
  retval_A9E20 x384_low4; // 0:^21C.16
  retval_A9E20 x382_low4; // 0:^22C.16
  retval_A9E20 x378_low4; // 0:^254.16
  retval_A9E20 x348_low4; // 0:^2A8.16
  retval_A9E20 x346_low4; // 0:^2B8.16
  retval_A9E20 x344_low4; // 0:^2C8.16
  retval_A9E20 x342_low4; // 0:^2D8.16
  retval_A9E20 x309_low4; // 0:^350.16
  retval_A9E20 x307_low4; // 0:^360.16
  retval_A9E20 x305_low4; // 0:^370.16
  retval_A9E20 x303_low4; // 0:^380.16
  retval_A9E20 x301_low4; // 0:^390.16
  retval_A9E20 x273_low4; // 0:^3D0.16
  retval_A9E20 x271_low4; // 0:^3E0.16
  retval_A9E20 x269_low4_0; // 0:^3F4.16
  retval_A9E20 x267_low4; // 0:^404.16
  retval_A9E20 x265_low4; // 0:^414.16
  retval_A9E20 x263_low4; // 0:^424.16
  retval_A9E20 x232_low4; // 0:^478.16
  retval_A9E20 x228_low4; // 0:^49C.16
  retval_A9E20 x226_low4; // 0:^4AC.16
  retval_A9E20 x224_low4; // 0:^4BC.16
  retval_A9E20 x196_low4; // 0:^4FC.16
  retval_A9E20 x194_low4; // 0:^50C.16
  retval_A9E20 x192_low4; // 0:^51C.16
  retval_A9E20 x190_low4; // 0:^52C.16
  retval_A9E20 x188_low4; // 0:^53C.16
  retval_A9E20 x186_low4; // 0:^54C.16
  retval_A9E20 x155_low4; // 0:^5B4.16
  retval_A9E20 x153_low4; // 0:^5C4.16
  retval_A9E20 x151_low4; // 0:^5D4.16
  retval_A9E20 x149_low4; // 0:^5EC.16
  retval_A9E20 x147_low4; // 0:^5FC.16
  retval_A9E20 x119_low4; // 0:^640.16
  retval_A9E20 x117_low4; // 0:^650.16
  retval_A9E20 x115_low4; // 0:^660.16
  retval_A9E20 x113_low4; // 0:^670.16
  retval_A9E20 x111_low4; // 0:^680.16
  retval_A9E20 x109_low4; // 0:^698.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  v197 = HIDWORD((*arg1)[2]);
  x3_low4 = (*arg1)[3];
  x4_low4 = (*arg1)[4];
  x = (*arg1)[0];
  v420 = (*arg1)[5];
  v418 = HIDWORD((*arg1)[5]);
  v72 = math_bits_Mul64((*arg1)[0], __PAIR64__(v418, v420));
  x8_low4 = v72.hi;
  x7_low4 = v72.lo;
  v73 = math_bits_Mul64(x, (*arg1)[4]);
  x10_low4 = v73.hi;
  x9_low4 = v73.lo;
  v74 = math_bits_Mul64(x, (*arg1)[3]);
  x12_low4 = v74.hi;
  x11_low4 = v74.lo;
  v75 = math_bits_Mul64(x, (*arg1)[2]);
  x14_low4 = v75.hi;
  x13_low4 = v75.lo;
  v76 = math_bits_Mul64(x, (*arg1)[1]);
  x16_low4 = v76.hi;
  x15_low4 = v76.lo;
  v77 = math_bits_Mul64(x, (*arg1)[0]);
  x17_low4 = v77.lo;
  x18_low4 = v77.hi;
  v410 = HIDWORD(v77.hi) & HIDWORD(x15_low4);
  v400 = HIDWORD(v77.hi) | HIDWORD(x15_low4);
  x30_low4 = math_bits_Mul64(v77.lo, 4294967297uLL).lo;
  v78 = math_bits_Mul64(x30_low4, -1uLL);
  x33_low4 = v78.hi;
  x32_low4 = v78.lo;
  v79 = math_bits_Mul64(x30_low4, -1uLL);
  x35_low4 = v79.hi;
  x34_low4 = v79.lo;
  v80 = math_bits_Mul64(x30_low4, -1uLL);
  x37_low4 = v80.hi;
  x36_low4 = v80.lo;
  v81 = math_bits_Mul64(x30_low4, -2uLL);
  x39_low4 = v81.hi;
  x38_low4 = v81.lo;
  v82 = math_bits_Mul64(x30_low4, -4294967296uLL);
  x41_low4 = v82.hi;
  x40_low4 = v82.lo;
  v83 = math_bits_Mul64(x30_low4, 4294967295u);
  x43_low4 = v83.hi;
  x42_low4 = v83.lo;
  v351 = HIDWORD(v83.hi) & HIDWORD(x40_low4);
  v345 = HIDWORD(v83.hi) | HIDWORD(x40_low4);
  v330 = HIDWORD(v83.lo) & HIDWORD(x17_low4);
  v329 = HIDWORD(v83.lo) | HIDWORD(x17_low4);
  v84 = math_bits_Mul64(x1_low4, (*arg1)[5]);
  x70_low4 = v84.hi;
  x69_low4 = v84.lo;
  x72_low4 = math_bits_Mul64(x1_low4, (*arg1)[4]);
  x74_low4 = math_bits_Mul64(x1_low4, (*arg1)[3]);
  x76_low4 = math_bits_Mul64(x1_low4, (*arg1)[2]);
  x78_low4 = math_bits_Mul64(x1_low4, (*arg1)[1]);
  v85 = math_bits_Mul64(x1_low4, (*arg1)[0]);
  x80_low4 = v85.hi;
  x21_low4 = x16_low4 + x13_low4 + ((v410 | v400 & (unsigned int)~((x18_low4 + x15_low4) >> 32)) >> 31);
  v308 = (x16_low4 + x13_low4 + ((v410 | v400 & (unsigned int)~((x18_low4 + x15_low4) >> 32)) >> 31)) >> 32;
  x23_low4 = x14_low4
           + x11_low4
           + ((HIDWORD(x16_low4) & HIDWORD(x13_low4) | (HIDWORD(x16_low4) | HIDWORD(x13_low4)) & (unsigned int)~v308) >> 31);
  v295 = (x14_low4
        + x11_low4
        + ((HIDWORD(x16_low4) & HIDWORD(x13_low4) | (HIDWORD(x16_low4) | HIDWORD(x13_low4)) & (unsigned int)~v308) >> 31)) >> 32;
  x25_low4 = x12_low4
           + x9_low4
           + ((HIDWORD(x14_low4) & HIDWORD(x11_low4) | (HIDWORD(x14_low4) | HIDWORD(x11_low4)) & (unsigned int)~v295) >> 31);
  v283 = (x12_low4
        + x9_low4
        + ((HIDWORD(x14_low4) & HIDWORD(x11_low4) | (HIDWORD(x14_low4) | HIDWORD(x11_low4)) & (unsigned int)~v295) >> 31)) >> 32;
  x269_low4 = x7_low4
            + x10_low4
            + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v283) >> 31);
  v4 = x7_low4
     + x10_low4
     + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v283) >> 31);
  v5 = x8_low4
     + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4)) & (unsigned int)~HIDWORD(v4)) >> 31);
  v6 = x41_low4 + x38_low4 + ((v351 | v345 & (unsigned int)~((x43_low4 + x40_low4) >> 32)) >> 31);
  v391 = HIDWORD(v6) & v308;
  v383 = HIDWORD(v6) | v308;
  v7 = x39_low4
     + x36_low4
     + ((HIDWORD(x41_low4) & HIDWORD(x38_low4) | (HIDWORD(x41_low4) | HIDWORD(x38_low4)) & (unsigned int)~HIDWORD(v6)) >> 31);
  v374 = HIDWORD(v7) & v295;
  v368 = HIDWORD(v7) | v295;
  v8 = x37_low4
     + x34_low4
     + ((HIDWORD(x39_low4) & HIDWORD(x36_low4) | (HIDWORD(x39_low4) | HIDWORD(x36_low4)) & (unsigned int)~HIDWORD(v7)) >> 31);
  v363 = HIDWORD(v8) & v283;
  v358 = HIDWORD(v8) | v283;
  v9 = x35_low4
     + x32_low4
     + ((HIDWORD(x37_low4) & HIDWORD(x34_low4) | (HIDWORD(x37_low4) | HIDWORD(x34_low4)) & (unsigned int)~HIDWORD(v8)) >> 31);
  v250 = (x33_low4
        + ((HIDWORD(x35_low4) & HIDWORD(x32_low4) | (HIDWORD(x35_low4) | HIDWORD(x32_low4)) & (unsigned int)~HIDWORD(v9)) >> 31)) >> 32;
  v10 = x43_low4 + x40_low4 + x18_low4 + x15_low4 + ((v330 | v329 & (unsigned int)~((x17_low4 + x42_low4) >> 32)) >> 31);
  v11 = ((x43_low4 + x40_low4) >> 32) & ((x18_low4 + x15_low4) >> 32)
      | (((x43_low4 + x40_low4) >> 32) | ((x18_low4 + x15_low4) >> 32)) & ~HIDWORD(v10);
  v411 = HIDWORD(v10) & HIDWORD(v85.lo);
  v401 = HIDWORD(v10) | HIDWORD(v85.lo);
  v309 = (__PAIR64__(v308 + (unsigned int)__CFADD__((_DWORD)v6, x21_low4) + HIDWORD(v6), (unsigned int)v6 + x21_low4)
        + (v11 >> 31)) >> 32;
  x61_low4 = v7 + x23_low4 + ((v383 & ~v309 | v391) >> 31);
  v296 = (__PAIR64__(v295 + (unsigned int)__CFADD__((_DWORD)v7, x23_low4) + HIDWORD(v7), (unsigned int)v7 + x23_low4)
        + ((v383 & ~v309 | v391) >> 31)) >> 32;
  x63_low4 = v8 + x25_low4 + ((v368 & ~v296 | v374) >> 31);
  v284 = (__PAIR64__(v283 + (unsigned int)__CFADD__((_DWORD)v8, x25_low4) + HIDWORD(v8), (unsigned int)v8 + x25_low4)
        + ((v368 & ~v296 | v374) >> 31)) >> 32;
  x65_low4 = v9 + x269_low4 + ((v358 & ~v284 | (unsigned int)v363) >> 31);
  v266 = (v9 + __PAIR64__(HIDWORD(v4), x269_low4) + ((v358 & ~v284 | (unsigned int)v363) >> 31)) >> 32;
  x67_low4 = x33_low4
           + ((HIDWORD(x35_low4) & HIDWORD(x32_low4)
             | (HIDWORD(x35_low4) | HIDWORD(x32_low4)) & (unsigned int)~HIDWORD(v9)) >> 31)
           + x8_low4
           + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4))
                                                    & (unsigned int)~HIDWORD(v4)) >> 31)
           + (((HIDWORD(v9) | HIDWORD(v4)) & ~v266 | (unsigned int)(HIDWORD(v9) & HIDWORD(v4))) >> 31);
  v259 = (x33_low4
        + ((HIDWORD(x35_low4) & HIDWORD(x32_low4) | (HIDWORD(x35_low4) | HIDWORD(x32_low4)) & (unsigned int)~HIDWORD(v9)) >> 31)
        + v5
        + (((HIDWORD(v9) | HIDWORD(v4)) & ~v266 | (unsigned int)(HIDWORD(v9) & HIDWORD(v4))) >> 31)) >> 32;
  v392 = HIDWORD(v5) & v250 | (HIDWORD(v5) | v250) & ~v259;
  v375 = v309 & ((v85.hi + x78_low4.lo) >> 32);
  v369 = v309 | ((v85.hi + x78_low4.lo) >> 32);
  x83_low4 = LODWORD(x78_low4.hi)
           + LODWORD(x76_low4.lo)
           + ((HIDWORD(v85.hi) & HIDWORD(x78_low4.lo)
             | (HIDWORD(v85.hi) | HIDWORD(x78_low4.lo)) & (unsigned int)~((v85.hi + x78_low4.lo) >> 32)) >> 31);
  v251 = (x78_low4.hi
        + x76_low4.lo
        + ((HIDWORD(v85.hi) & HIDWORD(x78_low4.lo)
          | (HIDWORD(v85.hi) | HIDWORD(x78_low4.lo)) & (unsigned int)~((v85.hi + x78_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v8) = HIDWORD(x78_low4.hi) & HIDWORD(x76_low4.lo) | (HIDWORD(x78_low4.hi) | HIDWORD(x76_low4.lo)) & ~v251;
  x85_low4 = LODWORD(x76_low4.hi) + LODWORD(x74_low4.lo) + ((unsigned int)v8 >> 31);
  v245 = (x76_low4.hi + x74_low4.lo + ((unsigned int)v8 >> 31)) >> 32;
  LODWORD(v8) = HIDWORD(x76_low4.hi) & HIDWORD(x74_low4.lo) | (HIDWORD(x76_low4.hi) | HIDWORD(x74_low4.lo)) & ~v245;
  x87_low4 = LODWORD(x74_low4.hi) + LODWORD(x72_low4.lo) + ((unsigned int)v8 >> 31);
  v240 = (x74_low4.hi + x72_low4.lo + ((unsigned int)v8 >> 31)) >> 32;
  LODWORD(v8) = HIDWORD(x74_low4.hi) & HIDWORD(x72_low4.lo) | (HIDWORD(x74_low4.hi) | HIDWORD(x72_low4.lo)) & ~v240;
  x89_low4 = LODWORD(x72_low4.hi) + x69_low4 + ((unsigned int)v8 >> 31);
  v235 = (x72_low4.hi + x69_low4 + ((unsigned int)v8 >> 31)) >> 32;
  v12 = v10 + v85.lo;
  v277 = HIDWORD(v12);
  v338 = v12;
  x106_low4 = math_bits_Mul64(v10 + v85.lo, 4294967297uLL).lo;
  x109_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x111_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x113_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x115_low4 = math_bits_Mul64(x106_low4, -2uLL);
  x117_low4 = math_bits_Mul64(x106_low4, -4294967296uLL);
  v86 = math_bits_Mul64(x106_low4, 4294967295u);
  x119_low4 = v86;
  v412 = v411 | v401 & ~v277;
  v402 = HIDWORD(v86.hi) & HIDWORD(x117_low4.lo);
  v334 = HIDWORD(v86.hi) | HIDWORD(x117_low4.lo);
  v328 = v277 & HIDWORD(v86.lo);
  v324 = v277 | HIDWORD(v86.lo);
  x147_low4 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[5]);
  x149_low4 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[4]);
  x151_low4 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[3]);
  x153_low4 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[2]);
  x155_low4 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[1]);
  v87 = math_bits_Mul64(__PAIR64__(v197, x2_low4), (*arg1)[0]);
  x157_low4 = v87.hi;
  v13 = x80_low4 + x78_low4.lo + __PAIR64__(v309, v6 + x21_low4 + (v11 >> 31)) + (v412 >> 31);
  x96_low4 = x83_low4 + x61_low4 + ((v375 | v369 & (unsigned int)~HIDWORD(v13)) >> 31);
  v310 = (__PAIR64__(v296 + __CFADD__(x83_low4, x61_low4) + v251, x83_low4 + x61_low4)
        + ((v375 | v369 & (unsigned int)~HIDWORD(v13)) >> 31)) >> 32;
  x98_low4 = x85_low4 + x63_low4 + (((v251 | v296) & ~v310 | v251 & v296) >> 31);
  v297 = (__PAIR64__(v284 + (unsigned int)__CFADD__(x85_low4, x63_low4) + v245, x85_low4 + x63_low4)
        + (((v251 | v296) & ~v310 | v251 & v296) >> 31)) >> 32;
  x100_low4 = x87_low4 + x65_low4 + ((v245 & v284 | (v245 | v284) & (unsigned int)~v297) >> 31);
  v285 = (__PAIR64__(v266 + (unsigned int)__CFADD__(x87_low4, x65_low4) + v240, x87_low4 + x65_low4)
        + ((v245 & v284 | (v245 | v284) & (unsigned int)~v297) >> 31)) >> 32;
  x102 = x89_low4 + x67_low4 + ((v240 & v266 | (v240 | v266) & (unsigned int)~v285) >> 31);
  v14 = __PAIR64__(v259 + (unsigned int)__CFADD__(x89_low4, x67_low4) + v235, x89_low4 + x67_low4)
      + ((v240 & v266 | (v240 | v266) & (unsigned int)~v285) >> 31);
  x104_low4 = x70_low4
            + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4)
              | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4)) & (unsigned int)~v235) >> 31)
            + (v392 >> 31)
            + ((v259 & v235 | (v259 | v235) & (unsigned int)~HIDWORD(v14)) >> 31);
  v267 = (x70_low4
        + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4) | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4)) & (unsigned int)~v235) >> 31)
        + (v392 >> 31)
        + ((v259 & v235 | (v259 | v235) & (unsigned int)~HIDWORD(v14)) >> 31)) >> 32;
  v413 = (((x70_low4
          + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4) | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4))
                                                       & (unsigned int)~v235) >> 31)) >> 32)
        & ~v267) >> 31;
  v15 = x117_low4.hi + x115_low4.lo + ((v402 | v334 & (unsigned int)~((x119_low4.hi + x117_low4.lo) >> 32)) >> 31);
  v384 = HIDWORD(v15) & v310;
  v376 = HIDWORD(v15) | v310;
  v16 = x115_low4.hi
      + x113_low4.lo
      + ((HIDWORD(x117_low4.hi) & HIDWORD(x115_low4.lo)
        | (HIDWORD(x117_low4.hi) | HIDWORD(x115_low4.lo)) & (unsigned int)~HIDWORD(v15)) >> 31);
  v370 = HIDWORD(v16) & v297;
  v364 = HIDWORD(v16) | v297;
  v17 = x113_low4.hi
      + x111_low4.lo
      + ((HIDWORD(x115_low4.hi) & HIDWORD(x113_low4.lo)
        | (HIDWORD(x115_low4.hi) | HIDWORD(x113_low4.lo)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v359 = HIDWORD(v17) & v285;
  v354 = HIDWORD(v17) | v285;
  v18 = x111_low4.hi
      + x109_low4.lo
      + ((HIDWORD(x113_low4.hi) & HIDWORD(x111_low4.lo)
        | (HIDWORD(x113_low4.hi) | HIDWORD(x111_low4.lo)) & (unsigned int)~HIDWORD(v17)) >> 31);
  v19 = x109_low4.hi
      + ((HIDWORD(x111_low4.hi) & HIDWORD(x109_low4.lo)
        | (HIDWORD(x111_low4.hi) | HIDWORD(x109_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31);
  v346 = v267 & HIDWORD(v19);
  v340 = v267 | HIDWORD(v19);
  v20 = x119_low4.hi
      + x117_low4.lo
      + v13
      + ((v328 | v324 & (unsigned int)~((x119_low4.lo + __PAIR64__(v277, v338)) >> 32)) >> 31);
  v21 = HIDWORD(v13) & ((x119_low4.hi + x117_low4.lo) >> 32)
      | (HIDWORD(v13) | ((x119_low4.hi + x117_low4.lo) >> 32)) & ~HIDWORD(v20);
  v403 = HIDWORD(v87.lo) & HIDWORD(v20);
  v393 = HIDWORD(v87.lo) | HIDWORD(v20);
  v311 = (__PAIR64__(v310 + (unsigned int)__CFADD__((_DWORD)v15, x96_low4) + HIDWORD(v15), (unsigned int)v15 + x96_low4)
        + (v21 >> 31)) >> 32;
  x137_low4 = v16 + x98_low4 + ((v384 | v376 & ~v311) >> 31);
  v298 = (__PAIR64__(v297 + (unsigned int)__CFADD__((_DWORD)v16, x98_low4) + HIDWORD(v16), (unsigned int)v16 + x98_low4)
        + ((v384 | v376 & ~v311) >> 31)) >> 32;
  x139_low4 = v17 + x100_low4 + ((v370 | v364 & (unsigned int)~v298) >> 31);
  v286 = (__PAIR64__(
            v285 + (unsigned int)__CFADD__((_DWORD)v17, x100_low4) + HIDWORD(v17),
            (unsigned int)v17 + x100_low4)
        + ((v370 | v364 & (unsigned int)~v298) >> 31)) >> 32;
  x141_low4 = v18 + x102 + ((v359 | v354 & (unsigned int)~v286) >> 31);
  v260 = (v18 + __PAIR64__(HIDWORD(v14), x102) + ((v359 | v354 & (unsigned int)~v286) >> 31)) >> 32;
  x143_low4 = LODWORD(x109_low4.hi)
            + ((HIDWORD(x111_low4.hi) & HIDWORD(x109_low4.lo)
              | (HIDWORD(x111_low4.hi) | HIDWORD(x109_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31)
            + x104_low4
            + ((HIDWORD(v18) & HIDWORD(v14) | (HIDWORD(v18) | HIDWORD(v14)) & (unsigned int)~v260) >> 31);
  v268 = (v19
        + __PAIR64__(v267, x104_low4)
        + ((HIDWORD(v18) & HIDWORD(v14) | (HIDWORD(v18) | HIDWORD(v14)) & (unsigned int)~v260) >> 31)) >> 32;
  v254 = (v413 + (unsigned __int64)((v346 | v340 & (unsigned int)~v268) >> 31)) >> 32;
  v385 = ((v87.hi + x155_low4.lo) >> 32) & v311;
  v377 = ((v87.hi + x155_low4.lo) >> 32) | v311;
  x160_low4 = LODWORD(x155_low4.hi)
            + LODWORD(x153_low4.lo)
            + ((HIDWORD(v87.hi) & HIDWORD(x155_low4.lo)
              | (HIDWORD(v87.hi) | HIDWORD(x155_low4.lo)) & (unsigned int)~((v87.hi + x155_low4.lo) >> 32)) >> 31);
  v246 = (x155_low4.hi
        + x153_low4.lo
        + ((HIDWORD(v87.hi) & HIDWORD(x155_low4.lo)
          | (HIDWORD(v87.hi) | HIDWORD(x155_low4.lo)) & (unsigned int)~((v87.hi + x155_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v17) = HIDWORD(x155_low4.hi) & HIDWORD(x153_low4.lo) | (HIDWORD(x155_low4.hi) | HIDWORD(x153_low4.lo)) & ~v246;
  x162_low4 = LODWORD(x153_low4.hi) + LODWORD(x151_low4.lo) + ((unsigned int)v17 >> 31);
  v241 = (x153_low4.hi + x151_low4.lo + ((unsigned int)v17 >> 31)) >> 32;
  LODWORD(v17) = HIDWORD(x153_low4.hi) & HIDWORD(x151_low4.lo) | (HIDWORD(x153_low4.hi) | HIDWORD(x151_low4.lo)) & ~v241;
  x164_low4 = LODWORD(x151_low4.hi) + LODWORD(x149_low4.lo) + ((unsigned int)v17 >> 31);
  v236 = (x151_low4.hi + x149_low4.lo + ((unsigned int)v17 >> 31)) >> 32;
  LODWORD(v17) = HIDWORD(x151_low4.hi) & HIDWORD(x149_low4.lo) | (HIDWORD(x151_low4.hi) | HIDWORD(x149_low4.lo)) & ~v236;
  x166_low4 = LODWORD(x149_low4.hi) + LODWORD(x147_low4.lo) + ((unsigned int)v17 >> 31);
  v231 = (x149_low4.hi + x147_low4.lo + ((unsigned int)v17 >> 31)) >> 32;
  v227 = (x147_low4.hi
        + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
          | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v231) >> 31)) >> 32;
  v22 = v87.lo + v20;
  v278 = HIDWORD(v22);
  v335 = v22;
  x183_low4 = math_bits_Mul64(v87.lo + v20, 4294967297uLL).lo;
  x186_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x188_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x190_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x192_low4 = math_bits_Mul64(x183_low4, -2uLL);
  x194_low4 = math_bits_Mul64(x183_low4, -4294967296uLL);
  v88 = math_bits_Mul64(x183_low4, 4294967295u);
  x196_low4 = v88;
  v404 = v403 | v393 & ~v278;
  v394 = HIDWORD(v88.hi) & HIDWORD(x194_low4.lo);
  v331 = HIDWORD(v88.hi) | HIDWORD(x194_low4.lo);
  v325 = v278 & HIDWORD(v88.lo);
  v321 = v278 | HIDWORD(v88.lo);
  x224_low4 = math_bits_Mul64(x3_low4, (*arg1)[5]);
  x226_low4 = math_bits_Mul64(x3_low4, (*arg1)[4]);
  x228_low4 = math_bits_Mul64(x3_low4, (*arg1)[3]);
  v89 = math_bits_Mul64(x3_low4, (*arg1)[2]);
  x230_low4 = v89.hi;
  x229_low4 = v89.lo;
  x232_low4 = math_bits_Mul64(x3_low4, (*arg1)[1]);
  v90 = math_bits_Mul64(x3_low4, (*arg1)[0]);
  x234_low4 = v90.hi;
  v23 = x157_low4 + x155_low4.lo + __PAIR64__(v311, v15 + x96_low4 + (v21 >> 31)) + (v404 >> 31);
  x173_low4 = x160_low4 + x137_low4 + ((v385 | v377 & (unsigned int)~HIDWORD(v23)) >> 31);
  v312 = (__PAIR64__(v298 + (unsigned int)__CFADD__(x160_low4, x137_low4) + v246, x160_low4 + x137_low4)
        + ((v385 | v377 & (unsigned int)~HIDWORD(v23)) >> 31)) >> 32;
  x175_low4 = x162_low4 + x139_low4 + ((v246 & v298 | (v246 | v298) & (unsigned int)~v312) >> 31);
  v299 = (__PAIR64__(v286 + (unsigned int)__CFADD__(x162_low4, x139_low4) + v241, x162_low4 + x139_low4)
        + ((v246 & v298 | (v246 | v298) & (unsigned int)~v312) >> 31)) >> 32;
  x177_low4 = x164_low4 + x141_low4 + ((v241 & v286 | (v241 | v286) & (unsigned int)~v299) >> 31);
  v287 = (__PAIR64__(v260 + (unsigned int)__CFADD__(x164_low4, x141_low4) + v236, x164_low4 + x141_low4)
        + ((v241 & v286 | (v241 | v286) & (unsigned int)~v299) >> 31)) >> 32;
  x179 = x166_low4 + x143_low4 + ((v236 & v260 | (v236 | v260) & (unsigned int)~v287) >> 31);
  v24 = __PAIR64__(v268 + (unsigned int)__CFADD__(x166_low4, x143_low4) + v231, x166_low4 + x143_low4)
      + ((v236 & v260 | (v236 | v260) & (unsigned int)~v287) >> 31);
  x181_low4 = LODWORD(x147_low4.hi)
            + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
              | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v231) >> 31)
            + v413
            + ((v346 | v340 & (unsigned int)~v268) >> 31)
            + ((v268 & v231 | (v268 | v231) & (unsigned int)~HIDWORD(v24)) >> 31);
  v269 = (x147_low4.hi
        + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
          | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v231) >> 31)
        + v413
        + (unsigned __int64)((v346 | v340 & (unsigned int)~v268) >> 31)
        + ((v268 & v231 | (v268 | v231) & (unsigned int)~HIDWORD(v24)) >> 31)) >> 32;
  v414 = (v227 & v254 | (v227 | v254) & (unsigned int)~v269) >> 31;
  v25 = x194_low4.hi + x192_low4.lo + ((v394 | v331 & (unsigned int)~((x196_low4.hi + x194_low4.lo) >> 32)) >> 31);
  v386 = HIDWORD(v25) & v312;
  v378 = HIDWORD(v25) | v312;
  v26 = x192_low4.hi
      + x190_low4.lo
      + ((HIDWORD(x194_low4.hi) & HIDWORD(x192_low4.lo)
        | (HIDWORD(x194_low4.hi) | HIDWORD(x192_low4.lo)) & (unsigned int)~HIDWORD(v25)) >> 31);
  v371 = HIDWORD(v26) & v299;
  v365 = HIDWORD(v26) | v299;
  v27 = x190_low4.hi
      + x188_low4.lo
      + ((HIDWORD(x192_low4.hi) & HIDWORD(x190_low4.lo)
        | (HIDWORD(x192_low4.hi) | HIDWORD(x190_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31);
  v360 = HIDWORD(v27) & v287;
  v355 = HIDWORD(v27) | v287;
  v28 = x188_low4.hi
      + x186_low4.lo
      + ((HIDWORD(x190_low4.hi) & HIDWORD(x188_low4.lo)
        | (HIDWORD(x190_low4.hi) | HIDWORD(x188_low4.lo)) & (unsigned int)~HIDWORD(v27)) >> 31);
  x207 = LODWORD(x186_low4.hi)
       + ((HIDWORD(x188_low4.hi) & HIDWORD(x186_low4.lo)
         | (HIDWORD(x188_low4.hi) | HIDWORD(x186_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31);
  v29 = x186_low4.hi
      + ((HIDWORD(x188_low4.hi) & HIDWORD(x186_low4.lo)
        | (HIDWORD(x188_low4.hi) | HIDWORD(x186_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31);
  v347 = HIDWORD(v29) & v269;
  v341 = HIDWORD(v29) | v269;
  v30 = x196_low4.hi
      + x194_low4.lo
      + v23
      + ((v325 | v321 & (unsigned int)~((x196_low4.lo + __PAIR64__(v278, v335)) >> 32)) >> 31);
  v31 = ((x196_low4.hi + x194_low4.lo) >> 32) & HIDWORD(v23)
      | (((x196_low4.hi + x194_low4.lo) >> 32) | HIDWORD(v23)) & ~HIDWORD(v30);
  v405 = HIDWORD(v90.lo) & HIDWORD(v30);
  v395 = HIDWORD(v90.lo) | HIDWORD(v30);
  v313 = (__PAIR64__(
            v312 + (unsigned int)__CFADD__((_DWORD)v25, x173_low4) + HIDWORD(v25),
            (unsigned int)v25 + x173_low4)
        + (v31 >> 31)) >> 32;
  x214_low4 = v26 + x175_low4 + ((v386 | v378 & ~v313) >> 31);
  v300 = (__PAIR64__(
            v299 + (unsigned int)__CFADD__((_DWORD)v26, x175_low4) + HIDWORD(v26),
            (unsigned int)v26 + x175_low4)
        + ((v386 | v378 & ~v313) >> 31)) >> 32;
  x216_low4 = v27 + x177_low4 + ((v371 | v365 & (unsigned int)~v300) >> 31);
  v288 = (__PAIR64__(
            v287 + (unsigned int)__CFADD__((_DWORD)v27, x177_low4) + HIDWORD(v27),
            (unsigned int)v27 + x177_low4)
        + ((v371 | v365 & (unsigned int)~v300) >> 31)) >> 32;
  x218_low4 = v28 + x179 + ((v360 | v355 & (unsigned int)~v288) >> 31);
  v261 = (v28 + __PAIR64__(HIDWORD(v24), x179) + ((v360 | v355 & (unsigned int)~v288) >> 31)) >> 32;
  x220_low4 = x207
            + x181_low4
            + ((HIDWORD(v28) & HIDWORD(v24) | (HIDWORD(v28) | HIDWORD(v24)) & (unsigned int)~v261) >> 31);
  v270 = (__PAIR64__(v269 + (unsigned int)__CFADD__(x207, x181_low4) + HIDWORD(v29), x207 + x181_low4)
        + ((HIDWORD(v28) & HIDWORD(v24) | (HIDWORD(v28) | HIDWORD(v24)) & (unsigned int)~v261) >> 31)) >> 32;
  v255 = (v414 + (unsigned __int64)((v347 | v341 & (unsigned int)~v270) >> 31)) >> 32;
  v387 = ((v90.hi + x232_low4.lo) >> 32) & v313;
  v379 = ((v90.hi + x232_low4.lo) >> 32) | v313;
  x237_low4 = LODWORD(x232_low4.hi)
            + x229_low4
            + ((HIDWORD(v90.hi) & HIDWORD(x232_low4.lo)
              | (HIDWORD(v90.hi) | HIDWORD(x232_low4.lo)) & (unsigned int)~((v90.hi + x232_low4.lo) >> 32)) >> 31);
  v247 = (x232_low4.hi
        + x229_low4
        + ((HIDWORD(v90.hi) & HIDWORD(x232_low4.lo)
          | (HIDWORD(v90.hi) | HIDWORD(x232_low4.lo)) & (unsigned int)~((v90.hi + x232_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v27) = HIDWORD(x232_low4.hi) & HIDWORD(x229_low4) | (HIDWORD(x232_low4.hi) | HIDWORD(x229_low4)) & ~v247;
  x239_low4 = x230_low4 + LODWORD(x228_low4.lo) + ((unsigned int)v27 >> 31);
  v242 = (x230_low4 + x228_low4.lo + ((unsigned int)v27 >> 31)) >> 32;
  LODWORD(v27) = HIDWORD(x230_low4) & HIDWORD(x228_low4.lo) | (HIDWORD(x230_low4) | HIDWORD(x228_low4.lo)) & ~v242;
  x241_low4 = LODWORD(x228_low4.hi) + LODWORD(x226_low4.lo) + ((unsigned int)v27 >> 31);
  v237 = (x228_low4.hi + x226_low4.lo + ((unsigned int)v27 >> 31)) >> 32;
  LODWORD(v27) = HIDWORD(x228_low4.hi) & HIDWORD(x226_low4.lo) | (HIDWORD(x228_low4.hi) | HIDWORD(x226_low4.lo)) & ~v237;
  x243_low4 = LODWORD(x224_low4.lo) + LODWORD(x226_low4.hi) + ((unsigned int)v27 >> 31);
  v232 = (x224_low4.lo + x226_low4.hi + ((unsigned int)v27 >> 31)) >> 32;
  v228 = (x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v232) >> 31)) >> 32;
  v32 = v90.lo + v30;
  v279 = HIDWORD(v32);
  v336 = v32;
  x260_low4 = math_bits_Mul64(v90.lo + v30, 4294967297uLL).lo;
  x263_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x265_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x267_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x269_low4_0 = math_bits_Mul64(x260_low4, -2uLL);
  x271_low4 = math_bits_Mul64(x260_low4, -4294967296uLL);
  v91 = math_bits_Mul64(x260_low4, 4294967295u);
  x273_low4 = v91;
  v406 = v405 | v395 & ~v279;
  v396 = HIDWORD(v91.hi) & HIDWORD(x271_low4.lo);
  v332 = HIDWORD(v91.hi) | HIDWORD(x271_low4.lo);
  v326 = v279 & HIDWORD(v91.lo);
  v322 = v279 | HIDWORD(v91.lo);
  x301_low4 = math_bits_Mul64(x4_low4, (*arg1)[5]);
  x303_low4 = math_bits_Mul64(x4_low4, (*arg1)[4]);
  x305_low4 = math_bits_Mul64(x4_low4, (*arg1)[3]);
  x307_low4 = math_bits_Mul64(x4_low4, (*arg1)[2]);
  x309_low4 = math_bits_Mul64(x4_low4, (*arg1)[1]);
  v92 = math_bits_Mul64(x4_low4, (*arg1)[0]);
  x311_low4 = v92.hi;
  v33 = x234_low4 + x232_low4.lo + __PAIR64__(v313, v25 + x173_low4 + (v31 >> 31)) + (v406 >> 31);
  x250_low4 = x237_low4 + x214_low4 + ((v387 | v379 & (unsigned int)~HIDWORD(v33)) >> 31);
  v314 = (__PAIR64__(v300 + (unsigned int)__CFADD__(x237_low4, x214_low4) + v247, x237_low4 + x214_low4)
        + ((v387 | v379 & (unsigned int)~HIDWORD(v33)) >> 31)) >> 32;
  x252_low4 = x239_low4 + x216_low4 + ((v247 & v300 | (v247 | v300) & (unsigned int)~v314) >> 31);
  v301 = (__PAIR64__(v288 + (unsigned int)__CFADD__(x239_low4, x216_low4) + v242, x239_low4 + x216_low4)
        + ((v247 & v300 | (v247 | v300) & (unsigned int)~v314) >> 31)) >> 32;
  x254_low4 = x241_low4 + x218_low4 + ((v242 & v288 | (v242 | v288) & (unsigned int)~v301) >> 31);
  v289 = (__PAIR64__(v261 + (unsigned int)__CFADD__(x241_low4, x218_low4) + v237, x241_low4 + x218_low4)
        + ((v242 & v288 | (v242 | v288) & (unsigned int)~v301) >> 31)) >> 32;
  x256 = x243_low4 + x220_low4 + ((v237 & v261 | (v237 | v261) & (unsigned int)~v289) >> 31);
  v34 = __PAIR64__(v270 + (unsigned int)__CFADD__(x243_low4, x220_low4) + v232, x243_low4 + x220_low4)
      + ((v237 & v261 | (v237 | v261) & (unsigned int)~v289) >> 31);
  x258_low4 = LODWORD(x224_low4.hi)
            + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
              | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v232) >> 31)
            + v414
            + ((v347 | v341 & (unsigned int)~v270) >> 31)
            + ((v232 & v270 | (v232 | v270) & (unsigned int)~HIDWORD(v34)) >> 31);
  v271 = (x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v232) >> 31)
        + v414
        + (unsigned __int64)((v347 | v341 & (unsigned int)~v270) >> 31)
        + ((v232 & v270 | (v232 | v270) & (unsigned int)~HIDWORD(v34)) >> 31)) >> 32;
  v415 = (v228 & v255 | (v228 | v255) & (unsigned int)~v271) >> 31;
  v35 = x271_low4.hi + x269_low4_0.lo + ((v396 | v332 & (unsigned int)~((x273_low4.hi + x271_low4.lo) >> 32)) >> 31);
  v388 = HIDWORD(v35) & v314;
  v380 = HIDWORD(v35) | v314;
  v36 = x269_low4_0.hi
      + x267_low4.lo
      + ((HIDWORD(x271_low4.hi) & HIDWORD(x269_low4_0.lo)
        | (HIDWORD(x271_low4.hi) | HIDWORD(x269_low4_0.lo)) & (unsigned int)~HIDWORD(v35)) >> 31);
  v372 = HIDWORD(v36) & v301;
  v366 = HIDWORD(v36) | v301;
  v37 = x267_low4.hi
      + x265_low4.lo
      + ((HIDWORD(x269_low4_0.hi) & HIDWORD(x267_low4.lo)
        | (HIDWORD(x269_low4_0.hi) | HIDWORD(x267_low4.lo)) & (unsigned int)~HIDWORD(v36)) >> 31);
  v361 = HIDWORD(v37) & v289;
  v356 = HIDWORD(v37) | v289;
  v38 = x265_low4.hi
      + x263_low4.lo
      + ((HIDWORD(x267_low4.hi) & HIDWORD(x265_low4.lo)
        | (HIDWORD(x267_low4.hi) | HIDWORD(x265_low4.lo)) & (unsigned int)~HIDWORD(v37)) >> 31);
  x284 = LODWORD(x263_low4.hi)
       + ((HIDWORD(x265_low4.hi) & HIDWORD(x263_low4.lo)
         | (HIDWORD(x265_low4.hi) | HIDWORD(x263_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31);
  v39 = x263_low4.hi
      + ((HIDWORD(x265_low4.hi) & HIDWORD(x263_low4.lo)
        | (HIDWORD(x265_low4.hi) | HIDWORD(x263_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31);
  v348 = HIDWORD(v39) & v271;
  v342 = HIDWORD(v39) | v271;
  v40 = x273_low4.hi
      + x271_low4.lo
      + v33
      + ((v326 | v322 & (unsigned int)~((x273_low4.lo + __PAIR64__(v279, v336)) >> 32)) >> 31);
  v41 = ((x273_low4.hi + x271_low4.lo) >> 32) & HIDWORD(v33)
      | (((x273_low4.hi + x271_low4.lo) >> 32) | HIDWORD(v33)) & ~HIDWORD(v40);
  v407 = HIDWORD(v92.lo) & HIDWORD(v40);
  v397 = HIDWORD(v92.lo) | HIDWORD(v40);
  v315 = (__PAIR64__(
            v314 + (unsigned int)__CFADD__((_DWORD)v35, x250_low4) + HIDWORD(v35),
            (unsigned int)v35 + x250_low4)
        + (v41 >> 31)) >> 32;
  x291_low4 = v36 + x252_low4 + ((v388 | v380 & ~v315) >> 31);
  v302 = (__PAIR64__(
            v301 + (unsigned int)__CFADD__((_DWORD)v36, x252_low4) + HIDWORD(v36),
            (unsigned int)v36 + x252_low4)
        + ((v388 | v380 & ~v315) >> 31)) >> 32;
  x293_low4 = v37 + x254_low4 + ((v372 | v366 & (unsigned int)~v302) >> 31);
  v290 = (__PAIR64__(
            v289 + (unsigned int)__CFADD__((_DWORD)v37, x254_low4) + HIDWORD(v37),
            (unsigned int)v37 + x254_low4)
        + ((v372 | v366 & (unsigned int)~v302) >> 31)) >> 32;
  x295_low4 = v38 + x256 + ((v361 | v356 & (unsigned int)~v290) >> 31);
  v262 = (v38 + __PAIR64__(HIDWORD(v34), x256) + ((v361 | v356 & (unsigned int)~v290) >> 31)) >> 32;
  x297_low4 = x284
            + x258_low4
            + ((HIDWORD(v38) & HIDWORD(v34) | (HIDWORD(v38) | HIDWORD(v34)) & (unsigned int)~v262) >> 31);
  v272 = (__PAIR64__(v271 + (unsigned int)__CFADD__(x284, x258_low4) + HIDWORD(v39), x284 + x258_low4)
        + ((HIDWORD(v38) & HIDWORD(v34) | (HIDWORD(v38) | HIDWORD(v34)) & (unsigned int)~v262) >> 31)) >> 32;
  v256 = (v415 + (unsigned __int64)((v348 | v342 & (unsigned int)~v272) >> 31)) >> 32;
  v389 = ((v92.hi + x309_low4.lo) >> 32) & v315;
  v381 = ((v92.hi + x309_low4.lo) >> 32) | v315;
  x314_low4 = LODWORD(x309_low4.hi)
            + LODWORD(x307_low4.lo)
            + ((HIDWORD(v92.hi) & HIDWORD(x309_low4.lo)
              | (HIDWORD(v92.hi) | HIDWORD(x309_low4.lo)) & (unsigned int)~((v92.hi + x309_low4.lo) >> 32)) >> 31);
  v248 = (x309_low4.hi
        + x307_low4.lo
        + ((HIDWORD(v92.hi) & HIDWORD(x309_low4.lo)
          | (HIDWORD(v92.hi) | HIDWORD(x309_low4.lo)) & (unsigned int)~((v92.hi + x309_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v37) = HIDWORD(x309_low4.hi) & HIDWORD(x307_low4.lo) | (HIDWORD(x309_low4.hi) | HIDWORD(x307_low4.lo)) & ~v248;
  x316_low4 = LODWORD(x307_low4.hi) + LODWORD(x305_low4.lo) + ((unsigned int)v37 >> 31);
  v243 = (x307_low4.hi + x305_low4.lo + ((unsigned int)v37 >> 31)) >> 32;
  LODWORD(v37) = HIDWORD(x307_low4.hi) & HIDWORD(x305_low4.lo) | (HIDWORD(x307_low4.hi) | HIDWORD(x305_low4.lo)) & ~v243;
  x318_low4 = LODWORD(x305_low4.hi) + LODWORD(x303_low4.lo) + ((unsigned int)v37 >> 31);
  v238 = (x305_low4.hi + x303_low4.lo + ((unsigned int)v37 >> 31)) >> 32;
  LODWORD(v37) = HIDWORD(x305_low4.hi) & HIDWORD(x303_low4.lo) | (HIDWORD(x305_low4.hi) | HIDWORD(x303_low4.lo)) & ~v238;
  x320_low4 = LODWORD(x303_low4.hi) + LODWORD(x301_low4.lo) + ((unsigned int)v37 >> 31);
  v233 = (x303_low4.hi + x301_low4.lo + ((unsigned int)v37 >> 31)) >> 32;
  v229 = (x301_low4.hi
        + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
          | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v233) >> 31)) >> 32;
  v42 = v92.lo + v40;
  v280 = HIDWORD(v42);
  v337 = v42;
  x337_low4 = math_bits_Mul64(v92.lo + v40, 4294967297uLL).lo;
  v93 = math_bits_Mul64(x337_low4, -1uLL);
  x340_low4 = v93.hi;
  x339_low4 = v93.lo;
  x342_low4 = math_bits_Mul64(x337_low4, -1uLL);
  x344_low4 = math_bits_Mul64(x337_low4, -1uLL);
  x346_low4 = math_bits_Mul64(x337_low4, -2uLL);
  x348_low4 = math_bits_Mul64(x337_low4, -4294967296uLL);
  v94 = math_bits_Mul64(x337_low4, 4294967295u);
  x350_low4 = v94.hi;
  x349_low4 = v94.lo;
  v408 = v407 | v397 & ~v280;
  v398 = HIDWORD(v94.hi) & HIDWORD(x348_low4.lo);
  v333 = HIDWORD(v94.hi) | HIDWORD(x348_low4.lo);
  v327 = v280 & HIDWORD(v94.lo);
  v323 = v280 | HIDWORD(v94.lo);
  x378_low4 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[5]);
  v95 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[4]);
  x380_low4 = v95.hi;
  x379_low4 = v95.lo;
  x382_low4 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[3]);
  x384_low4 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[2]);
  x386_low4 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[1]);
  v96 = math_bits_Mul64(__PAIR64__(v418, v420), (*arg1)[0]);
  v43 = x311_low4 + x309_low4.lo + __PAIR64__(v315, v35 + x250_low4 + (v41 >> 31)) + (v408 >> 31);
  x327_low4 = x314_low4 + x291_low4 + ((v389 | v381 & (unsigned int)~HIDWORD(v43)) >> 31);
  v316 = (__PAIR64__(v302 + (unsigned int)__CFADD__(x314_low4, x291_low4) + v248, x314_low4 + x291_low4)
        + ((v389 | v381 & (unsigned int)~HIDWORD(v43)) >> 31)) >> 32;
  x329_low4 = x316_low4 + x293_low4 + ((v248 & v302 | (v248 | v302) & (unsigned int)~v316) >> 31);
  v303 = (__PAIR64__(v290 + (unsigned int)__CFADD__(x316_low4, x293_low4) + v243, x316_low4 + x293_low4)
        + ((v248 & v302 | (v248 | v302) & (unsigned int)~v316) >> 31)) >> 32;
  x331_low4 = x318_low4 + x295_low4 + ((v243 & v290 | (v243 | v290) & (unsigned int)~v303) >> 31);
  v291 = (__PAIR64__(v262 + (unsigned int)__CFADD__(x318_low4, x295_low4) + v238, x318_low4 + x295_low4)
        + ((v243 & v290 | (v243 | v290) & (unsigned int)~v303) >> 31)) >> 32;
  x333 = x320_low4 + x297_low4 + ((v238 & v262 | (v238 | v262) & (unsigned int)~v291) >> 31);
  v44 = __PAIR64__(v272 + (unsigned int)__CFADD__(x320_low4, x297_low4) + v233, x320_low4 + x297_low4)
      + ((v238 & v262 | (v238 | v262) & (unsigned int)~v291) >> 31);
  x335_low4 = LODWORD(x301_low4.hi)
            + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
              | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v233) >> 31)
            + v415
            + ((v348 | v342 & (unsigned int)~v272) >> 31)
            + ((v233 & v272 | (v233 | v272) & (unsigned int)~HIDWORD(v44)) >> 31);
  v273 = (x301_low4.hi
        + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
          | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v233) >> 31)
        + v415
        + (unsigned __int64)((v348 | v342 & (unsigned int)~v272) >> 31)
        + ((v233 & v272 | (v233 | v272) & (unsigned int)~HIDWORD(v44)) >> 31)) >> 32;
  v416 = (v229 & v256 | (v229 | v256) & (unsigned int)~v273) >> 31;
  v45 = x348_low4.hi + x346_low4.lo + ((v398 | v333 & (unsigned int)~((x350_low4 + x348_low4.lo) >> 32)) >> 31);
  v390 = HIDWORD(v45) & v316;
  v382 = HIDWORD(v45) | v316;
  v46 = x346_low4.hi
      + x344_low4.lo
      + ((HIDWORD(x348_low4.hi) & HIDWORD(x346_low4.lo)
        | (HIDWORD(x348_low4.hi) | HIDWORD(x346_low4.lo)) & (unsigned int)~HIDWORD(v45)) >> 31);
  v373 = HIDWORD(v46) & v303;
  v367 = HIDWORD(v46) | v303;
  v47 = x344_low4.hi
      + x342_low4.lo
      + ((HIDWORD(x346_low4.hi) & HIDWORD(x344_low4.lo)
        | (HIDWORD(x346_low4.hi) | HIDWORD(x344_low4.lo)) & (unsigned int)~HIDWORD(v46)) >> 31);
  v362 = HIDWORD(v47) & v291;
  v357 = HIDWORD(v47) | v291;
  v48 = x342_low4.hi
      + x339_low4
      + ((HIDWORD(x344_low4.hi) & HIDWORD(x342_low4.lo)
        | (HIDWORD(x344_low4.hi) | HIDWORD(x342_low4.lo)) & (unsigned int)~HIDWORD(v47)) >> 31);
  x361 = x340_low4
       + ((HIDWORD(x342_low4.hi) & HIDWORD(x339_low4)
         | (HIDWORD(x342_low4.hi) | HIDWORD(x339_low4)) & (unsigned int)~HIDWORD(v48)) >> 31);
  v49 = x340_low4
      + ((HIDWORD(x342_low4.hi) & HIDWORD(x339_low4)
        | (HIDWORD(x342_low4.hi) | HIDWORD(x339_low4)) & (unsigned int)~HIDWORD(v48)) >> 31);
  v349 = HIDWORD(v49) & v273;
  v343 = HIDWORD(v49) | v273;
  v50 = x350_low4
      + x348_low4.lo
      + v43
      + ((v327 | v323 & (unsigned int)~((x349_low4 + __PAIR64__(v280, v337)) >> 32)) >> 31);
  v51 = ((x350_low4 + x348_low4.lo) >> 32) & HIDWORD(v43)
      | (((x350_low4 + x348_low4.lo) >> 32) | HIDWORD(v43)) & ~HIDWORD(v50);
  v409 = HIDWORD(v96.lo) & HIDWORD(v50);
  v399 = HIDWORD(v96.lo) | HIDWORD(v50);
  x366_low4 = v45 + x327_low4 + (v51 >> 31);
  v317 = (__PAIR64__(
            v316 + (unsigned int)__CFADD__((_DWORD)v45, x327_low4) + HIDWORD(v45),
            (unsigned int)v45 + x327_low4)
        + (v51 >> 31)) >> 32;
  x368_low4 = v46 + x329_low4 + ((v390 | v382 & (unsigned int)~v317) >> 31);
  v304 = (__PAIR64__(
            v303 + (unsigned int)__CFADD__((_DWORD)v46, x329_low4) + HIDWORD(v46),
            (unsigned int)v46 + x329_low4)
        + ((v390 | v382 & (unsigned int)~v317) >> 31)) >> 32;
  x370_low4 = v47 + x331_low4 + ((v373 | v367 & (unsigned int)~v304) >> 31);
  v292 = (__PAIR64__(
            v291 + (unsigned int)__CFADD__((_DWORD)v47, x331_low4) + HIDWORD(v47),
            (unsigned int)v47 + x331_low4)
        + ((v373 | v367 & (unsigned int)~v304) >> 31)) >> 32;
  x372_low4 = v48 + x333 + ((v362 | v357 & ~v292) >> 31);
  v263 = (v48 + __PAIR64__(HIDWORD(v44), x333) + ((v362 | v357 & ~v292) >> 31)) >> 32;
  x374_low4 = x361
            + x335_low4
            + ((HIDWORD(v48) & HIDWORD(v44) | (HIDWORD(v48) | HIDWORD(v44)) & (unsigned int)~v263) >> 31);
  v274 = (__PAIR64__(v273 + (unsigned int)__CFADD__(x361, x335_low4) + HIDWORD(v49), x361 + x335_low4)
        + ((HIDWORD(v48) & HIDWORD(v44) | (HIDWORD(v48) | HIDWORD(v44)) & (unsigned int)~v263) >> 31)) >> 32;
  x376_low4 = v416 + ((v349 | v343 & (unsigned int)~v274) >> 31);
  v257 = (v416 + (unsigned __int64)((v349 | v343 & (unsigned int)~v274) >> 31)) >> 32;
  v52 = x386_low4.lo + v96.hi;
  v252 = (x386_low4.lo + v96.hi) >> 32;
  v53 = HIDWORD(x386_low4.lo) & HIDWORD(v96.hi) | (HIDWORD(x386_low4.lo) | HIDWORD(v96.hi)) & ~v252;
  x391_low4 = LODWORD(x384_low4.lo) + LODWORD(x386_low4.hi) + (v53 >> 31);
  v249 = (x384_low4.lo + x386_low4.hi + (v53 >> 31)) >> 32;
  LODWORD(v47) = HIDWORD(x384_low4.lo) & HIDWORD(x386_low4.hi) | (HIDWORD(x384_low4.lo) | HIDWORD(x386_low4.hi)) & ~v249;
  x393_low4 = LODWORD(x382_low4.lo) + LODWORD(x384_low4.hi) + ((unsigned int)v47 >> 31);
  v244 = (x382_low4.lo + x384_low4.hi + ((unsigned int)v47 >> 31)) >> 32;
  LODWORD(v47) = HIDWORD(x382_low4.lo) & HIDWORD(x384_low4.hi) | (HIDWORD(x382_low4.lo) | HIDWORD(x384_low4.hi)) & ~v244;
  x395_low4 = x379_low4 + LODWORD(x382_low4.hi) + ((unsigned int)v47 >> 31);
  v239 = (x379_low4 + x382_low4.hi + ((unsigned int)v47 >> 31)) >> 32;
  LODWORD(v47) = HIDWORD(x379_low4) & HIDWORD(x382_low4.hi) | (HIDWORD(x379_low4) | HIDWORD(x382_low4.hi)) & ~v239;
  x397_low4 = LODWORD(x378_low4.lo) + x380_low4 + ((unsigned int)v47 >> 31);
  v234 = (x378_low4.lo + x380_low4 + ((unsigned int)v47 >> 31)) >> 32;
  v353 = v234 & v274;
  v352 = v234 | v274;
  v230 = (x378_low4.hi
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v234) >> 31)) >> 32;
  v350 = v230 & v257;
  v344 = v230 | v257;
  v54 = v96.lo + v50;
  v281 = HIDWORD(v54);
  v339 = v54;
  x414_low4 = math_bits_Mul64(v96.lo + v50, 4294967297uLL).lo;
  x417_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x419_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x421_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x423_low4 = math_bits_Mul64(x414_low4, -2uLL);
  x425_low4 = math_bits_Mul64(x414_low4, -4294967296uLL);
  v97 = math_bits_Mul64(x414_low4, 4294967295u);
  v55 = v409 | v399 & ~v281;
  x402 = v52 + x366_low4 + (v55 >> 31);
  v56 = (__PAIR64__(v317 + (unsigned int)__CFADD__((_DWORD)v52, x366_low4) + v252, (unsigned int)v52 + x366_low4)
       + (v55 >> 31)) >> 32;
  x404_low4 = x391_low4 + x368_low4 + ((v252 & v317 | (v252 | v317) & ~v56) >> 31);
  v318 = (__PAIR64__(v304 + (unsigned int)__CFADD__(x391_low4, x368_low4) + v249, x391_low4 + x368_low4)
        + ((v252 & v317 | (v252 | v317) & ~v56) >> 31)) >> 32;
  x406_low4 = x393_low4 + x370_low4 + ((v249 & v304 | (v249 | v304) & ~v318) >> 31);
  v305 = (__PAIR64__(v244, x393_low4) + __PAIR64__(v292, x370_low4) + ((v249 & v304 | (v249 | v304) & ~v318) >> 31)) >> 32;
  x408_low4 = x395_low4 + x372_low4 + ((v244 & v292 | (v244 | v292) & ~v305) >> 31);
  v293 = (__PAIR64__(v263 + (unsigned int)__CFADD__(x395_low4, x372_low4) + v239, x395_low4 + x372_low4)
        + ((v244 & v292 | (v244 | v292) & ~v305) >> 31)) >> 32;
  x410_low4 = x397_low4 + x374_low4 + ((v239 & v263 | (v239 | v263) & ~v293) >> 31);
  v275 = (__PAIR64__(v274 + (unsigned int)__CFADD__(x397_low4, x374_low4) + v234, x397_low4 + x374_low4)
        + ((v239 & v263 | (v239 | v263) & ~v293) >> 31)) >> 32;
  v264 = (x378_low4.hi
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v234) >> 31)
        + __PAIR64__(v257, x376_low4)
        + ((v353 | v352 & ~v275) >> 31)) >> 32;
  v57 = (x425_low4.lo + v97.hi) >> 32;
  v58 = x423_low4.lo
      + x425_low4.hi
      + ((HIDWORD(x425_low4.lo) & HIDWORD(v97.hi) | (HIDWORD(x425_low4.lo) | HIDWORD(v97.hi)) & (unsigned int)~v57) >> 31);
  v258 = (x421_low4.lo
        + x423_low4.hi
        + ((HIDWORD(x423_low4.lo) & HIDWORD(x425_low4.hi)
          | (HIDWORD(x423_low4.lo) | HIDWORD(x425_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)) >> 32;
  v253 = (x419_low4.lo
        + x421_low4.hi
        + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi)
          | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & (unsigned int)~v258) >> 31)) >> 32;
  v59 = x417_low4.lo
      + x419_low4.hi
      + ((HIDWORD(x419_low4.lo) & HIDWORD(x421_low4.hi)
        | (HIDWORD(x419_low4.lo) | HIDWORD(x421_low4.hi)) & (unsigned int)~v253) >> 31);
  v60 = (x417_low4.hi
       + ((HIDWORD(x417_low4.lo) & HIDWORD(x419_low4.hi)
         | (HIDWORD(x417_low4.lo) | HIDWORD(x419_low4.hi)) & (unsigned int)~HIDWORD(v59)) >> 31)) >> 32;
  x441 = LODWORD(x425_low4.lo)
       + LODWORD(v97.hi)
       + x402
       + ((v281 & HIDWORD(v97.lo) | (v281 | HIDWORD(v97.lo)) & (unsigned int)~((v97.lo + __PAIR64__(v281, v339)) >> 32)) >> 31);
  v61 = x425_low4.lo
      + v97.hi
      + __PAIR64__(v56, x402)
      + ((v281 & HIDWORD(v97.lo) | (v281 | HIDWORD(v97.lo)) & (unsigned int)~((v97.lo + __PAIR64__(v281, v339)) >> 32)) >> 31);
  x443 = v58 + x404_low4 + ((v57 & v56 | (v57 | v56) & ~HIDWORD(v61)) >> 31);
  v62 = v58 + __PAIR64__(v318, x404_low4) + ((v57 & v56 | (v57 | v56) & ~HIDWORD(v61)) >> 31);
  x445_low4 = LODWORD(x421_low4.lo)
            + LODWORD(x423_low4.hi)
            + ((HIDWORD(x423_low4.lo) & HIDWORD(x425_low4.hi)
              | (HIDWORD(x423_low4.lo) | HIDWORD(x425_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)
            + x406_low4
            + ((HIDWORD(v58) & v318 | (HIDWORD(v58) | v318) & ~HIDWORD(v62)) >> 31);
  v319 = (x421_low4.lo
        + x423_low4.hi
        + ((HIDWORD(x423_low4.lo) & HIDWORD(x425_low4.hi)
          | (HIDWORD(x423_low4.lo) | HIDWORD(x425_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)
        + __PAIR64__(v305, x406_low4)
        + ((HIDWORD(v58) & v318 | (HIDWORD(v58) | v318) & ~HIDWORD(v62)) >> 31)) >> 32;
  v419 = ~v319;
  x447_low4 = LODWORD(x419_low4.lo)
            + LODWORD(x421_low4.hi)
            + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi)
              | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & (unsigned int)~v258) >> 31)
            + x408_low4
            + ((v258 & v305 | (v258 | v305) & ~v319) >> 31);
  v306 = (x419_low4.lo
        + x421_low4.hi
        + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi)
          | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & (unsigned int)~v258) >> 31)
        + __PAIR64__(v293, x408_low4)
        + ((v258 & v305 | (v258 | v305) & ~v319) >> 31)) >> 32;
  v417 = ~v306;
  v63 = v59 + __PAIR64__(v275, x410_low4) + ((v253 & v293 | (v253 | v293) & ~v306) >> 31);
  v64 = x417_low4.hi
      + ((HIDWORD(x417_low4.lo) & HIDWORD(x419_low4.hi)
        | (HIDWORD(x417_low4.lo) | HIDWORD(x419_low4.hi)) & (unsigned int)~HIDWORD(v59)) >> 31)
      + __PAIR64__(
          v264,
          LODWORD(x378_low4.hi)
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v234) >> 31)
        + x376_low4
        + ((v353 | v352 & ~v275) >> 31));
  x451 = v64 + ((HIDWORD(v59) & v275 | (HIDWORD(v59) | v275) & ~HIDWORD(v63)) >> 31);
  v65 = v64 + ((HIDWORD(v59) & v275 | (HIDWORD(v59) | v275) & ~HIDWORD(v63)) >> 31);
  v66 = ((v350 | v344 & ~v264) >> 31) + (unsigned __int64)((v60 & v264 | (v60 | v264) & ~HIDWORD(v65)) >> 31);
  v67 = v61 + 1;
  v294 = ((v61 + 1) >> 32) - 1;
  v282 = ((unsigned int)v62 >= (v294 & (unsigned int)~HIDWORD(v61)) >> 31)
       + ((v62 - ((v294 & (unsigned int)~HIDWORD(v61)) >> 31)) >> 32)
       + 1;
  LODWORD(v47) = v319;
  v320 = (__PAIR64__(v319, x445_low4) - ((v282 & HIDWORD(v62) | (unsigned int)~HIDWORD(v62)) >> 31) + 2) >> 32;
  v69 = v306;
  v68 = __PAIR64__(v306, x447_low4) - ((v320 & (unsigned int)v47 | v419) >> 31);
  v307 = (v68 + 1) >> 32;
  v276 = (v63 - ((v307 & v69 | v417) >> 31) + 1) >> 32;
  v265 = (v65 - ((v276 & HIDWORD(v63) | (unsigned int)~HIDWORD(v63)) >> 31) + 1) >> 32;
  LODWORD(v61) = (((v66 - ((v265 & HIDWORD(v65) | (unsigned int)~HIDWORD(v65)) >> 31)) >> 32)
                & (unsigned int)~HIDWORD(v66)) >> 31;
  v70 = (_DWORD)v61 == 0;
  LODWORD(v61) = -(int)v61;
  v71 = -!v70;
  LODWORD((*out1)[0]) = v61 & x441 | v67 & ~(_DWORD)v61;
  HIDWORD((*out1)[0]) = v71 & HIDWORD(v61) | (!v70 ? 0 : v294);
  LODWORD((*out1)[1]) = v61 & x443 | (v62 - ((v294 & (unsigned int)~HIDWORD(v61)) >> 31)) & ~(_DWORD)v61;
  HIDWORD((*out1)[1]) = (!v70 ? 0 : v282) | v71 & HIDWORD(v62);
  LODWORD((*out1)[2]) = (x445_low4 - ((v282 & HIDWORD(v62) | (unsigned int)~HIDWORD(v62)) >> 31) + 2) & ~(_DWORD)v61
                      | v61 & x445_low4;
  HIDWORD((*out1)[2]) = (!v70 ? 0 : v320) | v71 & v47;
  LODWORD((*out1)[3]) = (v68 + 1) & ~(_DWORD)v61 | v61 & x447_low4;
  HIDWORD((*out1)[3]) = (!v70 ? 0 : v307) | v71 & v69;
  LODWORD((*out1)[4]) = (v63 - ((v307 & v69 | v417) >> 31) + 1) & ~(_DWORD)v61 | v61 & v63;
  HIDWORD((*out1)[4]) = (!v70 ? 0 : v276) | v71 & HIDWORD(v63);
  LODWORD((*out1)[5]) = (v65 - ((v276 & HIDWORD(v63) | (unsigned int)~HIDWORD(v63)) >> 31) + 1) & ~(_DWORD)v61
                      | v61 & x451;
  HIDWORD((*out1)[5]) = v71 & HIDWORD(v65) | (!v70 ? 0 : v265);
}
