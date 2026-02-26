// crypto/internal/nistec/fiat.p384Mul
void __gostk crypto_internal_nistec_fiat_p384Mul(
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  uint64 v5; // kr1D0_8
  uint64 v6; // kr1D8_8
  uint64 v7; // kr1E8_8
  uint64 v8; // kr1F0_8
  uint64 v9; // r6
  uint64 v10; // kr1F8_8
  uint64 v11; // r0
  unsigned int v12; // r8
  uint64 v13; // kr190_8
  uint64 v14; // kr218_8
  unsigned __int64 v15; // kr220_8
  uint64 v16; // kr228_8
  uint64 v17; // kr230_8
  uint64 v18; // r6
  uint64 v19; // kr238_8
  uint64 v20; // kr240_8
  uint64 v21; // kr248_8
  unsigned int v22; // r8
  uint64 v23; // kr198_8
  uint64 v24; // kr270_8
  unsigned __int64 v25; // kr278_8
  uint64 v26; // kr280_8
  uint64 v27; // kr288_8
  uint64 v28; // r6
  uint64 v29; // kr290_8
  uint64 v30; // kr298_8
  uint64 v31; // kr2A0_8
  unsigned int v32; // r8
  uint64 v33; // kr1A0_8
  uint64 v34; // kr2C8_8
  unsigned __int64 v35; // kr2D0_8
  uint64 v36; // kr2D8_8
  uint64 v37; // kr2E0_8
  uint64 v38; // r6
  uint64 v39; // kr2E8_8
  uint64 v40; // kr2F0_8
  uint64 v41; // kr2F8_8
  unsigned int v42; // r8
  uint64 v43; // kr1A8_8
  uint64 v44; // kr320_8
  unsigned __int64 v45; // kr328_8
  uint64 v46; // kr330_8
  uint64 v47; // kr338_8
  uint64 v48; // r6
  uint64 v49; // kr340_8
  uint64 v50; // kr348_8
  uint64 v51; // kr350_8
  unsigned int v52; // r8
  uint64 v53; // kr360_8
  uint64 v54; // kr1B0_8
  unsigned int v55; // r4
  unsigned int v56; // r4
  int v57; // r2
  uint64 v58; // kr380_8
  unsigned int v59; // r12
  uint64 v60; // kr388_8
  int v61; // r12
  uint64 v62; // r0
  unsigned __int64 v63; // kr398_8
  unsigned __int64 v64; // kr3B0_8
  uint64 v65; // kr3B8_8
  uint64 v66; // r8
  unsigned __int64 v67; // kr3C0_8
  uint64 v68; // kr3C8_8
  unsigned __int64 v69; // kr3D8_8
  unsigned int v70; // r2
  bool v71; // cf
  int v72; // r12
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
  retval_A9E20 v98; // [sp+14h] [bp-788h]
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
  uint64 x5_low4; // [sp+D8h] [bp-6C4h]
  unsigned int x451; // [sp+124h] [bp-678h]
  unsigned int x447_low4; // [sp+128h] [bp-674h]
  unsigned int x445_low4; // [sp+12Ch] [bp-670h]
  unsigned int x443; // [sp+130h] [bp-66Ch]
  unsigned int x441; // [sp+134h] [bp-668h]
  unsigned int x432_low4; // [sp+144h] [bp-658h]
  uint64 x43_low4; // [sp+148h] [bp-654h]
  uint64 x42_low4; // [sp+188h] [bp-614h]
  uint64 x414_low4; // [sp+1B0h] [bp-5ECh]
  unsigned int x410_low4; // [sp+1BCh] [bp-5E0h]
  uint64 x41_low4; // [sp+1C0h] [bp-5DCh]
  unsigned int x408_low4; // [sp+1C8h] [bp-5D4h]
  unsigned int x406_low4; // [sp+1CCh] [bp-5D0h]
  unsigned int x404_low4; // [sp+1D0h] [bp-5CCh]
  unsigned int x402; // [sp+1D4h] [bp-5C8h]
  uint64 x40_low4; // [sp+1D8h] [bp-5C4h]
  uint64 x4_low4; // [sp+1E0h] [bp-5BCh]
  unsigned int x397_low4; // [sp+1ECh] [bp-5B0h]
  unsigned int x395_low4; // [sp+1F0h] [bp-5ACh]
  unsigned int x393_low4; // [sp+1F4h] [bp-5A8h]
  unsigned int x391_low4; // [sp+1F8h] [bp-5A4h]
  uint64 x39_low4; // [sp+1FCh] [bp-5A0h]
  uint64 x380_low4; // [sp+244h] [bp-558h]
  uint64 x38_low4; // [sp+24Ch] [bp-550h]
  uint64 x379_low4; // [sp+254h] [bp-548h]
  unsigned int x376_low4; // [sp+26Ch] [bp-530h]
  unsigned int x374_low4; // [sp+270h] [bp-52Ch]
  unsigned int x372_low4; // [sp+274h] [bp-528h]
  unsigned int x370_low4; // [sp+278h] [bp-524h]
  uint64 x37_low4; // [sp+27Ch] [bp-520h]
  unsigned int x368_low4; // [sp+284h] [bp-518h]
  unsigned int x366_low4; // [sp+288h] [bp-514h]
  unsigned int x361; // [sp+28Ch] [bp-510h]
  uint64 x36_low4; // [sp+290h] [bp-50Ch]
  uint64 x350_low4; // [sp+298h] [bp-504h]
  uint64 x35_low4; // [sp+2A0h] [bp-4FCh]
  uint64 x349_low4; // [sp+2A8h] [bp-4F4h]
  uint64 x340_low4; // [sp+2F0h] [bp-4ACh]
  uint64 x34_low4; // [sp+2F8h] [bp-4A4h]
  uint64 x339_low4; // [sp+300h] [bp-49Ch]
  uint64 x337_low4; // [sp+308h] [bp-494h]
  unsigned int x335_low4; // [sp+310h] [bp-48Ch]
  unsigned int x333; // [sp+314h] [bp-488h]
  unsigned int x331_low4; // [sp+318h] [bp-484h]
  uint64 x33_low4; // [sp+31Ch] [bp-480h]
  unsigned int x329_low4; // [sp+324h] [bp-478h]
  unsigned int x327_low4; // [sp+328h] [bp-474h]
  unsigned int x320_low4; // [sp+330h] [bp-46Ch]
  uint64 x32_low4; // [sp+334h] [bp-468h]
  unsigned int x318_low4; // [sp+33Ch] [bp-460h]
  unsigned int x316_low4; // [sp+340h] [bp-45Ch]
  unsigned int x314_low4; // [sp+344h] [bp-458h]
  uint64 x311_low4; // [sp+348h] [bp-454h]
  uint64 x30_low4; // [sp+3A8h] [bp-3F4h]
  uint64 x3_low4; // [sp+3B0h] [bp-3ECh]
  unsigned int x297_low4; // [sp+3BCh] [bp-3E0h]
  unsigned int x295_low4; // [sp+3C0h] [bp-3DCh]
  unsigned int x293_low4; // [sp+3C4h] [bp-3D8h]
  unsigned int x291_low4; // [sp+3C8h] [bp-3D4h]
  unsigned int x284; // [sp+3D4h] [bp-3C8h]
  unsigned int x269_low4; // [sp+3F8h] [bp-3A4h]
  uint64 x260_low4; // [sp+43Ch] [bp-360h]
  unsigned int x258_low4; // [sp+444h] [bp-358h]
  unsigned int x256; // [sp+448h] [bp-354h]
  unsigned int x254_low4; // [sp+44Ch] [bp-350h]
  unsigned int x252_low4; // [sp+450h] [bp-34Ch]
  unsigned int x250_low4; // [sp+454h] [bp-348h]
  unsigned int x25_low4; // [sp+458h] [bp-344h]
  unsigned int x243_low4; // [sp+460h] [bp-33Ch]
  unsigned int x241_low4; // [sp+464h] [bp-338h]
  unsigned int x239_low4; // [sp+468h] [bp-334h]
  unsigned int x237_low4; // [sp+46Ch] [bp-330h]
  uint64 x234_low4; // [sp+470h] [bp-32Ch]
  uint64 x230_low4; // [sp+490h] [bp-30Ch]
  unsigned int x23_low4; // [sp+498h] [bp-304h]
  uint64 x229_low4; // [sp+49Ch] [bp-300h]
  unsigned int x220_low4; // [sp+4D8h] [bp-2C4h]
  unsigned int x218_low4; // [sp+4DCh] [bp-2C0h]
  unsigned int x216_low4; // [sp+4E0h] [bp-2BCh]
  unsigned int x214_low4; // [sp+4E4h] [bp-2B8h]
  unsigned int x21_low4; // [sp+4ECh] [bp-2B0h]
  unsigned int x207; // [sp+4F0h] [bp-2ACh]
  unsigned int x2_low4; // [sp+4F4h] [bp-2A8h]
  unsigned int v200; // [sp+500h] [bp-29Ch]
  uint64 x183_low4; // [sp+564h] [bp-238h]
  unsigned int x181_low4; // [sp+56Ch] [bp-230h]
  uint64 x18_low4; // [sp+570h] [bp-22Ch]
  unsigned int x179; // [sp+578h] [bp-224h]
  unsigned int x177_low4; // [sp+57Ch] [bp-220h]
  unsigned int x175_low4; // [sp+580h] [bp-21Ch]
  unsigned int x173_low4; // [sp+584h] [bp-218h]
  uint64 x17_low4; // [sp+588h] [bp-214h]
  unsigned int x166_low4; // [sp+594h] [bp-208h]
  unsigned int x164_low4; // [sp+598h] [bp-204h]
  unsigned int x162_low4; // [sp+59Ch] [bp-200h]
  unsigned int x160_low4; // [sp+5A0h] [bp-1FCh]
  uint64 x16_low4; // [sp+5A4h] [bp-1F8h]
  uint64 x157_low4; // [sp+5ACh] [bp-1F0h]
  uint64 x15_low4; // [sp+5ECh] [bp-1B0h]
  unsigned int x143_low4; // [sp+618h] [bp-184h]
  unsigned int x141_low4; // [sp+61Ch] [bp-180h]
  uint64 x14_low4; // [sp+620h] [bp-17Ch]
  unsigned int x139_low4; // [sp+628h] [bp-174h]
  unsigned int x137_low4; // [sp+62Ch] [bp-170h]
  uint64 x13_low4; // [sp+638h] [bp-164h]
  uint64 x12_low4; // [sp+640h] [bp-15Ch]
  uint64 x11_low4; // [sp+698h] [bp-104h]
  uint64 x106_low4; // [sp+6B0h] [bp-ECh]
  unsigned int x104_low4; // [sp+6B8h] [bp-E4h]
  unsigned int x102; // [sp+6BCh] [bp-E0h]
  unsigned int x100_low4; // [sp+6C0h] [bp-DCh]
  uint64 x10_low4; // [sp+6C4h] [bp-D8h]
  uint64 x1_low4; // [sp+6CCh] [bp-D0h]
  int v230; // [sp+6D8h] [bp-C4h]
  int v231; // [sp+6D8h] [bp-C4h]
  int v232; // [sp+6D8h] [bp-C4h]
  int v233; // [sp+6D8h] [bp-C4h]
  int v234; // [sp+6ECh] [bp-B0h]
  int v235; // [sp+6ECh] [bp-B0h]
  int v236; // [sp+6ECh] [bp-B0h]
  int v237; // [sp+6ECh] [bp-B0h]
  int v238; // [sp+6F0h] [bp-ACh]
  int v239; // [sp+6F0h] [bp-ACh]
  int v240; // [sp+6F0h] [bp-ACh]
  int v241; // [sp+6F0h] [bp-ACh]
  int v242; // [sp+6F0h] [bp-ACh]
  int v243; // [sp+6F4h] [bp-A8h]
  int v244; // [sp+6F4h] [bp-A8h]
  int v245; // [sp+6F4h] [bp-A8h]
  int v246; // [sp+6F4h] [bp-A8h]
  unsigned int v247; // [sp+6F4h] [bp-A8h]
  int v248; // [sp+6F8h] [bp-A4h]
  int v249; // [sp+6F8h] [bp-A4h]
  int v250; // [sp+6F8h] [bp-A4h]
  int v251; // [sp+6F8h] [bp-A4h]
  int v252; // [sp+6F8h] [bp-A4h]
  int v253; // [sp+6FCh] [bp-A0h]
  int v254; // [sp+6FCh] [bp-A0h]
  int v255; // [sp+6FCh] [bp-A0h]
  int v256; // [sp+6FCh] [bp-A0h]
  int v257; // [sp+700h] [bp-9Ch]
  int v258; // [sp+700h] [bp-9Ch]
  int v259; // [sp+700h] [bp-9Ch]
  unsigned int v260; // [sp+700h] [bp-9Ch]
  unsigned int v261; // [sp+700h] [bp-9Ch]
  int v262; // [sp+704h] [bp-98h]
  int v263; // [sp+704h] [bp-98h]
  int v264; // [sp+704h] [bp-98h]
  int v265; // [sp+704h] [bp-98h]
  int v266; // [sp+704h] [bp-98h]
  unsigned int v267; // [sp+704h] [bp-98h]
  int v268; // [sp+704h] [bp-98h]
  int v269; // [sp+708h] [bp-94h]
  unsigned int v270; // [sp+708h] [bp-94h]
  int v271; // [sp+708h] [bp-94h]
  int v272; // [sp+708h] [bp-94h]
  int v273; // [sp+708h] [bp-94h]
  int v274; // [sp+708h] [bp-94h]
  int v275; // [sp+708h] [bp-94h]
  int v276; // [sp+708h] [bp-94h]
  int v277; // [sp+708h] [bp-94h]
  unsigned int v278; // [sp+708h] [bp-94h]
  int v279; // [sp+708h] [bp-94h]
  unsigned int v280; // [sp+70Ch] [bp-90h]
  unsigned int v281; // [sp+70Ch] [bp-90h]
  unsigned int v282; // [sp+70Ch] [bp-90h]
  unsigned int v283; // [sp+70Ch] [bp-90h]
  unsigned int v284; // [sp+70Ch] [bp-90h]
  int v285; // [sp+70Ch] [bp-90h]
  int v286; // [sp+710h] [bp-8Ch]
  int v287; // [sp+710h] [bp-8Ch]
  int v288; // [sp+710h] [bp-8Ch]
  int v289; // [sp+710h] [bp-8Ch]
  int v290; // [sp+710h] [bp-8Ch]
  int v291; // [sp+710h] [bp-8Ch]
  int v292; // [sp+710h] [bp-8Ch]
  int v293; // [sp+710h] [bp-8Ch]
  int v294; // [sp+710h] [bp-8Ch]
  unsigned int v295; // [sp+710h] [bp-8Ch]
  unsigned int v296; // [sp+710h] [bp-8Ch]
  int v297; // [sp+710h] [bp-8Ch]
  int v298; // [sp+714h] [bp-88h]
  unsigned int v299; // [sp+714h] [bp-88h]
  int v300; // [sp+714h] [bp-88h]
  int v301; // [sp+714h] [bp-88h]
  int v302; // [sp+714h] [bp-88h]
  int v303; // [sp+714h] [bp-88h]
  int v304; // [sp+714h] [bp-88h]
  int v305; // [sp+714h] [bp-88h]
  int v306; // [sp+714h] [bp-88h]
  int v307; // [sp+714h] [bp-88h]
  unsigned int v308; // [sp+714h] [bp-88h]
  unsigned int v309; // [sp+714h] [bp-88h]
  int v310; // [sp+714h] [bp-88h]
  int v311; // [sp+718h] [bp-84h]
  unsigned int v312; // [sp+718h] [bp-84h]
  int v313; // [sp+718h] [bp-84h]
  unsigned int v314; // [sp+718h] [bp-84h]
  int v315; // [sp+718h] [bp-84h]
  unsigned int v316; // [sp+718h] [bp-84h]
  int v317; // [sp+718h] [bp-84h]
  unsigned int v318; // [sp+718h] [bp-84h]
  int v319; // [sp+718h] [bp-84h]
  int v320; // [sp+718h] [bp-84h]
  unsigned int v321; // [sp+718h] [bp-84h]
  unsigned int v322; // [sp+718h] [bp-84h]
  int v323; // [sp+718h] [bp-84h]
  int v324; // [sp+730h] [bp-6Ch]
  int v325; // [sp+730h] [bp-6Ch]
  int v326; // [sp+730h] [bp-6Ch]
  int v327; // [sp+734h] [bp-68h]
  int v328; // [sp+734h] [bp-68h]
  int v329; // [sp+734h] [bp-68h]
  int v330; // [sp+734h] [bp-68h]
  int v331; // [sp+738h] [bp-64h]
  int v332; // [sp+744h] [bp-58h]
  int v333; // [sp+748h] [bp-54h]
  int v334; // [sp+758h] [bp-44h]
  int v335; // [sp+758h] [bp-44h]
  int v336; // [sp+758h] [bp-44h]
  int v337; // [sp+75Ch] [bp-40h]
  unsigned int v338; // [sp+75Ch] [bp-40h]
  unsigned int v339; // [sp+75Ch] [bp-40h]
  unsigned int v340; // [sp+75Ch] [bp-40h]
  unsigned int v341; // [sp+75Ch] [bp-40h]
  unsigned int v342; // [sp+760h] [bp-3Ch]
  int v343; // [sp+760h] [bp-3Ch]
  int v344; // [sp+764h] [bp-38h]
  int v345; // [sp+768h] [bp-34h]
  int v346; // [sp+768h] [bp-34h]
  int v347; // [sp+768h] [bp-34h]
  int v348; // [sp+768h] [bp-34h]
  int v349; // [sp+768h] [bp-34h]
  int v350; // [sp+76Ch] [bp-30h]
  int v351; // [sp+76Ch] [bp-30h]
  int v352; // [sp+76Ch] [bp-30h]
  int v353; // [sp+76Ch] [bp-30h]
  int v354; // [sp+76Ch] [bp-30h]
  int v355; // [sp+76Ch] [bp-30h]
  int v356; // [sp+770h] [bp-2Ch]
  int v357; // [sp+778h] [bp-24h]
  int v358; // [sp+778h] [bp-24h]
  int v359; // [sp+778h] [bp-24h]
  int v360; // [sp+778h] [bp-24h]
  int v361; // [sp+77Ch] [bp-20h]
  int v362; // [sp+77Ch] [bp-20h]
  int v363; // [sp+77Ch] [bp-20h]
  int v364; // [sp+77Ch] [bp-20h]
  int v365; // [sp+77Ch] [bp-20h]
  int v366; // [sp+780h] [bp-1Ch]
  int v367; // [sp+780h] [bp-1Ch]
  int v368; // [sp+780h] [bp-1Ch]
  int v369; // [sp+780h] [bp-1Ch]
  int v370; // [sp+780h] [bp-1Ch]
  int v371; // [sp+784h] [bp-18h]
  int v372; // [sp+784h] [bp-18h]
  int v373; // [sp+784h] [bp-18h]
  int v374; // [sp+784h] [bp-18h]
  int v375; // [sp+784h] [bp-18h]
  int v376; // [sp+784h] [bp-18h]
  int v377; // [sp+788h] [bp-14h]
  int v378; // [sp+788h] [bp-14h]
  int v379; // [sp+788h] [bp-14h]
  int v380; // [sp+788h] [bp-14h]
  int v381; // [sp+788h] [bp-14h]
  int v382; // [sp+788h] [bp-14h]
  int v383; // [sp+788h] [bp-14h]
  int v384; // [sp+788h] [bp-14h]
  int v385; // [sp+788h] [bp-14h]
  int v386; // [sp+78Ch] [bp-10h]
  int v387; // [sp+78Ch] [bp-10h]
  int v388; // [sp+78Ch] [bp-10h]
  int v389; // [sp+78Ch] [bp-10h]
  int v390; // [sp+78Ch] [bp-10h]
  int v391; // [sp+78Ch] [bp-10h]
  int v392; // [sp+78Ch] [bp-10h]
  int v393; // [sp+78Ch] [bp-10h]
  int v394; // [sp+790h] [bp-Ch]
  unsigned int v395; // [sp+790h] [bp-Ch]
  int v396; // [sp+790h] [bp-Ch]
  int v397; // [sp+790h] [bp-Ch]
  int v398; // [sp+790h] [bp-Ch]
  int v399; // [sp+790h] [bp-Ch]
  int v400; // [sp+790h] [bp-Ch]
  int v401; // [sp+790h] [bp-Ch]
  int v402; // [sp+790h] [bp-Ch]
  int v403; // [sp+790h] [bp-Ch]
  int v404; // [sp+794h] [bp-8h]
  int v405; // [sp+794h] [bp-8h]
  int v406; // [sp+794h] [bp-8h]
  int v407; // [sp+794h] [bp-8h]
  unsigned int v408; // [sp+794h] [bp-8h]
  int v409; // [sp+794h] [bp-8h]
  unsigned int v410; // [sp+794h] [bp-8h]
  int v411; // [sp+794h] [bp-8h]
  unsigned int v412; // [sp+794h] [bp-8h]
  int v413; // [sp+794h] [bp-8h]
  int v414; // [sp+794h] [bp-8h]
  int v415; // [sp+798h] [bp-4h]
  int v416; // [sp+798h] [bp-4h]
  unsigned int v417; // [sp+798h] [bp-4h]
  unsigned int v418; // [sp+798h] [bp-4h]
  unsigned int v419; // [sp+798h] [bp-4h]
  unsigned int v420; // [sp+798h] [bp-4h]
  unsigned int v421; // [sp+798h] [bp-4h]
  retval_A9E20 x78_low4; // 0:^60.16
  retval_A9E20 x76_low4; // 0:^70.16
  retval_A9E20 x74_low4; // 0:^80.16
  retval_A9E20 x72_low4; // 0:^90.16
  retval_A9E20 x425_low4; // 0:^158.16
  retval_A9E20 x423_low4; // 0:^168.16
  retval_A9E20 x421_low4; // 0:^178.16
  retval_A9E20 x419_low4; // 0:^190.16
  retval_A9E20 x417_low4; // 0:^1A0.16
  retval_A9E20 x386_low4; // 0:^214.16
  retval_A9E20 x384_low4; // 0:^224.16
  retval_A9E20 x382_low4; // 0:^234.16
  retval_A9E20 x378_low4; // 0:^25C.16
  retval_A9E20 x348_low4; // 0:^2B0.16
  retval_A9E20 x346_low4; // 0:^2C0.16
  retval_A9E20 x344_low4; // 0:^2D0.16
  retval_A9E20 x342_low4; // 0:^2E0.16
  retval_A9E20 x309_low4; // 0:^358.16
  retval_A9E20 x307_low4; // 0:^368.16
  retval_A9E20 x305_low4; // 0:^378.16
  retval_A9E20 x303_low4; // 0:^388.16
  retval_A9E20 x301_low4; // 0:^398.16
  retval_A9E20 x273_low4; // 0:^3D8.16
  retval_A9E20 x271_low4; // 0:^3E8.16
  retval_A9E20 x269_low4_0; // 0:^3FC.16
  retval_A9E20 x267_low4; // 0:^40C.16
  retval_A9E20 x265_low4; // 0:^41C.16
  retval_A9E20 x263_low4; // 0:^42C.16
  retval_A9E20 x232_low4; // 0:^480.16
  retval_A9E20 x228_low4; // 0:^4A4.16
  retval_A9E20 x226_low4; // 0:^4B4.16
  retval_A9E20 x224_low4; // 0:^4C4.16
  retval_A9E20 x196_low4; // 0:^504.16
  retval_A9E20 x194_low4; // 0:^514.16
  retval_A9E20 x192_low4; // 0:^524.16
  retval_A9E20 x190_low4; // 0:^534.16
  retval_A9E20 x188_low4; // 0:^544.16
  retval_A9E20 x186_low4; // 0:^554.16
  retval_A9E20 x155_low4; // 0:^5BC.16
  retval_A9E20 x153_low4; // 0:^5CC.16
  retval_A9E20 x151_low4; // 0:^5DC.16
  retval_A9E20 x149_low4; // 0:^5F4.16
  retval_A9E20 x147_low4; // 0:^604.16
  retval_A9E20 x119_low4; // 0:^648.16
  retval_A9E20 x117_low4; // 0:^658.16
  retval_A9E20 x115_low4; // 0:^668.16
  retval_A9E20 x113_low4; // 0:^678.16
  retval_A9E20 x111_low4; // 0:^688.16
  retval_A9E20 x109_low4; // 0:^6A0.16

  v4 = *(_DWORD *)(v3 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  v200 = HIDWORD((*arg1)[2]);
  x3_low4 = (*arg1)[3];
  x4_low4 = (*arg1)[4];
  x5_low4 = (*arg1)[5];
  x = (*arg1)[0];
  v73 = math_bits_Mul64((*arg1)[0], (*arg2)[5]);
  x8_low4 = v73.hi;
  x7_low4 = v73.lo;
  v74 = math_bits_Mul64(x, (*arg2)[4]);
  x10_low4 = v74.hi;
  x9_low4 = v74.lo;
  v75 = math_bits_Mul64(x, (*arg2)[3]);
  x12_low4 = v75.hi;
  x11_low4 = v75.lo;
  v76 = math_bits_Mul64(x, (*arg2)[2]);
  x14_low4 = v76.hi;
  x13_low4 = v76.lo;
  v77 = math_bits_Mul64(x, (*arg2)[1]);
  x16_low4 = v77.hi;
  x15_low4 = v77.lo;
  v78 = math_bits_Mul64(x, (*arg2)[0]);
  x17_low4 = v78.lo;
  x18_low4 = v78.hi;
  v415 = HIDWORD(v78.hi) & HIDWORD(x15_low4);
  v404 = HIDWORD(v78.hi) | HIDWORD(x15_low4);
  x30_low4 = math_bits_Mul64(v78.lo, 4294967297uLL).lo;
  v79 = math_bits_Mul64(x30_low4, -1uLL);
  x33_low4 = v79.hi;
  x32_low4 = v79.lo;
  v80 = math_bits_Mul64(x30_low4, -1uLL);
  x35_low4 = v80.hi;
  x34_low4 = v80.lo;
  v81 = math_bits_Mul64(x30_low4, -1uLL);
  x37_low4 = v81.hi;
  x36_low4 = v81.lo;
  v82 = math_bits_Mul64(x30_low4, -2uLL);
  x39_low4 = v82.hi;
  x38_low4 = v82.lo;
  v83 = math_bits_Mul64(x30_low4, -4294967296uLL);
  x41_low4 = v83.hi;
  x40_low4 = v83.lo;
  v84 = math_bits_Mul64(x30_low4, 4294967295u);
  x43_low4 = v84.hi;
  x42_low4 = v84.lo;
  v356 = HIDWORD(v84.hi) & HIDWORD(x40_low4);
  v350 = HIDWORD(v84.hi) | HIDWORD(x40_low4);
  v333 = HIDWORD(v84.lo) & HIDWORD(x17_low4);
  v332 = HIDWORD(v84.lo) | HIDWORD(x17_low4);
  v85 = math_bits_Mul64(x1_low4, (*arg2)[5]);
  x70_low4 = v85.hi;
  x69_low4 = v85.lo;
  x72_low4 = math_bits_Mul64(x1_low4, (*arg2)[4]);
  x74_low4 = math_bits_Mul64(x1_low4, (*arg2)[3]);
  x76_low4 = math_bits_Mul64(x1_low4, (*arg2)[2]);
  x78_low4 = math_bits_Mul64(x1_low4, (*arg2)[1]);
  v86 = math_bits_Mul64(x1_low4, (*arg2)[0]);
  x80_low4 = v86.hi;
  x21_low4 = x16_low4 + x13_low4 + ((v415 | v404 & (unsigned int)~((x18_low4 + x15_low4) >> 32)) >> 31);
  v311 = (x16_low4 + x13_low4 + ((v415 | v404 & (unsigned int)~((x18_low4 + x15_low4) >> 32)) >> 31)) >> 32;
  x23_low4 = x14_low4
           + x11_low4
           + ((HIDWORD(x16_low4) & HIDWORD(x13_low4) | (HIDWORD(x16_low4) | HIDWORD(x13_low4)) & (unsigned int)~v311) >> 31);
  v298 = (x14_low4
        + x11_low4
        + ((HIDWORD(x16_low4) & HIDWORD(x13_low4) | (HIDWORD(x16_low4) | HIDWORD(x13_low4)) & (unsigned int)~v311) >> 31)) >> 32;
  x25_low4 = x12_low4
           + x9_low4
           + ((HIDWORD(x14_low4) & HIDWORD(x11_low4) | (HIDWORD(x14_low4) | HIDWORD(x11_low4)) & (unsigned int)~v298) >> 31);
  v286 = (x12_low4
        + x9_low4
        + ((HIDWORD(x14_low4) & HIDWORD(x11_low4) | (HIDWORD(x14_low4) | HIDWORD(x11_low4)) & (unsigned int)~v298) >> 31)) >> 32;
  x269_low4 = x7_low4
            + x10_low4
            + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v286) >> 31);
  v5 = x7_low4
     + x10_low4
     + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v286) >> 31);
  v6 = x8_low4
     + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4)) & (unsigned int)~HIDWORD(v5)) >> 31);
  v7 = x41_low4 + x38_low4 + ((v356 | v350 & (unsigned int)~((x43_low4 + x40_low4) >> 32)) >> 31);
  v394 = HIDWORD(v7) & v311;
  v386 = HIDWORD(v7) | v311;
  v8 = x39_low4
     + x36_low4
     + ((HIDWORD(x41_low4) & HIDWORD(x38_low4) | (HIDWORD(x41_low4) | HIDWORD(x38_low4)) & (unsigned int)~HIDWORD(v7)) >> 31);
  v377 = HIDWORD(v8) & v298;
  v371 = HIDWORD(v8) | v298;
  v9 = x37_low4
     + x34_low4
     + ((HIDWORD(x39_low4) & HIDWORD(x36_low4) | (HIDWORD(x39_low4) | HIDWORD(x36_low4)) & (unsigned int)~HIDWORD(v8)) >> 31);
  v366 = HIDWORD(v9) & v286;
  v361 = HIDWORD(v9) | v286;
  v10 = x35_low4
      + x32_low4
      + ((HIDWORD(x37_low4) & HIDWORD(x34_low4) | (HIDWORD(x37_low4) | HIDWORD(x34_low4)) & (unsigned int)~HIDWORD(v9)) >> 31);
  v253 = (x33_low4
        + ((HIDWORD(x35_low4) & HIDWORD(x32_low4) | (HIDWORD(x35_low4) | HIDWORD(x32_low4))
                                                  & (unsigned int)~HIDWORD(v10)) >> 31)) >> 32;
  v11 = x43_low4 + x40_low4 + x18_low4 + x15_low4 + ((v333 | v332 & (unsigned int)~((x17_low4 + x42_low4) >> 32)) >> 31);
  v12 = ((x43_low4 + x40_low4) >> 32) & ((x18_low4 + x15_low4) >> 32)
      | (((x43_low4 + x40_low4) >> 32) | ((x18_low4 + x15_low4) >> 32)) & ~HIDWORD(v11);
  v416 = HIDWORD(v11) & HIDWORD(v86.lo);
  v405 = HIDWORD(v11) | HIDWORD(v86.lo);
  v312 = (__PAIR64__(v311 + (unsigned int)__CFADD__((_DWORD)v7, x21_low4) + HIDWORD(v7), (unsigned int)v7 + x21_low4)
        + (v12 >> 31)) >> 32;
  x61_low4 = v8 + x23_low4 + ((v386 & ~v312 | v394) >> 31);
  v299 = (__PAIR64__(v298 + (unsigned int)__CFADD__((_DWORD)v8, x23_low4) + HIDWORD(v8), (unsigned int)v8 + x23_low4)
        + ((v386 & ~v312 | v394) >> 31)) >> 32;
  x63_low4 = v9 + x25_low4 + ((v371 & ~v299 | v377) >> 31);
  v287 = (__PAIR64__(v286 + (unsigned int)__CFADD__((_DWORD)v9, x25_low4) + HIDWORD(v9), (unsigned int)v9 + x25_low4)
        + ((v371 & ~v299 | v377) >> 31)) >> 32;
  x65_low4 = v10 + x269_low4 + ((v361 & ~v287 | (unsigned int)v366) >> 31);
  v269 = (v10 + __PAIR64__(HIDWORD(v5), x269_low4) + ((v361 & ~v287 | (unsigned int)v366) >> 31)) >> 32;
  x67_low4 = x33_low4
           + ((HIDWORD(x35_low4) & HIDWORD(x32_low4)
             | (HIDWORD(x35_low4) | HIDWORD(x32_low4)) & (unsigned int)~HIDWORD(v10)) >> 31)
           + x8_low4
           + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4))
                                                    & (unsigned int)~HIDWORD(v5)) >> 31)
           + (((HIDWORD(v10) | HIDWORD(v5)) & ~v269 | (unsigned int)(HIDWORD(v10) & HIDWORD(v5))) >> 31);
  v262 = (x33_low4
        + ((HIDWORD(x35_low4) & HIDWORD(x32_low4) | (HIDWORD(x35_low4) | HIDWORD(x32_low4))
                                                  & (unsigned int)~HIDWORD(v10)) >> 31)
        + v6
        + (((HIDWORD(v10) | HIDWORD(v5)) & ~v269 | (unsigned int)(HIDWORD(v10) & HIDWORD(v5))) >> 31)) >> 32;
  v395 = HIDWORD(v6) & v253 | (HIDWORD(v6) | v253) & ~v262;
  v378 = v312 & ((v86.hi + x78_low4.lo) >> 32);
  v372 = v312 | ((v86.hi + x78_low4.lo) >> 32);
  x83_low4 = LODWORD(x78_low4.hi)
           + LODWORD(x76_low4.lo)
           + ((HIDWORD(v86.hi) & HIDWORD(x78_low4.lo)
             | (HIDWORD(v86.hi) | HIDWORD(x78_low4.lo)) & (unsigned int)~((v86.hi + x78_low4.lo) >> 32)) >> 31);
  v254 = (x78_low4.hi
        + x76_low4.lo
        + ((HIDWORD(v86.hi) & HIDWORD(x78_low4.lo)
          | (HIDWORD(v86.hi) | HIDWORD(x78_low4.lo)) & (unsigned int)~((v86.hi + x78_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v9) = HIDWORD(x78_low4.hi) & HIDWORD(x76_low4.lo) | (HIDWORD(x78_low4.hi) | HIDWORD(x76_low4.lo)) & ~v254;
  x85_low4 = LODWORD(x76_low4.hi) + LODWORD(x74_low4.lo) + ((unsigned int)v9 >> 31);
  v248 = (x76_low4.hi + x74_low4.lo + ((unsigned int)v9 >> 31)) >> 32;
  LODWORD(v9) = HIDWORD(x76_low4.hi) & HIDWORD(x74_low4.lo) | (HIDWORD(x76_low4.hi) | HIDWORD(x74_low4.lo)) & ~v248;
  x87_low4 = LODWORD(x74_low4.hi) + LODWORD(x72_low4.lo) + ((unsigned int)v9 >> 31);
  v243 = (x74_low4.hi + x72_low4.lo + ((unsigned int)v9 >> 31)) >> 32;
  LODWORD(v9) = HIDWORD(x74_low4.hi) & HIDWORD(x72_low4.lo) | (HIDWORD(x74_low4.hi) | HIDWORD(x72_low4.lo)) & ~v243;
  x89_low4 = LODWORD(x72_low4.hi) + x69_low4 + ((unsigned int)v9 >> 31);
  v238 = (x72_low4.hi + x69_low4 + ((unsigned int)v9 >> 31)) >> 32;
  v13 = v11 + v86.lo;
  v280 = HIDWORD(v13);
  v342 = v13;
  x106_low4 = math_bits_Mul64(v11 + v86.lo, 4294967297uLL).lo;
  x109_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x111_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x113_low4 = math_bits_Mul64(x106_low4, -1uLL);
  x115_low4 = math_bits_Mul64(x106_low4, -2uLL);
  x117_low4 = math_bits_Mul64(x106_low4, -4294967296uLL);
  v87 = math_bits_Mul64(x106_low4, 4294967295u);
  x119_low4 = v87;
  v417 = v416 | v405 & ~v280;
  v406 = HIDWORD(v87.hi) & HIDWORD(x117_low4.lo);
  v337 = HIDWORD(v87.hi) | HIDWORD(x117_low4.lo);
  v331 = v280 & HIDWORD(v87.lo);
  v327 = v280 | HIDWORD(v87.lo);
  x147_low4 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[5]);
  x149_low4 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[4]);
  x151_low4 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[3]);
  x153_low4 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[2]);
  x155_low4 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[1]);
  v88 = math_bits_Mul64(__PAIR64__(v200, x2_low4), (*arg2)[0]);
  x157_low4 = v88.hi;
  v14 = x80_low4 + x78_low4.lo + __PAIR64__(v312, v7 + x21_low4 + (v12 >> 31)) + (v417 >> 31);
  x96_low4 = x83_low4 + x61_low4 + ((v378 | v372 & (unsigned int)~HIDWORD(v14)) >> 31);
  v313 = (__PAIR64__(v299 + __CFADD__(x83_low4, x61_low4) + v254, x83_low4 + x61_low4)
        + ((v378 | v372 & (unsigned int)~HIDWORD(v14)) >> 31)) >> 32;
  x98_low4 = x85_low4 + x63_low4 + (((v254 | v299) & ~v313 | v254 & v299) >> 31);
  v300 = (__PAIR64__(v287 + (unsigned int)__CFADD__(x85_low4, x63_low4) + v248, x85_low4 + x63_low4)
        + (((v254 | v299) & ~v313 | v254 & v299) >> 31)) >> 32;
  x100_low4 = x87_low4 + x65_low4 + ((v248 & v287 | (v248 | v287) & (unsigned int)~v300) >> 31);
  v288 = (__PAIR64__(v269 + (unsigned int)__CFADD__(x87_low4, x65_low4) + v243, x87_low4 + x65_low4)
        + ((v248 & v287 | (v248 | v287) & (unsigned int)~v300) >> 31)) >> 32;
  x102 = x89_low4 + x67_low4 + ((v243 & v269 | (v243 | v269) & (unsigned int)~v288) >> 31);
  v15 = __PAIR64__(v262 + (unsigned int)__CFADD__(x89_low4, x67_low4) + v238, x89_low4 + x67_low4)
      + ((v243 & v269 | (v243 | v269) & (unsigned int)~v288) >> 31);
  x104_low4 = x70_low4
            + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4)
              | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4)) & (unsigned int)~v238) >> 31)
            + (v395 >> 31)
            + ((v262 & v238 | (v262 | v238) & (unsigned int)~HIDWORD(v15)) >> 31);
  v270 = (x70_low4
        + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4) | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4)) & (unsigned int)~v238) >> 31)
        + (v395 >> 31)
        + ((v262 & v238 | (v262 | v238) & (unsigned int)~HIDWORD(v15)) >> 31)) >> 32;
  v418 = (((x70_low4
          + ((HIDWORD(x72_low4.hi) & HIDWORD(x69_low4) | (HIDWORD(x72_low4.hi) | HIDWORD(x69_low4))
                                                       & (unsigned int)~v238) >> 31)) >> 32)
        & ~v270) >> 31;
  v16 = x117_low4.hi + x115_low4.lo + ((v406 | v337 & (unsigned int)~((x119_low4.hi + x117_low4.lo) >> 32)) >> 31);
  v387 = HIDWORD(v16) & v313;
  v379 = HIDWORD(v16) | v313;
  v17 = x115_low4.hi
      + x113_low4.lo
      + ((HIDWORD(x117_low4.hi) & HIDWORD(x115_low4.lo)
        | (HIDWORD(x117_low4.hi) | HIDWORD(x115_low4.lo)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v373 = HIDWORD(v17) & v300;
  v367 = HIDWORD(v17) | v300;
  v18 = x113_low4.hi
      + x111_low4.lo
      + ((HIDWORD(x115_low4.hi) & HIDWORD(x113_low4.lo)
        | (HIDWORD(x115_low4.hi) | HIDWORD(x113_low4.lo)) & (unsigned int)~HIDWORD(v17)) >> 31);
  v362 = HIDWORD(v18) & v288;
  v357 = HIDWORD(v18) | v288;
  v19 = x111_low4.hi
      + x109_low4.lo
      + ((HIDWORD(x113_low4.hi) & HIDWORD(x111_low4.lo)
        | (HIDWORD(x113_low4.hi) | HIDWORD(x111_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31);
  v20 = x109_low4.hi
      + ((HIDWORD(x111_low4.hi) & HIDWORD(x109_low4.lo)
        | (HIDWORD(x111_low4.hi) | HIDWORD(x109_low4.lo)) & (unsigned int)~HIDWORD(v19)) >> 31);
  v351 = v270 & HIDWORD(v20);
  v345 = v270 | HIDWORD(v20);
  v21 = x119_low4.hi
      + x117_low4.lo
      + v14
      + ((v331 | v327 & (unsigned int)~((x119_low4.lo + __PAIR64__(v280, v342)) >> 32)) >> 31);
  v22 = HIDWORD(v14) & ((x119_low4.hi + x117_low4.lo) >> 32)
      | (HIDWORD(v14) | ((x119_low4.hi + x117_low4.lo) >> 32)) & ~HIDWORD(v21);
  v407 = HIDWORD(v88.lo) & HIDWORD(v21);
  v396 = HIDWORD(v88.lo) | HIDWORD(v21);
  v314 = (__PAIR64__(v313 + (unsigned int)__CFADD__((_DWORD)v16, x96_low4) + HIDWORD(v16), (unsigned int)v16 + x96_low4)
        + (v22 >> 31)) >> 32;
  x137_low4 = v17 + x98_low4 + ((v387 | v379 & ~v314) >> 31);
  v301 = (__PAIR64__(v300 + (unsigned int)__CFADD__((_DWORD)v17, x98_low4) + HIDWORD(v17), (unsigned int)v17 + x98_low4)
        + ((v387 | v379 & ~v314) >> 31)) >> 32;
  x139_low4 = v18 + x100_low4 + ((v373 | v367 & (unsigned int)~v301) >> 31);
  v289 = (__PAIR64__(
            v288 + (unsigned int)__CFADD__((_DWORD)v18, x100_low4) + HIDWORD(v18),
            (unsigned int)v18 + x100_low4)
        + ((v373 | v367 & (unsigned int)~v301) >> 31)) >> 32;
  x141_low4 = v19 + x102 + ((v362 | v357 & (unsigned int)~v289) >> 31);
  v263 = (v19 + __PAIR64__(HIDWORD(v15), x102) + ((v362 | v357 & (unsigned int)~v289) >> 31)) >> 32;
  x143_low4 = LODWORD(x109_low4.hi)
            + ((HIDWORD(x111_low4.hi) & HIDWORD(x109_low4.lo)
              | (HIDWORD(x111_low4.hi) | HIDWORD(x109_low4.lo)) & (unsigned int)~HIDWORD(v19)) >> 31)
            + x104_low4
            + ((HIDWORD(v19) & HIDWORD(v15) | (HIDWORD(v19) | HIDWORD(v15)) & (unsigned int)~v263) >> 31);
  v271 = (v20
        + __PAIR64__(v270, x104_low4)
        + ((HIDWORD(v19) & HIDWORD(v15) | (HIDWORD(v19) | HIDWORD(v15)) & (unsigned int)~v263) >> 31)) >> 32;
  v257 = (v418 + (unsigned __int64)((v351 | v345 & (unsigned int)~v271) >> 31)) >> 32;
  v388 = ((v88.hi + x155_low4.lo) >> 32) & v314;
  v380 = ((v88.hi + x155_low4.lo) >> 32) | v314;
  x160_low4 = LODWORD(x155_low4.hi)
            + LODWORD(x153_low4.lo)
            + ((HIDWORD(v88.hi) & HIDWORD(x155_low4.lo)
              | (HIDWORD(v88.hi) | HIDWORD(x155_low4.lo)) & (unsigned int)~((v88.hi + x155_low4.lo) >> 32)) >> 31);
  v249 = (x155_low4.hi
        + x153_low4.lo
        + ((HIDWORD(v88.hi) & HIDWORD(x155_low4.lo)
          | (HIDWORD(v88.hi) | HIDWORD(x155_low4.lo)) & (unsigned int)~((v88.hi + x155_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v18) = HIDWORD(x155_low4.hi) & HIDWORD(x153_low4.lo) | (HIDWORD(x155_low4.hi) | HIDWORD(x153_low4.lo)) & ~v249;
  x162_low4 = LODWORD(x153_low4.hi) + LODWORD(x151_low4.lo) + ((unsigned int)v18 >> 31);
  v244 = (x153_low4.hi + x151_low4.lo + ((unsigned int)v18 >> 31)) >> 32;
  LODWORD(v18) = HIDWORD(x153_low4.hi) & HIDWORD(x151_low4.lo) | (HIDWORD(x153_low4.hi) | HIDWORD(x151_low4.lo)) & ~v244;
  x164_low4 = LODWORD(x151_low4.hi) + LODWORD(x149_low4.lo) + ((unsigned int)v18 >> 31);
  v239 = (x151_low4.hi + x149_low4.lo + ((unsigned int)v18 >> 31)) >> 32;
  LODWORD(v18) = HIDWORD(x151_low4.hi) & HIDWORD(x149_low4.lo) | (HIDWORD(x151_low4.hi) | HIDWORD(x149_low4.lo)) & ~v239;
  x166_low4 = LODWORD(x149_low4.hi) + LODWORD(x147_low4.lo) + ((unsigned int)v18 >> 31);
  v234 = (x149_low4.hi + x147_low4.lo + ((unsigned int)v18 >> 31)) >> 32;
  v230 = (x147_low4.hi
        + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
          | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v234) >> 31)) >> 32;
  v23 = v88.lo + v21;
  v281 = HIDWORD(v23);
  v338 = v23;
  x183_low4 = math_bits_Mul64(v88.lo + v21, 4294967297uLL).lo;
  x186_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x188_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x190_low4 = math_bits_Mul64(x183_low4, -1uLL);
  x192_low4 = math_bits_Mul64(x183_low4, -2uLL);
  x194_low4 = math_bits_Mul64(x183_low4, -4294967296uLL);
  v89 = math_bits_Mul64(x183_low4, 4294967295u);
  x196_low4 = v89;
  v408 = v407 | v396 & ~v281;
  v397 = HIDWORD(v89.hi) & HIDWORD(x194_low4.lo);
  v334 = HIDWORD(v89.hi) | HIDWORD(x194_low4.lo);
  v328 = v281 & HIDWORD(v89.lo);
  v324 = v281 | HIDWORD(v89.lo);
  x224_low4 = math_bits_Mul64(x3_low4, (*arg2)[5]);
  x226_low4 = math_bits_Mul64(x3_low4, (*arg2)[4]);
  x228_low4 = math_bits_Mul64(x3_low4, (*arg2)[3]);
  v90 = math_bits_Mul64(x3_low4, (*arg2)[2]);
  x230_low4 = v90.hi;
  x229_low4 = v90.lo;
  x232_low4 = math_bits_Mul64(x3_low4, (*arg2)[1]);
  v91 = math_bits_Mul64(x3_low4, (*arg2)[0]);
  x234_low4 = v91.hi;
  v24 = x157_low4 + x155_low4.lo + __PAIR64__(v314, v16 + x96_low4 + (v22 >> 31)) + (v408 >> 31);
  x173_low4 = x160_low4 + x137_low4 + ((v388 | v380 & (unsigned int)~HIDWORD(v24)) >> 31);
  v315 = (__PAIR64__(v301 + (unsigned int)__CFADD__(x160_low4, x137_low4) + v249, x160_low4 + x137_low4)
        + ((v388 | v380 & (unsigned int)~HIDWORD(v24)) >> 31)) >> 32;
  x175_low4 = x162_low4 + x139_low4 + ((v249 & v301 | (v249 | v301) & (unsigned int)~v315) >> 31);
  v302 = (__PAIR64__(v289 + (unsigned int)__CFADD__(x162_low4, x139_low4) + v244, x162_low4 + x139_low4)
        + ((v249 & v301 | (v249 | v301) & (unsigned int)~v315) >> 31)) >> 32;
  x177_low4 = x164_low4 + x141_low4 + ((v244 & v289 | (v244 | v289) & (unsigned int)~v302) >> 31);
  v290 = (__PAIR64__(v263 + (unsigned int)__CFADD__(x164_low4, x141_low4) + v239, x164_low4 + x141_low4)
        + ((v244 & v289 | (v244 | v289) & (unsigned int)~v302) >> 31)) >> 32;
  x179 = x166_low4 + x143_low4 + ((v239 & v263 | (v239 | v263) & (unsigned int)~v290) >> 31);
  v25 = __PAIR64__(v271 + (unsigned int)__CFADD__(x166_low4, x143_low4) + v234, x166_low4 + x143_low4)
      + ((v239 & v263 | (v239 | v263) & (unsigned int)~v290) >> 31);
  x181_low4 = LODWORD(x147_low4.hi)
            + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
              | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v234) >> 31)
            + v418
            + ((v351 | v345 & (unsigned int)~v271) >> 31)
            + ((v271 & v234 | (v271 | v234) & (unsigned int)~HIDWORD(v25)) >> 31);
  v272 = (x147_low4.hi
        + ((HIDWORD(x149_low4.hi) & HIDWORD(x147_low4.lo)
          | (HIDWORD(x149_low4.hi) | HIDWORD(x147_low4.lo)) & (unsigned int)~v234) >> 31)
        + v418
        + (unsigned __int64)((v351 | v345 & (unsigned int)~v271) >> 31)
        + ((v271 & v234 | (v271 | v234) & (unsigned int)~HIDWORD(v25)) >> 31)) >> 32;
  v419 = (v230 & v257 | (v230 | v257) & (unsigned int)~v272) >> 31;
  v26 = x194_low4.hi + x192_low4.lo + ((v397 | v334 & (unsigned int)~((x196_low4.hi + x194_low4.lo) >> 32)) >> 31);
  v389 = HIDWORD(v26) & v315;
  v381 = HIDWORD(v26) | v315;
  v27 = x192_low4.hi
      + x190_low4.lo
      + ((HIDWORD(x194_low4.hi) & HIDWORD(x192_low4.lo)
        | (HIDWORD(x194_low4.hi) | HIDWORD(x192_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31);
  v374 = HIDWORD(v27) & v302;
  v368 = HIDWORD(v27) | v302;
  v28 = x190_low4.hi
      + x188_low4.lo
      + ((HIDWORD(x192_low4.hi) & HIDWORD(x190_low4.lo)
        | (HIDWORD(x192_low4.hi) | HIDWORD(x190_low4.lo)) & (unsigned int)~HIDWORD(v27)) >> 31);
  v363 = HIDWORD(v28) & v290;
  v358 = HIDWORD(v28) | v290;
  v29 = x188_low4.hi
      + x186_low4.lo
      + ((HIDWORD(x190_low4.hi) & HIDWORD(x188_low4.lo)
        | (HIDWORD(x190_low4.hi) | HIDWORD(x188_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31);
  x207 = LODWORD(x186_low4.hi)
       + ((HIDWORD(x188_low4.hi) & HIDWORD(x186_low4.lo)
         | (HIDWORD(x188_low4.hi) | HIDWORD(x186_low4.lo)) & (unsigned int)~HIDWORD(v29)) >> 31);
  v30 = x186_low4.hi
      + ((HIDWORD(x188_low4.hi) & HIDWORD(x186_low4.lo)
        | (HIDWORD(x188_low4.hi) | HIDWORD(x186_low4.lo)) & (unsigned int)~HIDWORD(v29)) >> 31);
  v352 = HIDWORD(v30) & v272;
  v346 = HIDWORD(v30) | v272;
  v31 = x196_low4.hi
      + x194_low4.lo
      + v24
      + ((v328 | v324 & (unsigned int)~((x196_low4.lo + __PAIR64__(v281, v338)) >> 32)) >> 31);
  v32 = ((x196_low4.hi + x194_low4.lo) >> 32) & HIDWORD(v24)
      | (((x196_low4.hi + x194_low4.lo) >> 32) | HIDWORD(v24)) & ~HIDWORD(v31);
  v409 = HIDWORD(v91.lo) & HIDWORD(v31);
  v398 = HIDWORD(v91.lo) | HIDWORD(v31);
  v316 = (__PAIR64__(
            v315 + (unsigned int)__CFADD__((_DWORD)v26, x173_low4) + HIDWORD(v26),
            (unsigned int)v26 + x173_low4)
        + (v32 >> 31)) >> 32;
  x214_low4 = v27 + x175_low4 + ((v389 | v381 & ~v316) >> 31);
  v303 = (__PAIR64__(
            v302 + (unsigned int)__CFADD__((_DWORD)v27, x175_low4) + HIDWORD(v27),
            (unsigned int)v27 + x175_low4)
        + ((v389 | v381 & ~v316) >> 31)) >> 32;
  x216_low4 = v28 + x177_low4 + ((v374 | v368 & (unsigned int)~v303) >> 31);
  v291 = (__PAIR64__(
            v290 + (unsigned int)__CFADD__((_DWORD)v28, x177_low4) + HIDWORD(v28),
            (unsigned int)v28 + x177_low4)
        + ((v374 | v368 & (unsigned int)~v303) >> 31)) >> 32;
  x218_low4 = v29 + x179 + ((v363 | v358 & (unsigned int)~v291) >> 31);
  v264 = (v29 + __PAIR64__(HIDWORD(v25), x179) + ((v363 | v358 & (unsigned int)~v291) >> 31)) >> 32;
  x220_low4 = x207
            + x181_low4
            + ((HIDWORD(v29) & HIDWORD(v25) | (HIDWORD(v29) | HIDWORD(v25)) & (unsigned int)~v264) >> 31);
  v273 = (__PAIR64__(v272 + (unsigned int)__CFADD__(x207, x181_low4) + HIDWORD(v30), x207 + x181_low4)
        + ((HIDWORD(v29) & HIDWORD(v25) | (HIDWORD(v29) | HIDWORD(v25)) & (unsigned int)~v264) >> 31)) >> 32;
  v258 = (v419 + (unsigned __int64)((v352 | v346 & (unsigned int)~v273) >> 31)) >> 32;
  v390 = ((v91.hi + x232_low4.lo) >> 32) & v316;
  v382 = ((v91.hi + x232_low4.lo) >> 32) | v316;
  x237_low4 = LODWORD(x232_low4.hi)
            + x229_low4
            + ((HIDWORD(v91.hi) & HIDWORD(x232_low4.lo)
              | (HIDWORD(v91.hi) | HIDWORD(x232_low4.lo)) & (unsigned int)~((v91.hi + x232_low4.lo) >> 32)) >> 31);
  v250 = (x232_low4.hi
        + x229_low4
        + ((HIDWORD(v91.hi) & HIDWORD(x232_low4.lo)
          | (HIDWORD(v91.hi) | HIDWORD(x232_low4.lo)) & (unsigned int)~((v91.hi + x232_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v28) = HIDWORD(x232_low4.hi) & HIDWORD(x229_low4) | (HIDWORD(x232_low4.hi) | HIDWORD(x229_low4)) & ~v250;
  x239_low4 = x230_low4 + LODWORD(x228_low4.lo) + ((unsigned int)v28 >> 31);
  v245 = (x230_low4 + x228_low4.lo + ((unsigned int)v28 >> 31)) >> 32;
  LODWORD(v28) = HIDWORD(x230_low4) & HIDWORD(x228_low4.lo) | (HIDWORD(x230_low4) | HIDWORD(x228_low4.lo)) & ~v245;
  x241_low4 = LODWORD(x228_low4.hi) + LODWORD(x226_low4.lo) + ((unsigned int)v28 >> 31);
  v240 = (x228_low4.hi + x226_low4.lo + ((unsigned int)v28 >> 31)) >> 32;
  LODWORD(v28) = HIDWORD(x228_low4.hi) & HIDWORD(x226_low4.lo) | (HIDWORD(x228_low4.hi) | HIDWORD(x226_low4.lo)) & ~v240;
  x243_low4 = LODWORD(x226_low4.hi) + LODWORD(x224_low4.lo) + ((unsigned int)v28 >> 31);
  v235 = (x226_low4.hi + x224_low4.lo + ((unsigned int)v28 >> 31)) >> 32;
  v231 = (x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v235) >> 31)) >> 32;
  v33 = v91.lo + v31;
  v282 = HIDWORD(v33);
  v339 = v33;
  x260_low4 = math_bits_Mul64(v91.lo + v31, 4294967297uLL).lo;
  x263_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x265_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x267_low4 = math_bits_Mul64(x260_low4, -1uLL);
  x269_low4_0 = math_bits_Mul64(x260_low4, -2uLL);
  x271_low4 = math_bits_Mul64(x260_low4, -4294967296uLL);
  v92 = math_bits_Mul64(x260_low4, 4294967295u);
  x273_low4 = v92;
  v410 = v409 | v398 & ~v282;
  v399 = HIDWORD(v92.hi) & HIDWORD(x271_low4.lo);
  v335 = HIDWORD(v92.hi) | HIDWORD(x271_low4.lo);
  v329 = v282 & HIDWORD(v92.lo);
  v325 = v282 | HIDWORD(v92.lo);
  x301_low4 = math_bits_Mul64(x4_low4, (*arg2)[5]);
  x303_low4 = math_bits_Mul64(x4_low4, (*arg2)[4]);
  x305_low4 = math_bits_Mul64(x4_low4, (*arg2)[3]);
  x307_low4 = math_bits_Mul64(x4_low4, (*arg2)[2]);
  x309_low4 = math_bits_Mul64(x4_low4, (*arg2)[1]);
  v93 = math_bits_Mul64(x4_low4, (*arg2)[0]);
  x311_low4 = v93.hi;
  v34 = x234_low4 + x232_low4.lo + __PAIR64__(v316, v26 + x173_low4 + (v32 >> 31)) + (v410 >> 31);
  x250_low4 = x237_low4 + x214_low4 + ((v390 | v382 & (unsigned int)~HIDWORD(v34)) >> 31);
  v317 = (__PAIR64__(v303 + (unsigned int)__CFADD__(x237_low4, x214_low4) + v250, x237_low4 + x214_low4)
        + ((v390 | v382 & (unsigned int)~HIDWORD(v34)) >> 31)) >> 32;
  x252_low4 = x239_low4 + x216_low4 + ((v250 & v303 | (v250 | v303) & (unsigned int)~v317) >> 31);
  v304 = (__PAIR64__(v291 + (unsigned int)__CFADD__(x239_low4, x216_low4) + v245, x239_low4 + x216_low4)
        + ((v250 & v303 | (v250 | v303) & (unsigned int)~v317) >> 31)) >> 32;
  x254_low4 = x241_low4 + x218_low4 + ((v245 & v291 | (v245 | v291) & (unsigned int)~v304) >> 31);
  v292 = (__PAIR64__(v264 + (unsigned int)__CFADD__(x241_low4, x218_low4) + v240, x241_low4 + x218_low4)
        + ((v245 & v291 | (v245 | v291) & (unsigned int)~v304) >> 31)) >> 32;
  x256 = x243_low4 + x220_low4 + ((v240 & v264 | (v240 | v264) & (unsigned int)~v292) >> 31);
  v35 = __PAIR64__(v273 + (unsigned int)__CFADD__(x243_low4, x220_low4) + v235, x243_low4 + x220_low4)
      + ((v240 & v264 | (v240 | v264) & (unsigned int)~v292) >> 31);
  x258_low4 = LODWORD(x224_low4.hi)
            + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
              | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v235) >> 31)
            + v419
            + ((v352 | v346 & (unsigned int)~v273) >> 31)
            + ((v235 & v273 | (v235 | v273) & (unsigned int)~HIDWORD(v35)) >> 31);
  v274 = (x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~v235) >> 31)
        + v419
        + (unsigned __int64)((v352 | v346 & (unsigned int)~v273) >> 31)
        + ((v235 & v273 | (v235 | v273) & (unsigned int)~HIDWORD(v35)) >> 31)) >> 32;
  v420 = (v231 & v258 | (v231 | v258) & (unsigned int)~v274) >> 31;
  v36 = x271_low4.hi + x269_low4_0.lo + ((v399 | v335 & (unsigned int)~((x273_low4.hi + x271_low4.lo) >> 32)) >> 31);
  v391 = HIDWORD(v36) & v317;
  v383 = HIDWORD(v36) | v317;
  v37 = x269_low4_0.hi
      + x267_low4.lo
      + ((HIDWORD(x271_low4.hi) & HIDWORD(x269_low4_0.lo)
        | (HIDWORD(x271_low4.hi) | HIDWORD(x269_low4_0.lo)) & (unsigned int)~HIDWORD(v36)) >> 31);
  v375 = HIDWORD(v37) & v304;
  v369 = HIDWORD(v37) | v304;
  v38 = x267_low4.hi
      + x265_low4.lo
      + ((HIDWORD(x269_low4_0.hi) & HIDWORD(x267_low4.lo)
        | (HIDWORD(x269_low4_0.hi) | HIDWORD(x267_low4.lo)) & (unsigned int)~HIDWORD(v37)) >> 31);
  v364 = HIDWORD(v38) & v292;
  v359 = HIDWORD(v38) | v292;
  v39 = x265_low4.hi
      + x263_low4.lo
      + ((HIDWORD(x267_low4.hi) & HIDWORD(x265_low4.lo)
        | (HIDWORD(x267_low4.hi) | HIDWORD(x265_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31);
  x284 = LODWORD(x263_low4.hi)
       + ((HIDWORD(x265_low4.hi) & HIDWORD(x263_low4.lo)
         | (HIDWORD(x265_low4.hi) | HIDWORD(x263_low4.lo)) & (unsigned int)~HIDWORD(v39)) >> 31);
  v40 = x263_low4.hi
      + ((HIDWORD(x265_low4.hi) & HIDWORD(x263_low4.lo)
        | (HIDWORD(x265_low4.hi) | HIDWORD(x263_low4.lo)) & (unsigned int)~HIDWORD(v39)) >> 31);
  v353 = HIDWORD(v40) & v274;
  v347 = HIDWORD(v40) | v274;
  v41 = x273_low4.hi
      + x271_low4.lo
      + v34
      + ((v329 | v325 & (unsigned int)~((x273_low4.lo + __PAIR64__(v282, v339)) >> 32)) >> 31);
  v42 = ((x273_low4.hi + x271_low4.lo) >> 32) & HIDWORD(v34)
      | (((x273_low4.hi + x271_low4.lo) >> 32) | HIDWORD(v34)) & ~HIDWORD(v41);
  v411 = HIDWORD(v93.lo) & HIDWORD(v41);
  v400 = HIDWORD(v93.lo) | HIDWORD(v41);
  v318 = (__PAIR64__(
            v317 + (unsigned int)__CFADD__((_DWORD)v36, x250_low4) + HIDWORD(v36),
            (unsigned int)v36 + x250_low4)
        + (v42 >> 31)) >> 32;
  x291_low4 = v37 + x252_low4 + ((v391 | v383 & ~v318) >> 31);
  v305 = (__PAIR64__(
            v304 + (unsigned int)__CFADD__((_DWORD)v37, x252_low4) + HIDWORD(v37),
            (unsigned int)v37 + x252_low4)
        + ((v391 | v383 & ~v318) >> 31)) >> 32;
  x293_low4 = v38 + x254_low4 + ((v375 | v369 & (unsigned int)~v305) >> 31);
  v293 = (__PAIR64__(
            v292 + (unsigned int)__CFADD__((_DWORD)v38, x254_low4) + HIDWORD(v38),
            (unsigned int)v38 + x254_low4)
        + ((v375 | v369 & (unsigned int)~v305) >> 31)) >> 32;
  x295_low4 = v39 + x256 + ((v364 | v359 & (unsigned int)~v293) >> 31);
  v265 = (v39 + __PAIR64__(HIDWORD(v35), x256) + ((v364 | v359 & (unsigned int)~v293) >> 31)) >> 32;
  x297_low4 = x284
            + x258_low4
            + ((HIDWORD(v39) & HIDWORD(v35) | (HIDWORD(v39) | HIDWORD(v35)) & (unsigned int)~v265) >> 31);
  v275 = (__PAIR64__(v274 + (unsigned int)__CFADD__(x284, x258_low4) + HIDWORD(v40), x284 + x258_low4)
        + ((HIDWORD(v39) & HIDWORD(v35) | (HIDWORD(v39) | HIDWORD(v35)) & (unsigned int)~v265) >> 31)) >> 32;
  v259 = (v420 + (unsigned __int64)((v353 | v347 & (unsigned int)~v275) >> 31)) >> 32;
  v392 = ((v93.hi + x309_low4.lo) >> 32) & v318;
  v384 = ((v93.hi + x309_low4.lo) >> 32) | v318;
  x314_low4 = LODWORD(x309_low4.hi)
            + LODWORD(x307_low4.lo)
            + ((HIDWORD(v93.hi) & HIDWORD(x309_low4.lo)
              | (HIDWORD(v93.hi) | HIDWORD(x309_low4.lo)) & (unsigned int)~((v93.hi + x309_low4.lo) >> 32)) >> 31);
  v251 = (x309_low4.hi
        + x307_low4.lo
        + ((HIDWORD(v93.hi) & HIDWORD(x309_low4.lo)
          | (HIDWORD(v93.hi) | HIDWORD(x309_low4.lo)) & (unsigned int)~((v93.hi + x309_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v38) = HIDWORD(x309_low4.hi) & HIDWORD(x307_low4.lo) | (HIDWORD(x309_low4.hi) | HIDWORD(x307_low4.lo)) & ~v251;
  x316_low4 = LODWORD(x307_low4.hi) + LODWORD(x305_low4.lo) + ((unsigned int)v38 >> 31);
  v246 = (x307_low4.hi + x305_low4.lo + ((unsigned int)v38 >> 31)) >> 32;
  LODWORD(v38) = HIDWORD(x307_low4.hi) & HIDWORD(x305_low4.lo) | (HIDWORD(x307_low4.hi) | HIDWORD(x305_low4.lo)) & ~v246;
  x318_low4 = LODWORD(x305_low4.hi) + LODWORD(x303_low4.lo) + ((unsigned int)v38 >> 31);
  v241 = (x305_low4.hi + x303_low4.lo + ((unsigned int)v38 >> 31)) >> 32;
  LODWORD(v38) = HIDWORD(x305_low4.hi) & HIDWORD(x303_low4.lo) | (HIDWORD(x305_low4.hi) | HIDWORD(x303_low4.lo)) & ~v241;
  x320_low4 = LODWORD(x303_low4.hi) + LODWORD(x301_low4.lo) + ((unsigned int)v38 >> 31);
  v236 = (x303_low4.hi + x301_low4.lo + ((unsigned int)v38 >> 31)) >> 32;
  v232 = (x301_low4.hi
        + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
          | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v236) >> 31)) >> 32;
  v43 = v93.lo + v41;
  v283 = HIDWORD(v43);
  v340 = v43;
  x337_low4 = math_bits_Mul64(v93.lo + v41, 4294967297uLL).lo;
  v94 = math_bits_Mul64(x337_low4, -1uLL);
  x340_low4 = v94.hi;
  x339_low4 = v94.lo;
  x342_low4 = math_bits_Mul64(x337_low4, -1uLL);
  x344_low4 = math_bits_Mul64(x337_low4, -1uLL);
  x346_low4 = math_bits_Mul64(x337_low4, -2uLL);
  x348_low4 = math_bits_Mul64(x337_low4, -4294967296uLL);
  v95 = math_bits_Mul64(x337_low4, 4294967295u);
  x350_low4 = v95.hi;
  x349_low4 = v95.lo;
  v412 = v411 | v400 & ~v283;
  v401 = HIDWORD(v95.hi) & HIDWORD(x348_low4.lo);
  v336 = HIDWORD(v95.hi) | HIDWORD(x348_low4.lo);
  v330 = v283 & HIDWORD(v95.lo);
  v326 = v283 | HIDWORD(v95.lo);
  x378_low4 = math_bits_Mul64(x5_low4, (*arg2)[5]);
  v96 = math_bits_Mul64(x5_low4, (*arg2)[4]);
  x380_low4 = v96.hi;
  x379_low4 = v96.lo;
  x382_low4 = math_bits_Mul64(x5_low4, (*arg2)[3]);
  x384_low4 = math_bits_Mul64(x5_low4, (*arg2)[2]);
  x386_low4 = math_bits_Mul64(x5_low4, (*arg2)[1]);
  v97 = math_bits_Mul64(x5_low4, (*arg2)[0]);
  v44 = x311_low4 + x309_low4.lo + __PAIR64__(v318, v36 + x250_low4 + (v42 >> 31)) + (v412 >> 31);
  x327_low4 = x314_low4 + x291_low4 + ((v392 | v384 & (unsigned int)~HIDWORD(v44)) >> 31);
  v319 = (__PAIR64__(v305 + (unsigned int)__CFADD__(x314_low4, x291_low4) + v251, x314_low4 + x291_low4)
        + ((v392 | v384 & (unsigned int)~HIDWORD(v44)) >> 31)) >> 32;
  x329_low4 = x316_low4 + x293_low4 + ((v251 & v305 | (v251 | v305) & (unsigned int)~v319) >> 31);
  v306 = (__PAIR64__(v293 + (unsigned int)__CFADD__(x316_low4, x293_low4) + v246, x316_low4 + x293_low4)
        + ((v251 & v305 | (v251 | v305) & (unsigned int)~v319) >> 31)) >> 32;
  x331_low4 = x318_low4 + x295_low4 + ((v246 & v293 | (v246 | v293) & (unsigned int)~v306) >> 31);
  v294 = (__PAIR64__(v265 + (unsigned int)__CFADD__(x318_low4, x295_low4) + v241, x318_low4 + x295_low4)
        + ((v246 & v293 | (v246 | v293) & (unsigned int)~v306) >> 31)) >> 32;
  x333 = x320_low4 + x297_low4 + ((v241 & v265 | (v241 | v265) & (unsigned int)~v294) >> 31);
  v45 = __PAIR64__(v275 + (unsigned int)__CFADD__(x320_low4, x297_low4) + v236, x320_low4 + x297_low4)
      + ((v241 & v265 | (v241 | v265) & (unsigned int)~v294) >> 31);
  x335_low4 = LODWORD(x301_low4.hi)
            + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
              | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v236) >> 31)
            + v420
            + ((v353 | v347 & (unsigned int)~v275) >> 31)
            + ((v236 & v275 | (v236 | v275) & (unsigned int)~HIDWORD(v45)) >> 31);
  v276 = (x301_low4.hi
        + ((HIDWORD(x303_low4.hi) & HIDWORD(x301_low4.lo)
          | (HIDWORD(x303_low4.hi) | HIDWORD(x301_low4.lo)) & (unsigned int)~v236) >> 31)
        + v420
        + (unsigned __int64)((v353 | v347 & (unsigned int)~v275) >> 31)
        + ((v236 & v275 | (v236 | v275) & (unsigned int)~HIDWORD(v45)) >> 31)) >> 32;
  v421 = (v232 & v259 | (v232 | v259) & (unsigned int)~v276) >> 31;
  v46 = x348_low4.hi + x346_low4.lo + ((v401 | v336 & (unsigned int)~((x350_low4 + x348_low4.lo) >> 32)) >> 31);
  v393 = HIDWORD(v46) & v319;
  v385 = HIDWORD(v46) | v319;
  v47 = x346_low4.hi
      + x344_low4.lo
      + ((HIDWORD(x348_low4.hi) & HIDWORD(x346_low4.lo)
        | (HIDWORD(x348_low4.hi) | HIDWORD(x346_low4.lo)) & (unsigned int)~HIDWORD(v46)) >> 31);
  v376 = HIDWORD(v47) & v306;
  v370 = HIDWORD(v47) | v306;
  v48 = x344_low4.hi
      + x342_low4.lo
      + ((HIDWORD(x346_low4.hi) & HIDWORD(x344_low4.lo)
        | (HIDWORD(x346_low4.hi) | HIDWORD(x344_low4.lo)) & (unsigned int)~HIDWORD(v47)) >> 31);
  v365 = HIDWORD(v48) & v294;
  v360 = HIDWORD(v48) | v294;
  v49 = x342_low4.hi
      + x339_low4
      + ((HIDWORD(x344_low4.hi) & HIDWORD(x342_low4.lo)
        | (HIDWORD(x344_low4.hi) | HIDWORD(x342_low4.lo)) & (unsigned int)~HIDWORD(v48)) >> 31);
  x361 = x340_low4
       + ((HIDWORD(x342_low4.hi) & HIDWORD(x339_low4)
         | (HIDWORD(x342_low4.hi) | HIDWORD(x339_low4)) & (unsigned int)~HIDWORD(v49)) >> 31);
  v50 = x340_low4
      + ((HIDWORD(x342_low4.hi) & HIDWORD(x339_low4)
        | (HIDWORD(x342_low4.hi) | HIDWORD(x339_low4)) & (unsigned int)~HIDWORD(v49)) >> 31);
  v354 = HIDWORD(v50) & v276;
  v348 = HIDWORD(v50) | v276;
  v51 = x350_low4
      + x348_low4.lo
      + v44
      + ((v330 | v326 & (unsigned int)~((x349_low4 + __PAIR64__(v283, v340)) >> 32)) >> 31);
  v52 = ((x350_low4 + x348_low4.lo) >> 32) & HIDWORD(v44)
      | (((x350_low4 + x348_low4.lo) >> 32) | HIDWORD(v44)) & ~HIDWORD(v51);
  v413 = HIDWORD(v97.lo) & HIDWORD(v51);
  v402 = HIDWORD(v97.lo) | HIDWORD(v51);
  x366_low4 = v46 + x327_low4 + (v52 >> 31);
  v320 = (__PAIR64__(
            v319 + (unsigned int)__CFADD__((_DWORD)v46, x327_low4) + HIDWORD(v46),
            (unsigned int)v46 + x327_low4)
        + (v52 >> 31)) >> 32;
  x368_low4 = v47 + x329_low4 + ((v393 | v385 & (unsigned int)~v320) >> 31);
  v307 = (__PAIR64__(
            v306 + (unsigned int)__CFADD__((_DWORD)v47, x329_low4) + HIDWORD(v47),
            (unsigned int)v47 + x329_low4)
        + ((v393 | v385 & (unsigned int)~v320) >> 31)) >> 32;
  x370_low4 = v48 + x331_low4 + ((v376 | v370 & (unsigned int)~v307) >> 31);
  v295 = (__PAIR64__(
            v294 + (unsigned int)__CFADD__((_DWORD)v48, x331_low4) + HIDWORD(v48),
            (unsigned int)v48 + x331_low4)
        + ((v376 | v370 & (unsigned int)~v307) >> 31)) >> 32;
  x372_low4 = v49 + x333 + ((v365 | v360 & ~v295) >> 31);
  v266 = (v49 + __PAIR64__(HIDWORD(v45), x333) + ((v365 | v360 & ~v295) >> 31)) >> 32;
  x374_low4 = x361
            + x335_low4
            + ((HIDWORD(v49) & HIDWORD(v45) | (HIDWORD(v49) | HIDWORD(v45)) & (unsigned int)~v266) >> 31);
  v277 = (__PAIR64__(v276 + (unsigned int)__CFADD__(x361, x335_low4) + HIDWORD(v50), x361 + x335_low4)
        + ((HIDWORD(v49) & HIDWORD(v45) | (HIDWORD(v49) | HIDWORD(v45)) & (unsigned int)~v266) >> 31)) >> 32;
  x376_low4 = v421 + ((v354 | v348 & (unsigned int)~v277) >> 31);
  v260 = (v421 + (unsigned __int64)((v354 | v348 & (unsigned int)~v277) >> 31)) >> 32;
  v53 = x386_low4.lo + v97.hi;
  v255 = (x386_low4.lo + v97.hi) >> 32;
  x391_low4 = LODWORD(x384_low4.lo)
            + LODWORD(x386_low4.hi)
            + ((HIDWORD(x386_low4.lo) & HIDWORD(v97.hi) | (HIDWORD(x386_low4.lo) | HIDWORD(v97.hi))
                                                        & (unsigned int)~v255) >> 31);
  v252 = (x384_low4.lo
        + x386_low4.hi
        + ((HIDWORD(x386_low4.lo) & HIDWORD(v97.hi) | (HIDWORD(x386_low4.lo) | HIDWORD(v97.hi)) & (unsigned int)~v255) >> 31)) >> 32;
  LODWORD(v48) = HIDWORD(x384_low4.lo) & HIDWORD(x386_low4.hi) | (HIDWORD(x384_low4.lo) | HIDWORD(x386_low4.hi)) & ~v252;
  x393_low4 = LODWORD(x382_low4.lo) + LODWORD(x384_low4.hi) + ((unsigned int)v48 >> 31);
  v247 = (x382_low4.lo + x384_low4.hi + ((unsigned int)v48 >> 31)) >> 32;
  LODWORD(v48) = HIDWORD(x382_low4.lo) & HIDWORD(x384_low4.hi) | (HIDWORD(x382_low4.lo) | HIDWORD(x384_low4.hi)) & ~v247;
  x395_low4 = x379_low4 + LODWORD(x382_low4.hi) + ((unsigned int)v48 >> 31);
  v242 = (x379_low4 + x382_low4.hi + ((unsigned int)v48 >> 31)) >> 32;
  LODWORD(v48) = HIDWORD(x379_low4) & HIDWORD(x382_low4.hi) | (HIDWORD(x379_low4) | HIDWORD(x382_low4.hi)) & ~v242;
  x397_low4 = LODWORD(x378_low4.lo) + x380_low4 + ((unsigned int)v48 >> 31);
  v237 = (x378_low4.lo + x380_low4 + ((unsigned int)v48 >> 31)) >> 32;
  v355 = v237 & v277;
  v349 = v237 | v277;
  v233 = (x378_low4.hi
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v237) >> 31)) >> 32;
  v344 = v233 & v260;
  v343 = v233 | v260;
  v54 = v97.lo + v51;
  v284 = HIDWORD(v54);
  v341 = v54;
  x414_low4 = math_bits_Mul64(v97.lo + v51, 4294967297uLL).lo;
  x417_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x419_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x421_low4 = math_bits_Mul64(x414_low4, -1uLL);
  x423_low4 = math_bits_Mul64(x414_low4, -2uLL);
  x425_low4 = math_bits_Mul64(x414_low4, -4294967296uLL);
  v98 = math_bits_Mul64(x414_low4, 4294967295u);
  v55 = v413 | v402 & ~v284;
  x402 = v53 + x366_low4 + (v55 >> 31);
  v56 = (__PAIR64__(v320 + (unsigned int)__CFADD__((_DWORD)v53, x366_low4) + v255, (unsigned int)v53 + x366_low4)
       + (v55 >> 31)) >> 32;
  x404_low4 = x391_low4 + x368_low4 + ((v255 & v320 | (v255 | v320) & ~v56) >> 31);
  v321 = (__PAIR64__(v307 + (unsigned int)__CFADD__(x391_low4, x368_low4) + v252, x391_low4 + x368_low4)
        + ((v255 & v320 | (v255 | v320) & ~v56) >> 31)) >> 32;
  x406_low4 = x393_low4 + x370_low4 + ((v252 & v307 | (v252 | v307) & ~v321) >> 31);
  v308 = (__PAIR64__(v247, x393_low4) + __PAIR64__(v295, x370_low4) + ((v252 & v307 | (v252 | v307) & ~v321) >> 31)) >> 32;
  x408_low4 = x395_low4 + x372_low4 + ((v247 & v295 | (v247 | v295) & ~v308) >> 31);
  v296 = (__PAIR64__(v266 + (unsigned int)__CFADD__(x395_low4, x372_low4) + v242, x395_low4 + x372_low4)
        + ((v247 & v295 | (v247 | v295) & ~v308) >> 31)) >> 32;
  x410_low4 = x397_low4 + x374_low4 + ((v242 & v266 | (v242 | v266) & ~v296) >> 31);
  v278 = (__PAIR64__(v277 + (unsigned int)__CFADD__(x397_low4, x374_low4) + v237, x397_low4 + x374_low4)
        + ((v242 & v266 | (v242 | v266) & ~v296) >> 31)) >> 32;
  v267 = (x378_low4.hi
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v237) >> 31)
        + __PAIR64__(v260, x376_low4)
        + ((v355 | v349 & ~v278) >> 31)) >> 32;
  v57 = (x425_low4.lo + v98.hi) >> 32;
  v58 = x423_low4.lo
      + x425_low4.hi
      + ((HIDWORD(x425_low4.lo) & HIDWORD(v98.hi) | (HIDWORD(x425_low4.lo) | HIDWORD(v98.hi)) & (unsigned int)~v57) >> 31);
  v59 = HIDWORD(x423_low4.lo) & HIDWORD(x425_low4.hi) | (HIDWORD(x423_low4.lo) | HIDWORD(x425_low4.hi)) & ~HIDWORD(v58);
  x432_low4 = LODWORD(x421_low4.lo) + LODWORD(x423_low4.hi) + (v59 >> 31);
  v261 = (x421_low4.lo + x423_low4.hi + (v59 >> 31)) >> 32;
  v256 = (x419_low4.lo
        + x421_low4.hi
        + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi) | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & ~v261) >> 31)) >> 32;
  v60 = x417_low4.lo
      + x419_low4.hi
      + ((HIDWORD(x419_low4.lo) & HIDWORD(x421_low4.hi)
        | (HIDWORD(x419_low4.lo) | HIDWORD(x421_low4.hi)) & (unsigned int)~v256) >> 31);
  v61 = (x417_low4.hi
       + ((HIDWORD(x417_low4.lo) & HIDWORD(x419_low4.hi)
         | (HIDWORD(x417_low4.lo) | HIDWORD(x419_low4.hi)) & (unsigned int)~HIDWORD(v60)) >> 31)) >> 32;
  x441 = LODWORD(x425_low4.lo)
       + LODWORD(v98.hi)
       + x402
       + ((v284 & HIDWORD(v98.lo) | (v284 | HIDWORD(v98.lo)) & (unsigned int)~((v98.lo + __PAIR64__(v284, v341)) >> 32)) >> 31);
  v62 = x425_low4.lo
      + v98.hi
      + __PAIR64__(v56, x402)
      + ((v284 & HIDWORD(v98.lo) | (v284 | HIDWORD(v98.lo)) & (unsigned int)~((v98.lo + __PAIR64__(v284, v341)) >> 32)) >> 31);
  x443 = v58 + x404_low4 + ((v57 & v56 | (v57 | v56) & ~HIDWORD(v62)) >> 31);
  v63 = v58 + __PAIR64__(v321, x404_low4) + ((v57 & v56 | (v57 | v56) & ~HIDWORD(v62)) >> 31);
  x445_low4 = x432_low4 + x406_low4 + ((HIDWORD(v58) & v321 | (HIDWORD(v58) | v321) & ~HIDWORD(v63)) >> 31);
  v322 = (__PAIR64__(v261, x432_low4)
        + __PAIR64__(v308, x406_low4)
        + ((HIDWORD(v58) & v321 | (HIDWORD(v58) | v321) & ~HIDWORD(v63)) >> 31)) >> 32;
  v414 = ~v322;
  x447_low4 = LODWORD(x419_low4.lo)
            + LODWORD(x421_low4.hi)
            + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi) | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & ~v261) >> 31)
            + x408_low4
            + ((v261 & v308 | (v261 | v308) & ~v322) >> 31);
  v309 = (x419_low4.lo
        + x421_low4.hi
        + ((HIDWORD(x421_low4.lo) & HIDWORD(x423_low4.hi) | (HIDWORD(x421_low4.lo) | HIDWORD(x423_low4.hi)) & ~v261) >> 31)
        + __PAIR64__(v296, x408_low4)
        + ((v261 & v308 | (v261 | v308) & ~v322) >> 31)) >> 32;
  v403 = ~v309;
  v64 = v60 + __PAIR64__(v278, x410_low4) + ((v256 & v296 | (v256 | v296) & ~v309) >> 31);
  v65 = x417_low4.hi
      + ((HIDWORD(x417_low4.lo) & HIDWORD(x419_low4.hi)
        | (HIDWORD(x417_low4.lo) | HIDWORD(x419_low4.hi)) & (unsigned int)~HIDWORD(v60)) >> 31)
      + __PAIR64__(
          v267,
          LODWORD(x378_low4.hi)
        + ((HIDWORD(x378_low4.lo) & HIDWORD(x380_low4)
          | (HIDWORD(x378_low4.lo) | HIDWORD(x380_low4)) & (unsigned int)~v237) >> 31)
        + x376_low4
        + ((v355 | v349 & ~v278) >> 31));
  x451 = v65 + ((HIDWORD(v60) & v278 | (HIDWORD(v60) | v278) & ~HIDWORD(v64)) >> 31);
  v66 = v65 + ((HIDWORD(v60) & v278 | (HIDWORD(v60) | v278) & ~HIDWORD(v64)) >> 31);
  v67 = ((v344 | v343 & ~v267) >> 31) + (unsigned __int64)((v61 & v267 | (v61 | v267) & ~HIDWORD(v66)) >> 31);
  v68 = v62 + 1;
  v297 = ((v62 + 1) >> 32) - 1;
  v285 = ((unsigned int)v63 >= (v297 & (unsigned int)~HIDWORD(v62)) >> 31)
       + ((v63 - ((v297 & (unsigned int)~HIDWORD(v62)) >> 31)) >> 32)
       + 1;
  LODWORD(v48) = v322;
  v323 = (__PAIR64__(v322, x445_low4) - ((v285 & HIDWORD(v63) | (unsigned int)~HIDWORD(v63)) >> 31) + 2) >> 32;
  v70 = v309;
  v69 = __PAIR64__(v309, x447_low4) - ((v323 & (unsigned int)v48 | v414) >> 31);
  v310 = (v69 + 1) >> 32;
  v279 = (v64 - ((v310 & v70 | v403) >> 31) + 1) >> 32;
  v268 = (v66 - ((v279 & HIDWORD(v64) | (unsigned int)~HIDWORD(v64)) >> 31) + 1) >> 32;
  LODWORD(v62) = (((v67 - ((v268 & HIDWORD(v66) | (unsigned int)~HIDWORD(v66)) >> 31)) >> 32)
                & (unsigned int)~HIDWORD(v67)) >> 31;
  v71 = (_DWORD)v62 == 0;
  LODWORD(v62) = -(int)v62;
  v72 = -!v71;
  LODWORD((*out1)[0]) = v62 & x441 | v68 & ~(_DWORD)v62;
  HIDWORD((*out1)[0]) = v72 & HIDWORD(v62) | (!v71 ? 0 : v297);
  LODWORD((*out1)[1]) = v62 & x443 | (v63 - ((v297 & (unsigned int)~HIDWORD(v62)) >> 31)) & ~(_DWORD)v62;
  HIDWORD((*out1)[1]) = (!v71 ? 0 : v285) | v72 & HIDWORD(v63);
  LODWORD((*out1)[2]) = (x445_low4 - ((v285 & HIDWORD(v63) | (unsigned int)~HIDWORD(v63)) >> 31) + 2) & ~(_DWORD)v62
                      | v62 & x445_low4;
  HIDWORD((*out1)[2]) = (!v71 ? 0 : v323) | v72 & v48;
  LODWORD((*out1)[3]) = (v69 + 1) & ~(_DWORD)v62 | v62 & x447_low4;
  HIDWORD((*out1)[3]) = (!v71 ? 0 : v310) | v72 & v70;
  LODWORD((*out1)[4]) = (v64 - ((v310 & v70 | v403) >> 31) + 1) & ~(_DWORD)v62 | v62 & v64;
  HIDWORD((*out1)[4]) = (!v71 ? 0 : v279) | v72 & HIDWORD(v64);
  LODWORD((*out1)[5]) = (v66 - ((v279 & HIDWORD(v64) | (unsigned int)~HIDWORD(v64)) >> 31) + 1) & ~(_DWORD)v62
                      | v62 & x451;
  HIDWORD((*out1)[5]) = v72 & HIDWORD(v66) | (!v71 ? 0 : v268);
}
