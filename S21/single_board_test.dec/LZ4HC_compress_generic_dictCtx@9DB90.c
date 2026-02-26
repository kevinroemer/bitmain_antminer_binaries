int __cdecl LZ4HC_compress_generic_dictCtx(
        LZ4HC_CCtx_internal *const ctx,
        const char *const src,
        char *const dst,
        int *const srcSizePtr,
        const int dstCapacity,
        int cLevel,
        limitedOutput_directive limit)
{
  int v8; // r3
  int *v9; // r2
  int v10; // r0
  int v11; // r1
  size_t v12; // r2
  bool v13; // r3
  U32 lowLimit; // r3
  U32 v15; // r0
  int v16; // r4
  U32 v17; // r0
  int v18; // r2
  int v19; // r3
  reg_t v20; // r4
  char *v21; // r3
  reg_t v22; // r4
  unsigned int v23; // r0
  int v24; // r4
  U32 v25; // r0
  reg_t v26; // r4
  char *v27; // r3
  reg_t ARCH_0; // r4
  unsigned int v29; // r0
  int v30; // r4
  reg_t v31; // r4
  unsigned int v32; // r2
  reg_t v33; // r4
  unsigned int v34; // r0
  int v35; // r4
  int v36; // r2
  int v37; // r3
  BYTE *v38; // r3
  U32 v39; // r0
  BYTE *v40; // r3
  unsigned int v41; // r0
  BYTE *v42; // r3
  unsigned int v43; // r0
  U32 v44; // r2
  unsigned int v45; // r2
  U32 v46; // r0
  U32 v47; // r0
  reg_t v48; // r4
  char *v49; // r3
  reg_t v50; // r4
  unsigned int v51; // r0
  int v52; // r4
  const LZ4_byte *v53; // r2
  int v54; // r1
  int v55; // r2
  int v56; // r3
  bool v58; // r3
  U32 v59; // r3
  U32 v60; // r0
  int v61; // r4
  U32 v62; // r0
  int v63; // r2
  int v64; // r3
  reg_t v65; // r4
  char *v66; // r3
  reg_t v67; // r4
  unsigned int v68; // r0
  int v69; // r4
  U32 v70; // r0
  reg_t v71; // r4
  unsigned int v72; // r3
  reg_t v73; // r4
  unsigned int v74; // r0
  int v75; // r4
  reg_t v76; // r4
  unsigned int v77; // r2
  reg_t v78; // r4
  unsigned int v79; // r0
  int v80; // r4
  int v81; // r2
  int v82; // r3
  const BYTE *v83; // r3
  U32 v84; // r0
  const BYTE *v85; // r3
  unsigned int v86; // r0
  const BYTE *v87; // r3
  unsigned int v88; // r0
  U32 v89; // r2
  unsigned int v90; // r2
  U32 v91; // r0
  U32 v92; // r0
  reg_t v93; // r4
  char *v94; // r3
  reg_t v95; // r4
  unsigned int v96; // r0
  int v97; // r4
  const LZ4_byte *v98; // r2
  int v99; // r1
  int v100; // r2
  int v101; // r3
  char *v103; // r3
  int v104; // r3
  _BYTE *v105; // r3
  _BYTE *v106; // r3
  char *v107; // r1
  char *v108; // r2
  _DWORD *v109; // r3
  int v110; // r2
  bool v111; // vf
  _BYTE *v112; // r3
  _BYTE *v113; // r3
  _BYTE *v114; // r3
  _BYTE *v115; // r3
  bool v116; // r3
  U32 v117; // r3
  U32 v118; // r0
  int v119; // r4
  U32 v120; // r0
  int v121; // r2
  int v122; // r3
  reg_t v123; // r4
  char *v124; // r3
  reg_t v125; // r4
  unsigned int v126; // r0
  int v127; // r4
  U32 v128; // r0
  reg_t v129; // r4
  unsigned int v130; // r3
  reg_t v131; // r4
  unsigned int v132; // r0
  int v133; // r4
  reg_t v134; // r4
  unsigned int v135; // r2
  reg_t v136; // r4
  unsigned int v137; // r0
  int v138; // r4
  int v139; // r2
  int v140; // r3
  const BYTE *v141; // r3
  U32 v142; // r0
  const BYTE *v143; // r3
  unsigned int v144; // r0
  const BYTE *v145; // r3
  unsigned int v146; // r0
  U32 v147; // r2
  unsigned int v148; // r2
  U32 v149; // r0
  U32 v150; // r0
  reg_t v151; // r4
  char *v152; // r3
  reg_t v153; // r4
  unsigned int v154; // r0
  int v155; // r4
  const LZ4_byte *v156; // r2
  signed int v157; // r1
  unsigned int v158; // r2
  int v159; // r3
  char *v161; // r3
  int v162; // r3
  _BYTE *v163; // r3
  _BYTE *v164; // r3
  char *v165; // r1
  char *v166; // r2
  _DWORD *v167; // r3
  int v168; // r2
  _BYTE *v169; // r3
  _BYTE *v170; // r3
  _BYTE *v171; // r3
  _BYTE *v172; // r3
  char *v173; // r3
  int v174; // r3
  _BYTE *v175; // r3
  _BYTE *v176; // r3
  char *v177; // r1
  char *v178; // r2
  _DWORD *v179; // r3
  int v180; // r2
  _BYTE *v181; // r3
  _BYTE *v182; // r3
  _BYTE *v183; // r3
  _BYTE *v184; // r3
  char *v185; // r3
  int v186; // r3
  _BYTE *v187; // r3
  _BYTE *v188; // r3
  char *v189; // r1
  char *v190; // r2
  _DWORD *v191; // r3
  int v192; // r2
  _BYTE *v193; // r3
  _BYTE *v194; // r3
  _BYTE *v195; // r3
  _BYTE *v196; // r3
  char *v197; // r3
  int v198; // r3
  _BYTE *v199; // r3
  _BYTE *v200; // r3
  char *v201; // r1
  char *v202; // r2
  _DWORD *v203; // r3
  int v204; // r2
  _BYTE *v205; // r3
  _BYTE *v206; // r3
  _BYTE *v207; // r3
  _BYTE *v208; // r3
  char *v209; // r3
  char *v210; // r3
  char *v211; // r3
  char *v212; // r3
  char *v213; // r3
  char *v214; // r3
  _BYTE *v215; // r3
  _BYTE *v216; // r3
  char *v217; // r1
  char *v218; // r2
  _DWORD *v219; // r3
  int v220; // r2
  _BYTE *v221; // r3
  _BYTE *v222; // r3
  _BYTE *v223; // r3
  _BYTE *v224; // r3
  int v230; // [sp+30h] [bp+10h] BYREF
  int v231; // [sp+34h] [bp+14h] BYREF
  unsigned int v232; // [sp+38h] [bp+18h] BYREF
  int v233; // [sp+3Ch] [bp+1Ch] BYREF
  unsigned int v234; // [sp+40h] [bp+20h] BYREF
  int v235; // [sp+44h] [bp+24h] BYREF
  char *v236; // [sp+48h] [bp+28h] BYREF
  char *v237; // [sp+4Ch] [bp+2Ch] BYREF
  _DWORD v238[2]; // [sp+50h] [bp+30h] BYREF
  int nbSearches; // [sp+58h] [bp+38h]
  size_t v240; // [sp+5Ch] [bp+3Ch]
  int v241; // [sp+60h] [bp+40h]
  unsigned int v242; // [sp+64h] [bp+44h]
  char *v243; // [sp+68h] [bp+48h]
  _DWORD *v244; // [sp+6Ch] [bp+4Ch]
  char *v245; // [sp+70h] [bp+50h]
  char *v246; // [sp+74h] [bp+54h]
  _DWORD *v247; // [sp+78h] [bp+58h]
  unsigned int v248; // [sp+7Ch] [bp+5Ch]
  unsigned int v249; // [sp+80h] [bp+60h]
  char *v250; // [sp+84h] [bp+64h]
  unsigned int v251; // [sp+88h] [bp+68h]
  int v252; // [sp+8Ch] [bp+6Ch]
  int v253; // [sp+90h] [bp+70h]
  int v254; // [sp+94h] [bp+74h]
  char **v255; // [sp+98h] [bp+78h]
  void **v256; // [sp+9Ch] [bp+7Ch]
  char **v257; // [sp+A0h] [bp+80h]
  unsigned int v258; // [sp+A4h] [bp+84h]
  int v259; // [sp+A8h] [bp+88h]
  char *v260; // [sp+ACh] [bp+8Ch]
  int v261; // [sp+B0h] [bp+90h]
  unsigned int v262; // [sp+B4h] [bp+94h]
  int v263; // [sp+B8h] [bp+98h]
  unsigned int v264; // [sp+BCh] [bp+9Ch]
  int v265; // [sp+C0h] [bp+A0h]
  unsigned int v266; // [sp+C4h] [bp+A4h]
  size_t v267; // [sp+C8h] [bp+A8h]
  unsigned int v268; // [sp+CCh] [bp+ACh]
  char *v269; // [sp+D0h] [bp+B0h]
  _DWORD *v270; // [sp+D4h] [bp+B4h]
  char *v271; // [sp+D8h] [bp+B8h]
  char *v272; // [sp+DCh] [bp+BCh]
  _DWORD *v273; // [sp+E0h] [bp+C0h]
  unsigned int v274; // [sp+E4h] [bp+C4h]
  unsigned int v275; // [sp+E8h] [bp+C8h]
  char *v276; // [sp+ECh] [bp+CCh]
  unsigned int v277; // [sp+F0h] [bp+D0h]
  limitedOutput_directive v278; // [sp+F4h] [bp+D4h]
  int v279; // [sp+F8h] [bp+D8h]
  int v280; // [sp+FCh] [bp+DCh]
  char **v281; // [sp+100h] [bp+E0h]
  void **v282; // [sp+104h] [bp+E4h]
  char **v283; // [sp+108h] [bp+E8h]
  int v284; // [sp+10Ch] [bp+ECh]
  unsigned int v285; // [sp+110h] [bp+F0h]
  char *v286; // [sp+114h] [bp+F4h]
  _DWORD *v287; // [sp+118h] [bp+F8h]
  char *v288; // [sp+11Ch] [bp+FCh]
  char *v289; // [sp+120h] [bp+100h]
  _DWORD *v290; // [sp+124h] [bp+104h]
  unsigned int v291; // [sp+128h] [bp+108h]
  unsigned int v292; // [sp+12Ch] [bp+10Ch]
  char *v293; // [sp+130h] [bp+110h]
  unsigned int v294; // [sp+134h] [bp+114h]
  limitedOutput_directive v295; // [sp+138h] [bp+118h]
  int v296; // [sp+13Ch] [bp+11Ch]
  int v297; // [sp+140h] [bp+120h]
  char **v298; // [sp+144h] [bp+124h]
  void **v299; // [sp+148h] [bp+128h]
  char **v300; // [sp+14Ch] [bp+12Ch]
  unsigned int v301; // [sp+150h] [bp+130h]
  unsigned int v302; // [sp+154h] [bp+134h]
  char *v303; // [sp+158h] [bp+138h]
  _DWORD *v304; // [sp+15Ch] [bp+13Ch]
  char *v305; // [sp+160h] [bp+140h]
  char *v306; // [sp+164h] [bp+144h]
  _DWORD *v307; // [sp+168h] [bp+148h]
  unsigned int v308; // [sp+16Ch] [bp+14Ch]
  unsigned int v309; // [sp+170h] [bp+150h]
  char *v310; // [sp+174h] [bp+154h]
  unsigned int v311; // [sp+178h] [bp+158h]
  limitedOutput_directive v312; // [sp+17Ch] [bp+15Ch]
  int v313; // [sp+180h] [bp+160h]
  int v314; // [sp+184h] [bp+164h]
  char **v315; // [sp+188h] [bp+168h]
  void **v316; // [sp+18Ch] [bp+16Ch]
  char **v317; // [sp+190h] [bp+170h]
  unsigned int v318; // [sp+194h] [bp+174h]
  char *v319; // [sp+198h] [bp+178h]
  _DWORD *v320; // [sp+19Ch] [bp+17Ch]
  char *v321; // [sp+1A0h] [bp+180h]
  char *v322; // [sp+1A4h] [bp+184h]
  _DWORD *v323; // [sp+1A8h] [bp+188h]
  unsigned int v324; // [sp+1ACh] [bp+18Ch]
  unsigned int v325; // [sp+1B0h] [bp+190h]
  char *v326; // [sp+1B4h] [bp+194h]
  unsigned int v327; // [sp+1B8h] [bp+198h]
  limitedOutput_directive v328; // [sp+1BCh] [bp+19Ch]
  int v329; // [sp+1C0h] [bp+1A0h]
  int v330; // [sp+1C4h] [bp+1A4h]
  char **v331; // [sp+1C8h] [bp+1A8h]
  void **v332; // [sp+1CCh] [bp+1ACh]
  char **v333; // [sp+1D0h] [bp+1B0h]
  int v334; // [sp+1D4h] [bp+1B4h]
  int v335; // [sp+1D8h] [bp+1B8h]
  signed int v336; // [sp+1DCh] [bp+1BCh]
  int v337; // [sp+1E0h] [bp+1C0h]
  const LZ4_byte *v338; // [sp+1E4h] [bp+1C4h]
  unsigned int v339; // [sp+1E8h] [bp+1C8h]
  char *v340; // [sp+1ECh] [bp+1CCh]
  char *v341; // [sp+1F0h] [bp+1D0h]
  char *v342; // [sp+1F4h] [bp+1D4h]
  reg_t v343; // [sp+1F8h] [bp+1D8h]
  reg_t v344; // [sp+1FCh] [bp+1DCh]
  char *v345; // [sp+200h] [bp+1E0h]
  unsigned int v346; // [sp+204h] [bp+1E4h]
  char *v347; // [sp+208h] [bp+1E8h]
  char *v348; // [sp+20Ch] [bp+1ECh]
  const BYTE *v349; // [sp+210h] [bp+1F0h]
  int v350; // [sp+214h] [bp+1F4h]
  char *v351; // [sp+218h] [bp+1F8h]
  LZ4_u32 v352; // [sp+21Ch] [bp+1FCh]
  int v353; // [sp+220h] [bp+200h]
  U32 v354; // [sp+224h] [bp+204h]
  unsigned int v355; // [sp+228h] [bp+208h]
  U32 v356; // [sp+22Ch] [bp+20Ch]
  U32 v357; // [sp+230h] [bp+210h]
  unsigned int v358; // [sp+234h] [bp+214h]
  U32 v359; // [sp+238h] [bp+218h]
  unsigned int v360; // [sp+23Ch] [bp+21Ch]
  const BYTE *v361; // [sp+240h] [bp+220h]
  U32 v362; // [sp+244h] [bp+224h]
  size_t v363; // [sp+248h] [bp+228h]
  const BYTE *v364; // [sp+24Ch] [bp+22Ch]
  const BYTE *v365; // [sp+250h] [bp+230h]
  _BOOL4 v366; // [sp+254h] [bp+234h]
  U32 v367; // [sp+258h] [bp+238h]
  int v368; // [sp+25Ch] [bp+23Ch]
  int v369; // [sp+260h] [bp+240h]
  int v370; // [sp+264h] [bp+244h]
  const BYTE *v371; // [sp+268h] [bp+248h]
  unsigned int v372; // [sp+26Ch] [bp+24Ch]
  const BYTE *v373; // [sp+270h] [bp+250h]
  char *v374; // [sp+274h] [bp+254h]
  reg_t v375; // [sp+278h] [bp+258h]
  reg_t v376; // [sp+27Ch] [bp+25Ch]
  char *v377; // [sp+280h] [bp+260h]
  const BYTE *v378; // [sp+284h] [bp+264h]
  char *v379; // [sp+288h] [bp+268h]
  char *v380; // [sp+28Ch] [bp+26Ch]
  reg_t v381; // [sp+290h] [bp+270h]
  reg_t v382; // [sp+294h] [bp+274h]
  char *v383; // [sp+298h] [bp+278h]
  unsigned int v384; // [sp+29Ch] [bp+27Ch]
  char *v385; // [sp+2A0h] [bp+280h]
  char *v386; // [sp+2A4h] [bp+284h]
  const BYTE *v387; // [sp+2A8h] [bp+288h]
  int v388; // [sp+2ACh] [bp+28Ch]
  const BYTE *v389; // [sp+2B0h] [bp+290h]
  reg_t v390; // [sp+2B4h] [bp+294h]
  reg_t v391; // [sp+2B8h] [bp+298h]
  char *v392; // [sp+2BCh] [bp+29Ch]
  const BYTE *v393; // [sp+2C0h] [bp+2A0h]
  char *v394; // [sp+2C4h] [bp+2A4h]
  char *v395; // [sp+2C8h] [bp+2A8h]
  int v396; // [sp+2CCh] [bp+2ACh]
  int v397; // [sp+2D0h] [bp+2B0h]
  int v398; // [sp+2D4h] [bp+2B4h]
  const BYTE *v399; // [sp+2D8h] [bp+2B8h]
  unsigned int v400; // [sp+2DCh] [bp+2BCh]
  const BYTE *v401; // [sp+2E0h] [bp+2C0h]
  char *v402; // [sp+2E4h] [bp+2C4h]
  const BYTE *v403; // [sp+2E8h] [bp+2C8h]
  char *v404; // [sp+2ECh] [bp+2CCh]
  U32 ii; // [sp+2F0h] [bp+2D0h]
  unsigned int v406; // [sp+2F4h] [bp+2D4h]
  U32 v407; // [sp+2F8h] [bp+2D8h]
  unsigned int n; // [sp+2FCh] [bp+2DCh]
  char *v409; // [sp+300h] [bp+2E0h]
  LZ4_u32 v410; // [sp+304h] [bp+2E4h]
  const LZ4_byte *v411; // [sp+308h] [bp+2E8h]
  LZ4HC_CCtx_internal *v412; // [sp+30Ch] [bp+2ECh]
  LZ4_u16 *v413; // [sp+310h] [bp+2F0h]
  char *v414; // [sp+314h] [bp+2F4h]
  LZ4HC_CCtx_internal *v415; // [sp+318h] [bp+2F8h]
  unsigned int v416; // [sp+31Ch] [bp+2FCh]
  int v417; // [sp+320h] [bp+300h]
  U32 v418; // [sp+324h] [bp+304h]
  int v419; // [sp+328h] [bp+308h]
  int v420; // [sp+32Ch] [bp+30Ch]
  char *v421; // [sp+330h] [bp+310h]
  const BYTE *v422; // [sp+334h] [bp+314h]
  LZ4_u32 v423; // [sp+338h] [bp+318h]
  const BYTE *v424; // [sp+33Ch] [bp+31Ch]
  U32 v425; // [sp+340h] [bp+320h]
  _BOOL4 v426; // [sp+344h] [bp+324h]
  unsigned int v427; // [sp+348h] [bp+328h]
  U32 v428; // [sp+34Ch] [bp+32Ch]
  const BYTE *v429; // [sp+350h] [bp+330h]
  const LZ4HC_CCtx_internal *v430; // [sp+354h] [bp+334h]
  LZ4HC_CCtx_internal *v431; // [sp+358h] [bp+338h]
  LZ4_u16 *v432; // [sp+35Ch] [bp+33Ch]
  int v433; // [sp+360h] [bp+340h]
  _BOOL4 v434; // [sp+364h] [bp+344h]
  int v435; // [sp+368h] [bp+348h]
  unsigned int *v436; // [sp+36Ch] [bp+34Ch]
  int *v437; // [sp+370h] [bp+350h]
  int v438; // [sp+374h] [bp+354h]
  BYTE *v439; // [sp+378h] [bp+358h]
  unsigned int v440; // [sp+37Ch] [bp+35Ch]
  char *v441; // [sp+380h] [bp+360h]
  LZ4HC_CCtx_internal *v442; // [sp+384h] [bp+364h]
  int v443; // [sp+388h] [bp+368h]
  int v444; // [sp+38Ch] [bp+36Ch]
  unsigned int v445; // [sp+390h] [bp+370h]
  char *v446; // [sp+394h] [bp+374h]
  _DWORD *v447; // [sp+398h] [bp+378h]
  char *v448; // [sp+39Ch] [bp+37Ch]
  char *v449; // [sp+3A0h] [bp+380h]
  _DWORD *v450; // [sp+3A4h] [bp+384h]
  unsigned int v451; // [sp+3A8h] [bp+388h]
  unsigned int v452; // [sp+3ACh] [bp+38Ch]
  char *v453; // [sp+3B0h] [bp+390h]
  unsigned int v454; // [sp+3B4h] [bp+394h]
  limitedOutput_directive v455; // [sp+3B8h] [bp+398h]
  int v456; // [sp+3BCh] [bp+39Ch]
  int v457; // [sp+3C0h] [bp+3A0h]
  char **v458; // [sp+3C4h] [bp+3A4h]
  void **v459; // [sp+3C8h] [bp+3A8h]
  char **v460; // [sp+3CCh] [bp+3ACh]
  int v461; // [sp+3D0h] [bp+3B0h]
  int v462; // [sp+3D4h] [bp+3B4h]
  int v463; // [sp+3D8h] [bp+3B8h]
  int v464; // [sp+3DCh] [bp+3BCh]
  const LZ4_byte *v465; // [sp+3E0h] [bp+3C0h]
  int v466; // [sp+3E4h] [bp+3C4h]
  char *v467; // [sp+3E8h] [bp+3C8h]
  char *v468; // [sp+3ECh] [bp+3CCh]
  char *v469; // [sp+3F0h] [bp+3D0h]
  reg_t v470; // [sp+3F4h] [bp+3D4h]
  reg_t v471; // [sp+3F8h] [bp+3D8h]
  char *v472; // [sp+3FCh] [bp+3DCh]
  unsigned int v473; // [sp+400h] [bp+3E0h]
  char *v474; // [sp+404h] [bp+3E4h]
  char *v475; // [sp+408h] [bp+3E8h]
  const BYTE *v476; // [sp+40Ch] [bp+3ECh]
  int v477; // [sp+410h] [bp+3F0h]
  char *v478; // [sp+414h] [bp+3F4h]
  LZ4_u32 v479; // [sp+418h] [bp+3F8h]
  int v480; // [sp+41Ch] [bp+3FCh]
  U32 v481; // [sp+420h] [bp+400h]
  unsigned int v482; // [sp+424h] [bp+404h]
  U32 v483; // [sp+428h] [bp+408h]
  U32 v484; // [sp+42Ch] [bp+40Ch]
  unsigned int v485; // [sp+430h] [bp+410h]
  U32 v486; // [sp+434h] [bp+414h]
  unsigned int v487; // [sp+438h] [bp+418h]
  const BYTE *v488; // [sp+43Ch] [bp+41Ch]
  U32 v489; // [sp+440h] [bp+420h]
  size_t v490; // [sp+444h] [bp+424h]
  const BYTE *v491; // [sp+448h] [bp+428h]
  const BYTE *v492; // [sp+44Ch] [bp+42Ch]
  _BOOL4 v493; // [sp+450h] [bp+430h]
  U32 v494; // [sp+454h] [bp+434h]
  int v495; // [sp+458h] [bp+438h]
  int v496; // [sp+45Ch] [bp+43Ch]
  int v497; // [sp+460h] [bp+440h]
  const BYTE *v498; // [sp+464h] [bp+444h]
  int v499; // [sp+468h] [bp+448h]
  const BYTE *v500; // [sp+46Ch] [bp+44Ch]
  char *v501; // [sp+470h] [bp+450h]
  reg_t v502; // [sp+474h] [bp+454h]
  reg_t v503; // [sp+478h] [bp+458h]
  char *v504; // [sp+47Ch] [bp+45Ch]
  const BYTE *v505; // [sp+480h] [bp+460h]
  char *v506; // [sp+484h] [bp+464h]
  char *v507; // [sp+488h] [bp+468h]
  reg_t v508; // [sp+48Ch] [bp+46Ch]
  reg_t v509; // [sp+490h] [bp+470h]
  char *v510; // [sp+494h] [bp+474h]
  unsigned int v511; // [sp+498h] [bp+478h]
  char *v512; // [sp+49Ch] [bp+47Ch]
  char *v513; // [sp+4A0h] [bp+480h]
  const BYTE *v514; // [sp+4A4h] [bp+484h]
  int v515; // [sp+4A8h] [bp+488h]
  const BYTE *v516; // [sp+4ACh] [bp+48Ch]
  reg_t v517; // [sp+4B0h] [bp+490h]
  reg_t v518; // [sp+4B4h] [bp+494h]
  char *v519; // [sp+4B8h] [bp+498h]
  const BYTE *v520; // [sp+4BCh] [bp+49Ch]
  char *v521; // [sp+4C0h] [bp+4A0h]
  char *v522; // [sp+4C4h] [bp+4A4h]
  int v523; // [sp+4C8h] [bp+4A8h]
  int v524; // [sp+4CCh] [bp+4ACh]
  int v525; // [sp+4D0h] [bp+4B0h]
  const BYTE *v526; // [sp+4D4h] [bp+4B4h]
  int v527; // [sp+4D8h] [bp+4B8h]
  const BYTE *v528; // [sp+4DCh] [bp+4BCh]
  char *v529; // [sp+4E0h] [bp+4C0h]
  const BYTE *v530; // [sp+4E4h] [bp+4C4h]
  char *v531; // [sp+4E8h] [bp+4C8h]
  U32 m; // [sp+4ECh] [bp+4CCh]
  unsigned int v533; // [sp+4F0h] [bp+4D0h]
  U32 v534; // [sp+4F4h] [bp+4D4h]
  unsigned int k; // [sp+4F8h] [bp+4D8h]
  char *v536; // [sp+4FCh] [bp+4DCh]
  LZ4_u32 v537; // [sp+500h] [bp+4E0h]
  const LZ4_byte *v538; // [sp+504h] [bp+4E4h]
  LZ4HC_CCtx_internal *v539; // [sp+508h] [bp+4E8h]
  LZ4_u16 *v540; // [sp+50Ch] [bp+4ECh]
  char *v541; // [sp+510h] [bp+4F0h]
  LZ4HC_CCtx_internal *v542; // [sp+514h] [bp+4F4h]
  unsigned int v543; // [sp+518h] [bp+4F8h]
  int v544; // [sp+51Ch] [bp+4FCh]
  U32 v545; // [sp+520h] [bp+500h]
  int v546; // [sp+524h] [bp+504h]
  int v547; // [sp+528h] [bp+508h]
  char *v548; // [sp+52Ch] [bp+50Ch]
  const BYTE *v549; // [sp+530h] [bp+510h]
  LZ4_u32 v550; // [sp+534h] [bp+514h]
  const BYTE *dictStart; // [sp+538h] [bp+518h]
  U32 v552; // [sp+53Ch] [bp+51Ch]
  _BOOL4 v553; // [sp+540h] [bp+520h]
  unsigned int v554; // [sp+544h] [bp+524h]
  U32 v555; // [sp+548h] [bp+528h]
  const BYTE *v556; // [sp+54Ch] [bp+52Ch]
  const LZ4HC_CCtx_internal *v557; // [sp+550h] [bp+530h]
  LZ4HC_CCtx_internal *v558; // [sp+554h] [bp+534h]
  LZ4_u16 *v559; // [sp+558h] [bp+538h]
  int v560; // [sp+55Ch] [bp+53Ch]
  _BOOL4 v561; // [sp+560h] [bp+540h]
  int v562; // [sp+564h] [bp+544h]
  unsigned int *v563; // [sp+568h] [bp+548h]
  int *v564; // [sp+56Ch] [bp+54Ch]
  int v565; // [sp+570h] [bp+550h]
  BYTE *v566; // [sp+574h] [bp+554h]
  int v567; // [sp+578h] [bp+558h]
  char *v568; // [sp+57Ch] [bp+55Ch]
  LZ4HC_CCtx_internal *v569; // [sp+580h] [bp+560h]
  int v570; // [sp+584h] [bp+564h]
  int v571; // [sp+588h] [bp+568h]
  unsigned int v572; // [sp+58Ch] [bp+56Ch]
  int v573; // [sp+590h] [bp+570h]
  int v574; // [sp+594h] [bp+574h]
  int v575; // [sp+598h] [bp+578h]
  int v576; // [sp+59Ch] [bp+57Ch]
  const LZ4_byte *v577; // [sp+5A0h] [bp+580h]
  int v578; // [sp+5A4h] [bp+584h]
  char *v579; // [sp+5A8h] [bp+588h]
  unsigned __int8 *v580; // [sp+5ACh] [bp+58Ch]
  char *v581; // [sp+5B0h] [bp+590h]
  reg_t v582; // [sp+5B4h] [bp+594h]
  reg_t v583; // [sp+5B8h] [bp+598h]
  char *v584; // [sp+5BCh] [bp+59Ch]
  unsigned int v585; // [sp+5C0h] [bp+5A0h]
  char *v586; // [sp+5C4h] [bp+5A4h]
  char *v587; // [sp+5C8h] [bp+5A8h]
  BYTE *v588; // [sp+5CCh] [bp+5ACh]
  int v589; // [sp+5D0h] [bp+5B0h]
  char *v590; // [sp+5D4h] [bp+5B4h]
  LZ4_u32 v591; // [sp+5D8h] [bp+5B8h]
  int v592; // [sp+5DCh] [bp+5BCh]
  U32 v593; // [sp+5E0h] [bp+5C0h]
  int v594; // [sp+5E4h] [bp+5C4h]
  U32 v595; // [sp+5E8h] [bp+5C8h]
  U32 v596; // [sp+5ECh] [bp+5CCh]
  unsigned int v597; // [sp+5F0h] [bp+5D0h]
  U32 v598; // [sp+5F4h] [bp+5D4h]
  unsigned int v599; // [sp+5F8h] [bp+5D8h]
  BYTE *v600; // [sp+5FCh] [bp+5DCh]
  U32 v601; // [sp+600h] [bp+5E0h]
  size_t v602; // [sp+604h] [bp+5E4h]
  const BYTE *v603; // [sp+608h] [bp+5E8h]
  BYTE *v604; // [sp+60Ch] [bp+5ECh]
  _BOOL4 v605; // [sp+610h] [bp+5F0h]
  U32 v606; // [sp+614h] [bp+5F4h]
  int v607; // [sp+618h] [bp+5F8h]
  int v608; // [sp+61Ch] [bp+5FCh]
  int v609; // [sp+620h] [bp+600h]
  BYTE *v610; // [sp+624h] [bp+604h]
  int v611; // [sp+628h] [bp+608h]
  BYTE *v612; // [sp+62Ch] [bp+60Ch]
  unsigned __int8 *v613; // [sp+630h] [bp+610h]
  reg_t v614; // [sp+634h] [bp+614h]
  reg_t v615; // [sp+638h] [bp+618h]
  char *v616; // [sp+63Ch] [bp+61Ch]
  BYTE *v617; // [sp+640h] [bp+620h]
  BYTE *v618; // [sp+644h] [bp+624h]
  char *v619; // [sp+648h] [bp+628h]
  reg_t v620; // [sp+64Ch] [bp+62Ch]
  reg_t v621; // [sp+650h] [bp+630h]
  char *v622; // [sp+654h] [bp+634h]
  unsigned int v623; // [sp+658h] [bp+638h]
  char *v624; // [sp+65Ch] [bp+63Ch]
  char *v625; // [sp+660h] [bp+640h]
  BYTE *v626; // [sp+664h] [bp+644h]
  int v627; // [sp+668h] [bp+648h]
  BYTE *v628; // [sp+66Ch] [bp+64Ch]
  reg_t v629; // [sp+670h] [bp+650h]
  reg_t v630; // [sp+674h] [bp+654h]
  char *v631; // [sp+678h] [bp+658h]
  BYTE *v632; // [sp+67Ch] [bp+65Ch]
  char *v633; // [sp+680h] [bp+660h]
  char *v634; // [sp+684h] [bp+664h]
  int v635; // [sp+688h] [bp+668h]
  int v636; // [sp+68Ch] [bp+66Ch]
  int v637; // [sp+690h] [bp+670h]
  BYTE *v638; // [sp+694h] [bp+674h]
  int v639; // [sp+698h] [bp+678h]
  BYTE *v640; // [sp+69Ch] [bp+67Ch]
  unsigned __int8 *v641; // [sp+6A0h] [bp+680h]
  BYTE *v642; // [sp+6A4h] [bp+684h]
  char *v643; // [sp+6A8h] [bp+688h]
  U32 j; // [sp+6ACh] [bp+68Ch]
  unsigned int v645; // [sp+6B0h] [bp+690h]
  U32 v646; // [sp+6B4h] [bp+694h]
  unsigned int i; // [sp+6B8h] [bp+698h]
  char *v648; // [sp+6BCh] [bp+69Ch]
  LZ4_u32 v649; // [sp+6C0h] [bp+6A0h]
  const LZ4_byte *prefixStart; // [sp+6C4h] [bp+6A4h]
  LZ4HC_CCtx_internal *v651; // [sp+6C8h] [bp+6A8h]
  LZ4_u16 *v652; // [sp+6CCh] [bp+6ACh]
  void *v653; // [sp+6D0h] [bp+6B0h]
  LZ4HC_CCtx_internal *v654; // [sp+6D4h] [bp+6B4h]
  unsigned int v655; // [sp+6D8h] [bp+6B8h]
  int v656; // [sp+6DCh] [bp+6BCh]
  U32 pattern32; // [sp+6E0h] [bp+6C0h]
  int v658; // [sp+6E4h] [bp+6C4h]
  int v659; // [sp+6E8h] [bp+6C8h]
  char *v660; // [sp+6ECh] [bp+6CCh]
  BYTE *v661; // [sp+6F0h] [bp+6D0h]
  LZ4_u32 v662; // [sp+6F4h] [bp+6D4h]
  BYTE *iLow; // [sp+6F8h] [bp+6D8h]
  U32 v664; // [sp+6FCh] [bp+6DCh]
  _BOOL4 v665; // [sp+700h] [bp+6E0h]
  U32 v666; // [sp+704h] [bp+6E4h]
  U32 dictLimit; // [sp+708h] [bp+6E8h]
  BYTE *ip; // [sp+70Ch] [bp+6ECh]
  const LZ4HC_CCtx_internal *dictCtx; // [sp+710h] [bp+6F0h]
  LZ4HC_CCtx_internal *v670; // [sp+714h] [bp+6F4h]
  LZ4_u16 *chainTable; // [sp+718h] [bp+6F8h]
  int v672; // [sp+71Ch] [bp+6FCh]
  _BOOL4 v673; // [sp+720h] [bp+700h]
  int v674; // [sp+724h] [bp+704h]
  void **v675; // [sp+728h] [bp+708h]
  int *v676; // [sp+72Ch] [bp+70Ch]
  int v677; // [sp+730h] [bp+710h]
  BYTE *iEnd; // [sp+734h] [bp+714h]
  int v679; // [sp+738h] [bp+718h]
  void *ptr; // [sp+73Ch] [bp+71Ch]
  LZ4HC_CCtx_internal *v681; // [sp+740h] [bp+720h]
  int v682; // [sp+744h] [bp+724h]
  _BOOL4 v683; // [sp+748h] [bp+728h]
  int v684; // [sp+74Ch] [bp+72Ch]
  int *v685; // [sp+750h] [bp+730h]
  BYTE *v686; // [sp+754h] [bp+734h]
  int v687; // [sp+758h] [bp+738h]
  LZ4HC_CCtx_internal *v688; // [sp+75Ch] [bp+73Ch]
  char *v689; // [sp+760h] [bp+740h]
  char *v690; // [sp+764h] [bp+744h]
  BYTE *v691; // [sp+768h] [bp+748h]
  char *v692; // [sp+76Ch] [bp+74Ch]
  char *v693; // [sp+770h] [bp+750h]
  _BOOL4 v694; // [sp+774h] [bp+754h]
  int v695; // [sp+778h] [bp+758h]
  int v696; // [sp+77Ch] [bp+75Ch]
  limitedOutput_directive v697; // [sp+780h] [bp+760h]
  int v698; // [sp+784h] [bp+764h]
  int v699; // [sp+788h] [bp+768h]
  int *v700; // [sp+78Ch] [bp+76Ch]
  char *v701; // [sp+790h] [bp+770h]
  char *v702; // [sp+794h] [bp+774h]
  LZ4HC_CCtx_internal *v703; // [sp+798h] [bp+778h]
  HCfavor_e favorDecSpeed; // [sp+79Ch] [bp+77Ch]
  limitedOutput_directive v705; // [sp+7A0h] [bp+780h]
  int v706; // [sp+7A4h] [bp+784h]
  int v707; // [sp+7A8h] [bp+788h]
  int *v708; // [sp+7ACh] [bp+78Ch]
  char *v709; // [sp+7B0h] [bp+790h]
  char *source; // [sp+7B4h] [bp+794h]
  LZ4HC_CCtx_internal *v711; // [sp+7B8h] [bp+798h]
  size_t position; // [sp+7BCh] [bp+79Ch]

  position = ctx->dictLimit - ctx->lowLimit + ctx->end - ctx->prefixStart;
  if ( position >= 65536 )
  {
    ctx->dictCtx = nullptr;
    return LZ4HC_compress_generic_noDictCtx(ctx, src, dst, srcSizePtr, dstCapacity, cLevel, limit);
  }

  if ( !position && *srcSizePtr > 4096 )
  {
    memcpy(ctx, ctx->dictCtx, sizeof(LZ4HC_CCtx_internal));
    LZ4HC_setExternalDict(ctx, (const BYTE *)src);
    ctx->compressionLevel = cLevel;
    return LZ4HC_compress_generic_noDictCtx(ctx, src, dst, srcSizePtr, dstCapacity, cLevel, limit);
  }

  v711 = ctx;
  source = (char *)src;
  v709 = dst;
  v708 = srcSizePtr;
  v707 = dstCapacity;
  v706 = cLevel;
  v705 = limit;
  if ( limit == fillOutput && v707 <= 0 )
  {
    return 0;
  }

  if ( (unsigned int)*v708 > 2113929216 )
  {
    return 0;
  }

  v711->end += *v708;
  if ( v706 <= 0 )
  {
    v706 = 9;
  }

  v8 = v706;
  if ( v706 >= 12 )
  {
    v8 = 12;
  }

  v706 = v8;
  v9 = (int *)((char *)&clTable_5718 + 12 * v8);
  v10 = *v9;
  v11 = v9[1];
  v12 = v9[2];
  v238[1] = v10;
  nbSearches = v11;
  v240 = v12;
  favorDecSpeed = v711->favorDecSpeed != 0;
  if ( v10 )
  {
    v241 = LZ4HC_compress_optimal(
             v711,
             source,
             v709,
             v708,
             v707,
             nbSearches,
             v240,
             v705,
             v706 == 12,
             usingDictCtxHc,
             favorDecSpeed);
    goto LABEL_xA3BB2;
  }

  v703 = v711;
  v702 = source;
  v701 = v709;
  v700 = v708;
  v699 = v707;
  v698 = nbSearches;
  v697 = v705;
  v696 = 1;
  v695 = *v708;
  v694 = nbSearches > 128;
  v238[0] = source;
  v237 = source;
  v693 = &source[v695];
  v692 = &source[v695 - 12];
  v691 = (BYTE *)&source[v695 - 5];
  v690 = v709;
  v236 = v709;
  v689 = &v709[v707];
  v235 = 0;
  v234 = 0;
  v233 = 0;
  v232 = 0;
  v231 = 0;
  *v708 = 0;
  if ( v697 == fillOutput )
  {
    v689 -= 5;
  }

  if ( v695 >= 13 )
  {
LABEL_xA3530:
    while ( (unsigned int)v692 >= v238[0] )
    {
      v688 = v703;
      v687 = v238[0];
      v686 = v691;
      v685 = &v235;
      v684 = v698;
      v683 = v694;
      v682 = v696;
      v230 = v238[0];
      v681 = v703;
      ptr = (void *)v238[0];
      v679 = v238[0];
      iEnd = v691;
      v677 = 3;
      v676 = &v235;
      v675 = (void **)&v230;
      v674 = v698;
      v673 = v694;
      v672 = v696;
      chainTable = v703->chainTable;
      v670 = v703;
      dictCtx = v703->dictCtx;
      ip = (BYTE *)v703->prefixStart;
      dictLimit = v703->dictLimit;
      v666 = dictLimit + v238[0] - (_DWORD)ip;
      v13 = v666 < v703->lowLimit + 65536;
      v665 = v13;
      if ( v13 )
      {
        lowLimit = v681->lowLimit;
      }
      else
      {
        lowLimit = v666 - 65535;
      }

      v664 = lowLimit;
      iLow = (BYTE *)v681->dictStart;
      v662 = v681->lowLimit;
      v661 = &iLow[dictLimit - v662];
      v660 = (char *)ptr - v679;
      v659 = v674;
      v658 = 0;
      pattern32 = LZ4_read32_0(ptr);
      v656 = 0;
      v655 = 0;
      v654 = v681;
      v653 = ptr;
      v652 = v681->chainTable;
      v651 = v681;
      prefixStart = v681->prefixStart;
      v649 = v681->dictLimit;
      v648 = (char *)(v649 + (_BYTE *)ptr - prefixStart);
      for ( i = v681->nextToUpdate; (unsigned int)v648 > i; ++i )
      {
        v646 = LZ4HC_hashPtr(&prefixStart[i - v649]);
        v645 = i - v651->hashTable[v646];
        if ( v645 >= 65536 )
        {
          v645 = 65535;
        }

        v652[(unsigned __int16)i] = v645;
        v651->hashTable[v646] = i;
      }

      v654->nextToUpdate = (LZ4_u32)v648;
      v15 = LZ4HC_hashPtr(ptr);
      j = v670->hashTable[v15];
      while ( v664 <= j && v659 > 0 )
      {
        v643 = nullptr;
        --v659;
        if ( dictLimit > j )
        {
          v628 = &iLow[j - v662];
          if ( j <= dictLimit - 4 )
          {
            v25 = LZ4_read32_0(v628);
            if ( pattern32 == v25 )
            {
              v627 = 0;
              v626 = (BYTE *)ptr + dictLimit - j;
              if ( iEnd < v626 )
              {
                v626 = iEnd;
              }

              v625 = (char *)ptr + 4;
              v624 = (char *)(v628 + 4);
              v623 = (unsigned int)v626;
              v622 = (char *)ptr + 4;
              if ( (char *)ptr + 4 >= (char *)(v626 - 3) )
              {
LABEL_x9E686:
                while ( (unsigned int)v625 < v623 - 3 )
                {
                  ARCH_0 = LZ4_read_ARCH_0(v624);
                  v620 = LZ4_read_ARCH_0(v625) ^ ARCH_0;
                  if ( v620 )
                  {
                    v29 = LZ4_NbCommonBytes_0(v620);
                    v625 += v29;
                    v27 = (char *)(v625 - v622);
                    goto LABEL_x9E72E;
                  }

                  v625 += 4;
                  v624 += 4;
                }

                if ( (unsigned int)v625 < v623 - 1 )
                {
                  v30 = LZ4_read16_0(v624);
                  if ( v30 == LZ4_read16_0(v625) )
                  {
                    v625 += 2;
                    v624 += 2;
                  }
                }

                if ( v623 > (unsigned int)v625 && *v624 == *v625 )
                {
                  ++v625;
                }

                v27 = (char *)(v625 - v622);
              }
              else
              {
                v26 = LZ4_read_ARCH_0(v624);
                v621 = LZ4_read_ARCH_0(v625) ^ v26;
                if ( !v621 )
                {
                  v625 += 4;
                  v624 += 4;
                  goto LABEL_x9E686;
                }

                v27 = (char *)LZ4_NbCommonBytes_0(v621);
              }

LABEL_x9E72E:
              v643 = v27 + 4;
              if ( v626 == (BYTE *)ptr + (_DWORD)(v27 + 4) && iEnd > v626 )
              {
                v619 = &v643[(_DWORD)ptr];
                v618 = ip;
                v617 = iEnd;
                v616 = &v643[(_DWORD)ptr];
                if ( &v643[(int)ptr] >= (char *)iEnd - 3 )
                {
                  goto LABEL_x9E878;
                }

                v31 = LZ4_read_ARCH_0(v618);
                v615 = LZ4_read_ARCH_0(v619) ^ v31;
                if ( v615 )
                {
                  v32 = LZ4_NbCommonBytes_0(v615);
                }
                else
                {
                  v619 += 4;
                  v618 += 4;

LABEL_x9E878:
                  while ( v619 < (char *)v617 - 3 )
                  {
                    v33 = LZ4_read_ARCH_0(v618);
                    v614 = LZ4_read_ARCH_0(v619) ^ v33;
                    if ( v614 )
                    {
                      v34 = LZ4_NbCommonBytes_0(v614);
                      v619 += v34;
                      v32 = v619 - v616;
                      goto LABEL_x9E922;
                    }

                    v619 += 4;
                    v618 += 4;
                  }

                  if ( v619 < (char *)v617 - 1 )
                  {
                    v35 = LZ4_read16_0(v618);
                    if ( v35 == LZ4_read16_0(v619) )
                    {
                      v619 += 2;
                      v618 += 2;
                    }
                  }

                  if ( v617 > (BYTE *)v619 && *v618 == (unsigned __int8)*v619 )
                  {
                    ++v619;
                  }

                  v32 = v619 - v616;
                }

LABEL_x9E922:
                v643 += v32;
              }

              if ( v660 )
              {
                v613 = (unsigned __int8 *)ptr;
                v612 = v628;
                v611 = v679;
                v610 = iLow;
                v609 = 0;
                v36 = v679 - (_DWORD)ptr;
                if ( v679 - (int)ptr < iLow - v628 )
                {
                  v36 = v610 - v612;
                }

                v608 = v36;
                while ( v608 < v609 && v613[v609 - 1] == v612[v609 - 1] )
                {
                  --v609;
                }

                v37 = v609;
              }
              else
              {
                v37 = 0;
              }

              v627 = v37;
              v643 -= v37;
              if ( v677 < (int)v643 )
              {
                v677 = (int)v643;
                *v676 = (int)&ip[v627 + j - dictLimit];
                *v675 = (char *)ptr + v627;
              }
            }
          }
        }
        else
        {
          v642 = &ip[j - dictLimit];
          v16 = LZ4_read16_0((const void *)(v677 - 1 + v679));
          if ( v16 == LZ4_read16_0(&v642[v677 - (_DWORD)v660 - 1]) )
          {
            v17 = LZ4_read32_0(v642);
            if ( pattern32 == v17 )
            {
              if ( v660 )
              {
                v641 = (unsigned __int8 *)ptr;
                v640 = v642;
                v639 = v679;
                v638 = ip;
                v637 = 0;
                v18 = v679 - (_DWORD)ptr;
                if ( v679 - (int)ptr < ip - v642 )
                {
                  v18 = v638 - v640;
                }

                v636 = v18;
                while ( v636 < v637 && v641[v637 - 1] == v640[v637 - 1] )
                {
                  --v637;
                }

                v19 = v637;
              }
              else
              {
                v19 = 0;
              }

              v635 = v19;
              v634 = (char *)ptr + 4;
              v633 = (char *)(v642 + 4);
              v632 = iEnd;
              v631 = (char *)ptr + 4;
              if ( (char *)ptr + 4 >= (char *)(iEnd - 3) )
              {
LABEL_x9E3E6:
                while ( v634 < (char *)v632 - 3 )
                {
                  v22 = LZ4_read_ARCH_0(v633);
                  v629 = LZ4_read_ARCH_0(v634) ^ v22;
                  if ( v629 )
                  {
                    v23 = LZ4_NbCommonBytes_0(v629);
                    v634 += v23;
                    v21 = (char *)(v634 - v631);
                    goto LABEL_x9E48E;
                  }

                  v634 += 4;
                  v633 += 4;
                }

                if ( v634 < (char *)v632 - 1 )
                {
                  v24 = LZ4_read16_0(v633);
                  if ( v24 == LZ4_read16_0(v634) )
                  {
                    v634 += 2;
                    v633 += 2;
                  }
                }

                if ( v632 > (BYTE *)v634 && *v633 == *v634 )
                {
                  ++v634;
                }

                v21 = (char *)(v634 - v631);
              }
              else
              {
                v20 = LZ4_read_ARCH_0(v633);
                v630 = LZ4_read_ARCH_0(v634) ^ v20;
                if ( !v630 )
                {
                  v634 += 4;
                  v633 += 4;
                  goto LABEL_x9E3E6;
                }

                v21 = (char *)LZ4_NbCommonBytes_0(v630);
              }

LABEL_x9E48E:
              v643 = &v21[-v635 + 4];
              if ( v677 < (int)v643 )
              {
                v677 = (int)v643;
                *v676 = (int)&v642[v635];
                *v675 = (char *)ptr + v635;
              }
            }
          }
        }

        v607 = chainTable[(unsigned __int16)j];
        if ( !v673 )
        {
          goto LABEL_x9EE4C;
        }

        if ( v607 != 1 )
        {
          goto LABEL_x9EE4C;
        }

        if ( v658 )
        {
          goto LABEL_x9EE4C;
        }

        v606 = j - 1;
        if ( !v656 )
        {
          if ( (unsigned __int8)pattern32 == HIBYTE(pattern32) && (unsigned __int16)pattern32 == HIWORD(pattern32) )
          {
            v656 = 2;
            v655 = LZ4HC_countPattern((const BYTE *)ptr + 4, iEnd, pattern32) + 4;
          }
          else
          {
            v656 = 1;
          }
        }

        if ( v656 != 2 )
        {
          goto LABEL_x9EE4C;
        }

        if ( v664 > v606 )
        {
          goto LABEL_x9EE4C;
        }

        if ( !LZ4HC_protectDictEnd(dictLimit, v606) )
        {
          goto LABEL_x9EE4C;
        }

        v605 = dictLimit > v606;
        v38 = dictLimit <= v606 ? &ip[-dictLimit] : &iLow[-v662];
        v604 = &v38[v606];
        v39 = LZ4_read32_0(&v38[v606]);
        if ( pattern32 == v39 )
        {
          if ( v605 )
          {
            v40 = v661;
          }
          else
          {
            v40 = iEnd;
          }

          v603 = v40;
          v602 = LZ4HC_countPattern(v604 + 4, v40, pattern32) + 4;
          if ( v605 && v603 == &v604[v602] )
          {
            v601 = LZ4HC_rotatePattern(v602, pattern32);
            v41 = LZ4HC_countPattern(ip, iEnd, v601);
            v602 += v41;
          }

          if ( v605 )
          {
            v42 = iLow;
          }
          else
          {
            v42 = ip;
          }

          v600 = v42;
          v599 = LZ4HC_reverseCountPattern(v604, v42, pattern32);
          if ( !v605 && ip == &v604[-v599] && dictLimit > v662 )
          {
            v598 = LZ4HC_rotatePattern(-v599, pattern32);
            v43 = LZ4HC_reverseCountPattern(v661, iLow, v598);
            v599 += v43;
          }

          v44 = v606 - v599;
          if ( v606 - v599 < v664 )
          {
            v44 = v664;
          }

          v599 = v606 - v44;
          v597 = v602 + v606 - v44;
          if ( v597 < v655 || v602 > v655 )
          {
            v595 = v606 - v599;
            if ( LZ4HC_protectDictEnd(dictLimit, v606 - v599) )
            {
              j = v595;
              if ( !v660 )
              {
                v45 = v655;
                if ( v655 >= v597 )
                {
                  v45 = v597;
                }

                v594 = v45;
                if ( v45 > v677 )
                {
                  if ( (_BYTE *)ptr - ip + dictLimit - j >= 65536 )
                  {
                    break;
                  }

                  v677 = v594;
                  *v676 = (int)&ip[j - dictLimit];
                  *v675 = ptr;
                }

                v593 = chainTable[(unsigned __int16)j];
                if ( j < v593 )
                {
                  break;
                }

                j -= v593;
              }
            }
            else
            {
              j = dictLimit;
            }
          }
          else
          {
            v596 = v606 + v602 - v655;
            if ( LZ4HC_protectDictEnd(dictLimit, v596) )
            {
              j = v596;
            }
            else
            {
              j = dictLimit;
            }
          }
        }
        else
        {
LABEL_x9EE4C:
          j -= chainTable[(unsigned __int16)(v658 + j)];
        }
      }

      if ( v672 == 1 && v659 > 0 && v666 - v664 <= 65534 )
      {
        v592 = dictCtx->dictLimit + dictCtx->end - dictCtx->prefixStart;
        v46 = LZ4HC_hashPtr(ptr);
        v591 = dictCtx->hashTable[v46];
        for ( j = v664 + v591 - v592; v666 - j < 65536; j -= v574 )
        {
          if ( !v659-- )
          {
            break;
          }

          v590 = (char *)&dictCtx->prefixStart[v591 - dictCtx->dictLimit];
          v47 = LZ4_read32_0(v590);
          if ( pattern32 == v47 )
          {
            v589 = 0;
            v588 = (BYTE *)ptr + v592 - v591;
            if ( iEnd < v588 )
            {
              v588 = iEnd;
            }

            v587 = (char *)ptr + 4;
            v586 = v590 + 4;
            v585 = (unsigned int)v588;
            v584 = (char *)ptr + 4;
            if ( (char *)ptr + 4 >= (char *)(v588 - 3) )
            {
LABEL_x9F0A6:
              while ( (unsigned int)v587 < v585 - 3 )
              {
                v50 = LZ4_read_ARCH_0(v586);
                v582 = LZ4_read_ARCH_0(v587) ^ v50;
                if ( v582 )
                {
                  v51 = LZ4_NbCommonBytes_0(v582);
                  v587 += v51;
                  v49 = (char *)(v587 - v584);
                  goto LABEL_x9F14E;
                }

                v587 += 4;
                v586 += 4;
              }

              if ( (unsigned int)v587 < v585 - 1 )
              {
                v52 = LZ4_read16_0(v586);
                if ( v52 == LZ4_read16_0(v587) )
                {
                  v587 += 2;
                  v586 += 2;
                }
              }

              if ( v585 > (unsigned int)v587 && *v586 == *v587 )
              {
                ++v587;
              }

              v49 = (char *)(v587 - v584);
            }
            else
            {
              v48 = LZ4_read_ARCH_0(v586);
              v583 = LZ4_read_ARCH_0(v587) ^ v48;
              if ( !v583 )
              {
                v587 += 4;
                v586 += 4;
                goto LABEL_x9F0A6;
              }

              v49 = (char *)LZ4_NbCommonBytes_0(v583);
            }

LABEL_x9F14E:
            v581 = v49 + 4;
            if ( v660 )
            {
              v53 = dictCtx->prefixStart;
              v580 = (unsigned __int8 *)ptr;
              v579 = v590;
              v578 = v679;
              v577 = v53;
              v576 = 0;
              v54 = v53 - (const LZ4_byte *)v590;
              v55 = v679 - (_DWORD)ptr;
              if ( v679 - (int)ptr < v54 )
              {
                v55 = v577 - (const LZ4_byte *)v579;
              }

              v575 = v55;
              while ( v575 < v576 && v580[v576 - 1] == (unsigned __int8)v579[v576 - 1] )
              {
                --v576;
              }

              v56 = v576;
            }
            else
            {
              v56 = 0;
            }

            v589 = v56;
            v581 -= v56;
            if ( (int)v581 > v677 )
            {
              v677 = (int)v581;
              *v676 = (int)&ip[v589 + j - dictLimit];
              *v675 = (char *)ptr + v589;
            }
          }

          v574 = dictCtx->chainTable[(unsigned __int16)v591];
          v591 -= v574;
        }
      }

      v573 = v677;
      if ( v677 > 3 )
      {
        v572 = v238[0];
        v571 = v235;
        v570 = v573;
        while ( 1 )
        {
LABEL_x9F326:
          if ( (unsigned int)v692 < v573 + v238[0] )
          {
            v461 = v573;
          }
          else
          {
            v569 = v703;
            v568 = (char *)(v238[0] + v573 - 2);
            v567 = v238[0];
            v566 = v691;
            v565 = v573;
            v564 = &v233;
            v563 = &v234;
            v562 = v698;
            v561 = v694;
            v560 = v696;
            v559 = v703->chainTable;
            v558 = v703;
            v557 = v703->dictCtx;
            v556 = v703->prefixStart;
            v555 = v703->dictLimit;
            v554 = v555 + v568 - (char *)v556;
            v58 = v554 < v703->lowLimit + 65536;
            v553 = v58;
            v59 = v58 ? v569->lowLimit : v554 - 65535;
            v552 = v59;
            dictStart = v569->dictStart;
            v550 = v569->lowLimit;
            v549 = &dictStart[v555 - v550];
            v548 = &v568[-v567];
            v547 = v562;
            v546 = 0;
            v545 = LZ4_read32_0(v568);
            v544 = 0;
            v543 = 0;
            v542 = v569;
            v541 = v568;
            v540 = v569->chainTable;
            v539 = v569;
            v538 = v569->prefixStart;
            v537 = v569->dictLimit;
            v536 = (char *)(v537 + v568 - (char *)v538);
            for ( k = v569->nextToUpdate; (unsigned int)v536 > k; ++k )
            {
              v534 = LZ4HC_hashPtr(&v538[k - v537]);
              v533 = k - v539->hashTable[v534];
              if ( v533 >= 65536 )
              {
                v533 = 65535;
              }

              v540[(unsigned __int16)k] = v533;
              v539->hashTable[v534] = k;
            }

            v542->nextToUpdate = (LZ4_u32)v536;
            v60 = LZ4HC_hashPtr(v568);
            m = v558->hashTable[v60];
            while ( v552 <= m && v547 > 0 )
            {
              v531 = nullptr;
              --v547;
              if ( v555 > m )
              {
                v516 = &dictStart[m - v550];
                if ( m <= v555 - 4 )
                {
                  v70 = LZ4_read32_0(v516);
                  if ( v545 == v70 )
                  {
                    v515 = 0;
                    v514 = (const BYTE *)&v568[v555 - m];
                    if ( v566 < v514 )
                    {
                      v514 = v566;
                    }

                    v513 = v568 + 4;
                    v512 = (char *)(v516 + 4);
                    v511 = (unsigned int)v514;
                    v510 = v568 + 4;
                    if ( v568 + 4 >= (char *)v514 - 3 )
                    {
LABEL_x9FBA6:
                      while ( (unsigned int)v513 < v511 - 3 )
                      {
                        v73 = LZ4_read_ARCH_0(v512);
                        v508 = LZ4_read_ARCH_0(v513) ^ v73;
                        if ( v508 )
                        {
                          v74 = LZ4_NbCommonBytes_0(v508);
                          v513 += v74;
                          v72 = v513 - v510;
                          goto LABEL_x9FC4E;
                        }

                        v513 += 4;
                        v512 += 4;
                      }

                      if ( (unsigned int)v513 < v511 - 1 )
                      {
                        v75 = LZ4_read16_0(v512);
                        if ( v75 == LZ4_read16_0(v513) )
                        {
                          v513 += 2;
                          v512 += 2;
                        }
                      }

                      if ( v511 > (unsigned int)v513 && *v512 == *v513 )
                      {
                        ++v513;
                      }

                      v72 = v513 - v510;
                    }
                    else
                    {
                      v71 = LZ4_read_ARCH_0(v512);
                      v509 = LZ4_read_ARCH_0(v513) ^ v71;
                      if ( !v509 )
                      {
                        v513 += 4;
                        v512 += 4;
                        goto LABEL_x9FBA6;
                      }

                      v72 = LZ4_NbCommonBytes_0(v509);
                    }

LABEL_x9FC4E:
                    v531 = (char *)(v72 + 4);
                    if ( v514 == (const BYTE *)&v568[v72 + 4] && v566 > v514 )
                    {
                      v507 = &v531[(_DWORD)v568];
                      v506 = (char *)v556;
                      v505 = v566;
                      v504 = &v531[(_DWORD)v568];
                      if ( &v531[(int)v568] >= (char *)v566 - 3 )
                      {
                        goto LABEL_x9FDA2;
                      }

                      v76 = LZ4_read_ARCH_0(v506);
                      v503 = LZ4_read_ARCH_0(v507) ^ v76;
                      if ( v503 )
                      {
                        v77 = LZ4_NbCommonBytes_0(v503);
                      }
                      else
                      {
                        v507 += 4;
                        v506 += 4;

LABEL_x9FDA2:
                        while ( v507 < (char *)v505 - 3 )
                        {
                          v78 = LZ4_read_ARCH_0(v506);
                          v502 = LZ4_read_ARCH_0(v507) ^ v78;
                          if ( v502 )
                          {
                            v79 = LZ4_NbCommonBytes_0(v502);
                            v507 += v79;
                            v77 = v507 - v504;
                            goto LABEL_x9FE4C;
                          }

                          v507 += 4;
                          v506 += 4;
                        }

                        if ( v507 < (char *)v505 - 1 )
                        {
                          v80 = LZ4_read16_0(v506);
                          if ( v80 == LZ4_read16_0(v507) )
                          {
                            v507 += 2;
                            v506 += 2;
                          }
                        }

                        if ( v505 > (const BYTE *)v507 && *v506 == *v507 )
                        {
                          ++v507;
                        }

                        v77 = v507 - v504;
                      }

LABEL_x9FE4C:
                      v531 += v77;
                    }

                    if ( v548 )
                    {
                      v501 = v568;
                      v500 = v516;
                      v499 = v567;
                      v498 = dictStart;
                      v497 = 0;
                      v81 = v567 - (_DWORD)v568;
                      if ( v567 - (int)v568 < dictStart - v516 )
                      {
                        v81 = v498 - v500;
                      }

                      v496 = v81;
                      while ( v496 < v497 && v501[v497 - 1] == v500[v497 - 1] )
                      {
                        --v497;
                      }

                      v82 = v497;
                    }
                    else
                    {
                      v82 = 0;
                    }

                    v515 = v82;
                    v531 -= v82;
                    if ( v565 < (int)v531 )
                    {
                      v565 = (int)v531;
                      *v564 = (int)&v556[v515 + m - v555];
                      *v563 = (unsigned int)&v568[v515];
                    }
                  }
                }
              }
              else
              {
                v530 = &v556[m - v555];
                v61 = LZ4_read16_0((const void *)(v565 - 1 + v567));
                if ( v61 == LZ4_read16_0(&v530[v565 - (_DWORD)v548 - 1]) )
                {
                  v62 = LZ4_read32_0(v530);
                  if ( v545 == v62 )
                  {
                    if ( v548 )
                    {
                      v529 = v568;
                      v528 = v530;
                      v527 = v567;
                      v526 = v556;
                      v525 = 0;
                      v63 = v567 - (_DWORD)v568;
                      if ( v567 - (int)v568 < v556 - v530 )
                      {
                        v63 = v526 - v528;
                      }

                      v524 = v63;
                      while ( v524 < v525 && v529[v525 - 1] == v528[v525 - 1] )
                      {
                        --v525;
                      }

                      v64 = v525;
                    }
                    else
                    {
                      v64 = 0;
                    }

                    v523 = v64;
                    v522 = v568 + 4;
                    v521 = (char *)(v530 + 4);
                    v520 = v566;
                    v519 = v568 + 4;
                    if ( v568 + 4 >= (char *)v566 - 3 )
                    {
LABEL_x9F8EA:
                      while ( v522 < (char *)v520 - 3 )
                      {
                        v67 = LZ4_read_ARCH_0(v521);
                        v517 = LZ4_read_ARCH_0(v522) ^ v67;
                        if ( v517 )
                        {
                          v68 = LZ4_NbCommonBytes_0(v517);
                          v522 += v68;
                          v66 = (char *)(v522 - v519);
                          goto LABEL_x9F992;
                        }

                        v522 += 4;
                        v521 += 4;
                      }

                      if ( v522 < (char *)v520 - 1 )
                      {
                        v69 = LZ4_read16_0(v521);
                        if ( v69 == LZ4_read16_0(v522) )
                        {
                          v522 += 2;
                          v521 += 2;
                        }
                      }

                      if ( v520 > (const BYTE *)v522 && *v521 == *v522 )
                      {
                        ++v522;
                      }

                      v66 = (char *)(v522 - v519);
                    }
                    else
                    {
                      v65 = LZ4_read_ARCH_0(v521);
                      v518 = LZ4_read_ARCH_0(v522) ^ v65;
                      if ( !v518 )
                      {
                        v522 += 4;
                        v521 += 4;
                        goto LABEL_x9F8EA;
                      }

                      v66 = (char *)LZ4_NbCommonBytes_0(v518);
                    }

LABEL_x9F992:
                    v531 = &v66[-v523 + 4];
                    if ( v565 < (int)v531 )
                    {
                      v565 = (int)v531;
                      *v564 = (int)&v530[v523];
                      *v563 = (unsigned int)&v568[v523];
                    }
                  }
                }
              }

              v495 = v559[(unsigned __int16)m];
              if ( !v561 )
              {
                goto LABEL_xA040E;
              }

              if ( v495 != 1 )
              {
                goto LABEL_xA040E;
              }

              if ( v546 )
              {
                goto LABEL_xA040E;
              }

              v494 = m - 1;
              if ( !v544 )
              {
                if ( (unsigned __int8)v545 == HIBYTE(v545) && (unsigned __int16)v545 == HIWORD(v545) )
                {
                  v544 = 2;
                  v543 = LZ4HC_countPattern((const BYTE *)v568 + 4, v566, v545) + 4;
                }
                else
                {
                  v544 = 1;
                }
              }

              if ( v544 != 2 )
              {
                goto LABEL_xA040E;
              }

              if ( v552 > v494 )
              {
                goto LABEL_xA040E;
              }

              if ( !LZ4HC_protectDictEnd(v555, v494) )
              {
                goto LABEL_xA040E;
              }

              v493 = v555 > v494;
              v83 = v555 <= v494 ? &v556[-v555] : &dictStart[-v550];
              v492 = &v83[v494];
              v84 = LZ4_read32_0(&v83[v494]);
              if ( v545 == v84 )
              {
                if ( v493 )
                {
                  v85 = v549;
                }
                else
                {
                  v85 = v566;
                }

                v491 = v85;
                v490 = LZ4HC_countPattern(v492 + 4, v85, v545) + 4;
                if ( v493 && v491 == &v492[v490] )
                {
                  v489 = LZ4HC_rotatePattern(v490, v545);
                  v86 = LZ4HC_countPattern(v556, v566, v489);
                  v490 += v86;
                }

                if ( v493 )
                {
                  v87 = dictStart;
                }
                else
                {
                  v87 = v556;
                }

                v488 = v87;
                v487 = LZ4HC_reverseCountPattern(v492, v87, v545);
                if ( !v493 && v556 == &v492[-v487] && v555 > v550 )
                {
                  v486 = LZ4HC_rotatePattern(-v487, v545);
                  v88 = LZ4HC_reverseCountPattern(v549, dictStart, v486);
                  v487 += v88;
                }

                v89 = v494 - v487;
                if ( v494 - v487 < v552 )
                {
                  v89 = v552;
                }

                v487 = v494 - v89;
                v485 = v490 + v494 - v89;
                if ( v485 < v543 || v490 > v543 )
                {
                  v483 = v494 - v487;
                  if ( LZ4HC_protectDictEnd(v555, v494 - v487) )
                  {
                    m = v483;
                    if ( !v548 )
                    {
                      v90 = v543;
                      if ( v543 >= v485 )
                      {
                        v90 = v485;
                      }

                      v482 = v90;
                      if ( v90 > v565 )
                      {
                        if ( v568 - (char *)v556 + v555 - m >= 65536 )
                        {
                          break;
                        }

                        v565 = v482;
                        *v564 = (int)&v556[m - v555];
                        *v563 = (unsigned int)v568;
                      }

                      v481 = v559[(unsigned __int16)m];
                      if ( m < v481 )
                      {
                        break;
                      }

                      m -= v481;
                    }
                  }
                  else
                  {
                    m = v555;
                  }
                }
                else
                {
                  v484 = v494 + v490 - v543;
                  if ( LZ4HC_protectDictEnd(v555, v484) )
                  {
                    m = v484;
                  }
                  else
                  {
                    m = v555;
                  }
                }
              }
              else
              {
LABEL_xA040E:
                m -= v559[(unsigned __int16)(v546 + m)];
              }
            }

            if ( v560 == 1 && v547 > 0 && v554 - v552 <= 65534 )
            {
              v480 = v557->dictLimit + v557->end - v557->prefixStart;
              v91 = LZ4HC_hashPtr(v568);
              v479 = v557->hashTable[v91];
              for ( m = v552 + v479 - v480; v554 - m < 65536; m -= v462 )
              {
                if ( !v547-- )
                {
                  break;
                }

                v478 = (char *)&v557->prefixStart[v479 - v557->dictLimit];
                v92 = LZ4_read32_0(v478);
                if ( v545 == v92 )
                {
                  v477 = 0;
                  v476 = (const BYTE *)&v568[v480 - v479];
                  if ( v566 < v476 )
                  {
                    v476 = v566;
                  }

                  v475 = v568 + 4;
                  v474 = v478 + 4;
                  v473 = (unsigned int)v476;
                  v472 = v568 + 4;
                  if ( v568 + 4 >= (char *)v476 - 3 )
                  {
LABEL_xA069E:
                    while ( (unsigned int)v475 < v473 - 3 )
                    {
                      v95 = LZ4_read_ARCH_0(v474);
                      v470 = LZ4_read_ARCH_0(v475) ^ v95;
                      if ( v470 )
                      {
                        v96 = LZ4_NbCommonBytes_0(v470);
                        v475 += v96;
                        v94 = (char *)(v475 - v472);
                        goto LABEL_xA0746;
                      }

                      v475 += 4;
                      v474 += 4;
                    }

                    if ( (unsigned int)v475 < v473 - 1 )
                    {
                      v97 = LZ4_read16_0(v474);
                      if ( v97 == LZ4_read16_0(v475) )
                      {
                        v475 += 2;
                        v474 += 2;
                      }
                    }

                    if ( v473 > (unsigned int)v475 && *v474 == *v475 )
                    {
                      ++v475;
                    }

                    v94 = (char *)(v475 - v472);
                  }
                  else
                  {
                    v93 = LZ4_read_ARCH_0(v474);
                    v471 = LZ4_read_ARCH_0(v475) ^ v93;
                    if ( !v471 )
                    {
                      v475 += 4;
                      v474 += 4;
                      goto LABEL_xA069E;
                    }

                    v94 = (char *)LZ4_NbCommonBytes_0(v471);
                  }

LABEL_xA0746:
                  v469 = v94 + 4;
                  if ( v548 )
                  {
                    v98 = v557->prefixStart;
                    v468 = v568;
                    v467 = v478;
                    v466 = v567;
                    v465 = v98;
                    v464 = 0;
                    v99 = v98 - (const LZ4_byte *)v478;
                    v100 = v567 - (_DWORD)v568;
                    if ( v567 - (int)v568 < v99 )
                    {
                      v100 = v465 - (const LZ4_byte *)v467;
                    }

                    v463 = v100;
                    while ( v463 < v464 && v468[v464 - 1] == v467[v464 - 1] )
                    {
                      --v464;
                    }

                    v101 = v464;
                  }
                  else
                  {
                    v101 = 0;
                  }

                  v477 = v101;
                  v469 -= v101;
                  if ( (int)v469 > v565 )
                  {
                    v565 = (int)v469;
                    *v564 = (int)&v556[v477 + m - v555];
                    *v563 = (unsigned int)&v568[v477];
                  }
                }

                v462 = v557->chainTable[(unsigned __int16)v479];
                v479 -= v462;
              }
            }

            v461 = v565;
          }

          if ( v573 == v461 )
          {
            break;
          }

          if ( v238[0] > v572 && v238[0] + v570 > v234 )
          {
            v238[0] = v572;
            v235 = v571;
            v573 = v570;
          }

          if ( (int)(v234 - v238[0]) > 2 )
          {
            while ( 1 )
            {
              if ( (int)(v234 - v238[0]) <= 17 )
              {
                v444 = v573;
                if ( v573 > 18 )
                {
                  v444 = 18;
                }

                if ( v238[0] + v444 > v461 - 4 + v234 )
                {
                  v444 = v234 - v238[0] + v461 - 4;
                }

                v443 = v444 - (v234 - v238[0]);
                if ( v443 > 0 )
                {
                  v234 += v443;
                  v233 += v443;
                  v461 -= v443;
                }
              }

              if ( (unsigned int)v692 < v461 + v234 )
              {
                v334 = v461;
              }
              else
              {
                v442 = v703;
                v441 = (char *)(v234 + v461 - 3);
                v440 = v234;
                v439 = v691;
                v438 = v461;
                v437 = &v231;
                v436 = &v232;
                v435 = v698;
                v434 = v694;
                v433 = v696;
                v432 = v703->chainTable;
                v431 = v703;
                v430 = v703->dictCtx;
                v429 = v703->prefixStart;
                v428 = v703->dictLimit;
                v427 = v428 + v441 - (char *)v429;
                v116 = v427 < v703->lowLimit + 65536;
                v426 = v116;
                v117 = v116 ? v442->lowLimit : v427 - 65535;
                v425 = v117;
                v424 = v442->dictStart;
                v423 = v442->lowLimit;
                v422 = &v424[v428 - v423];
                v421 = &v441[-v440];
                v420 = v435;
                v419 = 0;
                v418 = LZ4_read32_0(v441);
                v417 = 0;
                v416 = 0;
                v415 = v442;
                v414 = v441;
                v413 = v442->chainTable;
                v412 = v442;
                v411 = v442->prefixStart;
                v410 = v442->dictLimit;
                v409 = (char *)(v410 + v441 - (char *)v411);
                for ( n = v442->nextToUpdate; (unsigned int)v409 > n; ++n )
                {
                  v407 = LZ4HC_hashPtr(&v411[n - v410]);
                  v406 = n - v412->hashTable[v407];
                  if ( v406 >= 65536 )
                  {
                    v406 = 65535;
                  }

                  v413[(unsigned __int16)n] = v406;
                  v412->hashTable[v407] = n;
                }

                v415->nextToUpdate = (LZ4_u32)v409;
                v118 = LZ4HC_hashPtr(v441);
                ii = v431->hashTable[v118];
                while ( v425 <= ii && v420 > 0 )
                {
                  v404 = nullptr;
                  --v420;
                  if ( v428 > ii )
                  {
                    v389 = &v424[ii - v423];
                    if ( ii <= v428 - 4 )
                    {
                      v128 = LZ4_read32_0(v389);
                      if ( v418 == v128 )
                      {
                        v388 = 0;
                        v387 = (const BYTE *)&v441[v428 - ii];
                        if ( v439 < v387 )
                        {
                          v387 = v439;
                        }

                        v386 = v441 + 4;
                        v385 = (char *)(v389 + 4);
                        v384 = (unsigned int)v387;
                        v383 = v441 + 4;
                        if ( v441 + 4 >= (char *)v387 - 3 )
                        {
LABEL_xA16AA:
                          while ( (unsigned int)v386 < v384 - 3 )
                          {
                            v131 = LZ4_read_ARCH_0(v385);
                            v381 = LZ4_read_ARCH_0(v386) ^ v131;
                            if ( v381 )
                            {
                              v132 = LZ4_NbCommonBytes_0(v381);
                              v386 += v132;
                              v130 = v386 - v383;
                              goto LABEL_xA1752;
                            }

                            v386 += 4;
                            v385 += 4;
                          }

                          if ( (unsigned int)v386 < v384 - 1 )
                          {
                            v133 = LZ4_read16_0(v385);
                            if ( v133 == LZ4_read16_0(v386) )
                            {
                              v386 += 2;
                              v385 += 2;
                            }
                          }

                          if ( v384 > (unsigned int)v386 && *v385 == *v386 )
                          {
                            ++v386;
                          }

                          v130 = v386 - v383;
                        }
                        else
                        {
                          v129 = LZ4_read_ARCH_0(v385);
                          v382 = LZ4_read_ARCH_0(v386) ^ v129;
                          if ( !v382 )
                          {
                            v386 += 4;
                            v385 += 4;
                            goto LABEL_xA16AA;
                          }

                          v130 = LZ4_NbCommonBytes_0(v382);
                        }

LABEL_xA1752:
                        v404 = (char *)(v130 + 4);
                        if ( v387 == (const BYTE *)&v441[v130 + 4] && v439 > v387 )
                        {
                          v380 = &v404[(_DWORD)v441];
                          v379 = (char *)v429;
                          v378 = v439;
                          v377 = &v404[(_DWORD)v441];
                          if ( &v404[(int)v441] >= (char *)v439 - 3 )
                          {
                            goto LABEL_xA18A6;
                          }

                          v134 = LZ4_read_ARCH_0(v379);
                          v376 = LZ4_read_ARCH_0(v380) ^ v134;
                          if ( v376 )
                          {
                            v135 = LZ4_NbCommonBytes_0(v376);
                          }
                          else
                          {
                            v380 += 4;
                            v379 += 4;

LABEL_xA18A6:
                            while ( v380 < (char *)v378 - 3 )
                            {
                              v136 = LZ4_read_ARCH_0(v379);
                              v375 = LZ4_read_ARCH_0(v380) ^ v136;
                              if ( v375 )
                              {
                                v137 = LZ4_NbCommonBytes_0(v375);
                                v380 += v137;
                                v135 = v380 - v377;
                                goto LABEL_xA1950;
                              }

                              v380 += 4;
                              v379 += 4;
                            }

                            if ( v380 < (char *)v378 - 1 )
                            {
                              v138 = LZ4_read16_0(v379);
                              if ( v138 == LZ4_read16_0(v380) )
                              {
                                v380 += 2;
                                v379 += 2;
                              }
                            }

                            if ( v378 > (const BYTE *)v380 && *v379 == *v380 )
                            {
                              ++v380;
                            }

                            v135 = v380 - v377;
                          }

LABEL_xA1950:
                          v404 += v135;
                        }

                        if ( v421 )
                        {
                          v374 = v441;
                          v373 = v389;
                          v372 = v440;
                          v371 = v424;
                          v370 = 0;
                          v139 = v440 - (_DWORD)v441;
                          if ( (int)(v440 - (_DWORD)v441) < v424 - v389 )
                          {
                            v139 = v371 - v373;
                          }

                          v369 = v139;
                          while ( v369 < v370 && v374[v370 - 1] == v373[v370 - 1] )
                          {
                            --v370;
                          }

                          v140 = v370;
                        }
                        else
                        {
                          v140 = 0;
                        }

                        v388 = v140;
                        v404 -= v140;
                        if ( v438 < (int)v404 )
                        {
                          v438 = (int)v404;
                          *v437 = (int)&v429[v388 + ii - v428];
                          *v436 = (unsigned int)&v441[v388];
                        }
                      }
                    }
                  }
                  else
                  {
                    v403 = &v429[ii - v428];
                    v119 = LZ4_read16_0((const void *)(v438 - 1 + v440));
                    if ( v119 == LZ4_read16_0(&v403[v438 - (_DWORD)v421 - 1]) )
                    {
                      v120 = LZ4_read32_0(v403);
                      if ( v418 == v120 )
                      {
                        if ( v421 )
                        {
                          v402 = v441;
                          v401 = v403;
                          v400 = v440;
                          v399 = v429;
                          v398 = 0;
                          v121 = v440 - (_DWORD)v441;
                          if ( (int)(v440 - (_DWORD)v441) < v429 - v403 )
                          {
                            v121 = v399 - v401;
                          }

                          v397 = v121;
                          while ( v397 < v398 && v402[v398 - 1] == v401[v398 - 1] )
                          {
                            --v398;
                          }

                          v122 = v398;
                        }
                        else
                        {
                          v122 = 0;
                        }

                        v396 = v122;
                        v395 = v441 + 4;
                        v394 = (char *)(v403 + 4);
                        v393 = v439;
                        v392 = v441 + 4;
                        if ( v441 + 4 >= (char *)v439 - 3 )
                        {
LABEL_xA13EE:
                          while ( v395 < (char *)v393 - 3 )
                          {
                            v125 = LZ4_read_ARCH_0(v394);
                            v390 = LZ4_read_ARCH_0(v395) ^ v125;
                            if ( v390 )
                            {
                              v126 = LZ4_NbCommonBytes_0(v390);
                              v395 += v126;
                              v124 = (char *)(v395 - v392);
                              goto LABEL_xA1496;
                            }

                            v395 += 4;
                            v394 += 4;
                          }

                          if ( v395 < (char *)v393 - 1 )
                          {
                            v127 = LZ4_read16_0(v394);
                            if ( v127 == LZ4_read16_0(v395) )
                            {
                              v395 += 2;
                              v394 += 2;
                            }
                          }

                          if ( v393 > (const BYTE *)v395 && *v394 == *v395 )
                          {
                            ++v395;
                          }

                          v124 = (char *)(v395 - v392);
                        }
                        else
                        {
                          v123 = LZ4_read_ARCH_0(v394);
                          v391 = LZ4_read_ARCH_0(v395) ^ v123;
                          if ( !v391 )
                          {
                            v395 += 4;
                            v394 += 4;
                            goto LABEL_xA13EE;
                          }

                          v124 = (char *)LZ4_NbCommonBytes_0(v391);
                        }

LABEL_xA1496:
                        v404 = &v124[-v396 + 4];
                        if ( v438 < (int)v404 )
                        {
                          v438 = (int)v404;
                          *v437 = (int)&v403[v396];
                          *v436 = (unsigned int)&v441[v396];
                        }
                      }
                    }
                  }

                  v368 = v432[(unsigned __int16)ii];
                  if ( !v434 )
                  {
                    goto LABEL_xA1F12;
                  }

                  if ( v368 != 1 )
                  {
                    goto LABEL_xA1F12;
                  }

                  if ( v419 )
                  {
                    goto LABEL_xA1F12;
                  }

                  v367 = ii - 1;
                  if ( !v417 )
                  {
                    if ( (unsigned __int8)v418 == HIBYTE(v418) && (unsigned __int16)v418 == HIWORD(v418) )
                    {
                      v417 = 2;
                      v416 = LZ4HC_countPattern((const BYTE *)v441 + 4, v439, v418) + 4;
                    }
                    else
                    {
                      v417 = 1;
                    }
                  }

                  if ( v417 != 2 )
                  {
                    goto LABEL_xA1F12;
                  }

                  if ( v425 > v367 )
                  {
                    goto LABEL_xA1F12;
                  }

                  if ( !LZ4HC_protectDictEnd(v428, v367) )
                  {
                    goto LABEL_xA1F12;
                  }

                  v366 = v428 > v367;
                  v141 = v428 <= v367 ? &v429[-v428] : &v424[-v423];
                  v365 = &v141[v367];
                  v142 = LZ4_read32_0(&v141[v367]);
                  if ( v418 == v142 )
                  {
                    if ( v366 )
                    {
                      v143 = v422;
                    }
                    else
                    {
                      v143 = v439;
                    }

                    v364 = v143;
                    v363 = LZ4HC_countPattern(v365 + 4, v143, v418) + 4;
                    if ( v366 && v364 == &v365[v363] )
                    {
                      v362 = LZ4HC_rotatePattern(v363, v418);
                      v144 = LZ4HC_countPattern(v429, v439, v362);
                      v363 += v144;
                    }

                    if ( v366 )
                    {
                      v145 = v424;
                    }
                    else
                    {
                      v145 = v429;
                    }

                    v361 = v145;
                    v360 = LZ4HC_reverseCountPattern(v365, v145, v418);
                    if ( !v366 && v429 == &v365[-v360] && v428 > v423 )
                    {
                      v359 = LZ4HC_rotatePattern(-v360, v418);
                      v146 = LZ4HC_reverseCountPattern(v422, v424, v359);
                      v360 += v146;
                    }

                    v147 = v367 - v360;
                    if ( v367 - v360 < v425 )
                    {
                      v147 = v425;
                    }

                    v360 = v367 - v147;
                    v358 = v363 + v367 - v147;
                    if ( v358 < v416 || v363 > v416 )
                    {
                      v356 = v367 - v360;
                      if ( LZ4HC_protectDictEnd(v428, v367 - v360) )
                      {
                        ii = v356;
                        if ( !v421 )
                        {
                          v148 = v416;
                          if ( v416 >= v358 )
                          {
                            v148 = v358;
                          }

                          v355 = v148;
                          if ( v148 > v438 )
                          {
                            if ( v441 - (char *)v429 + v428 - ii >= 65536 )
                            {
                              break;
                            }

                            v438 = v355;
                            *v437 = (int)&v429[ii - v428];
                            *v436 = (unsigned int)v441;
                          }

                          v354 = v432[(unsigned __int16)ii];
                          if ( ii < v354 )
                          {
                            break;
                          }

                          ii -= v354;
                        }
                      }
                      else
                      {
                        ii = v428;
                      }
                    }
                    else
                    {
                      v357 = v367 + v363 - v416;
                      if ( LZ4HC_protectDictEnd(v428, v357) )
                      {
                        ii = v357;
                      }
                      else
                      {
                        ii = v428;
                      }
                    }
                  }
                  else
                  {
LABEL_xA1F12:
                    ii -= v432[(unsigned __int16)(v419 + ii)];
                  }
                }

                if ( v433 == 1 && v420 > 0 && v427 - v425 <= 65534 )
                {
                  v353 = v430->dictLimit + v430->end - v430->prefixStart;
                  v149 = LZ4HC_hashPtr(v441);
                  v352 = v430->hashTable[v149];
                  for ( ii = v425 + v352 - v353; v427 - ii < 65536; ii -= v335 )
                  {
                    if ( !v420-- )
                    {
                      break;
                    }

                    v351 = (char *)&v430->prefixStart[v352 - v430->dictLimit];
                    v150 = LZ4_read32_0(v351);
                    if ( v418 == v150 )
                    {
                      v350 = 0;
                      v349 = (const BYTE *)&v441[v353 - v352];
                      if ( v439 < v349 )
                      {
                        v349 = v439;
                      }

                      v348 = v441 + 4;
                      v347 = v351 + 4;
                      v346 = (unsigned int)v349;
                      v345 = v441 + 4;
                      if ( v441 + 4 >= (char *)v349 - 3 )
                      {
LABEL_xA21A2:
                        while ( (unsigned int)v348 < v346 - 3 )
                        {
                          v153 = LZ4_read_ARCH_0(v347);
                          v343 = LZ4_read_ARCH_0(v348) ^ v153;
                          if ( v343 )
                          {
                            v154 = LZ4_NbCommonBytes_0(v343);
                            v348 += v154;
                            v152 = (char *)(v348 - v345);
                            goto LABEL_xA224A;
                          }

                          v348 += 4;
                          v347 += 4;
                        }

                        if ( (unsigned int)v348 < v346 - 1 )
                        {
                          v155 = LZ4_read16_0(v347);
                          if ( v155 == LZ4_read16_0(v348) )
                          {
                            v348 += 2;
                            v347 += 2;
                          }
                        }

                        if ( v346 > (unsigned int)v348 && *v347 == *v348 )
                        {
                          ++v348;
                        }

                        v152 = (char *)(v348 - v345);
                      }
                      else
                      {
                        v151 = LZ4_read_ARCH_0(v347);
                        v344 = LZ4_read_ARCH_0(v348) ^ v151;
                        if ( !v344 )
                        {
                          v348 += 4;
                          v347 += 4;
                          goto LABEL_xA21A2;
                        }

                        v152 = (char *)LZ4_NbCommonBytes_0(v344);
                      }

LABEL_xA224A:
                      v342 = v152 + 4;
                      if ( v421 )
                      {
                        v156 = v430->prefixStart;
                        v341 = v441;
                        v340 = v351;
                        v339 = v440;
                        v338 = v156;
                        v337 = 0;
                        v157 = v156 - (const LZ4_byte *)v351;
                        v158 = v440 - (_DWORD)v441;
                        if ( (int)(v440 - (_DWORD)v441) < v157 )
                        {
                          v158 = v338 - (const LZ4_byte *)v340;
                        }

                        v336 = v158;
                        while ( v336 < v337 && v341[v337 - 1] == v340[v337 - 1] )
                        {
                          --v337;
                        }

                        v159 = v337;
                      }
                      else
                      {
                        v159 = 0;
                      }

                      v350 = v159;
                      v342 -= v159;
                      if ( (int)v342 > v438 )
                      {
                        v438 = (int)v342;
                        *v437 = (int)&v429[v350 + ii - v428];
                        *v436 = (unsigned int)&v441[v350];
                      }
                    }

                    v335 = v430->chainTable[(unsigned __int16)v352];
                    v352 -= v335;
                  }
                }

                v334 = v438;
              }

              if ( v461 == v334 )
              {
                break;
              }

              if ( v238[0] + v573 + 3 <= v232 )
              {
                if ( v238[0] + v573 > v234 )
                {
                  if ( (int)(v234 - v238[0]) > 17 )
                  {
                    v573 = v234 - v238[0];
                  }
                  else
                  {
                    if ( v573 > 18 )
                    {
                      v573 = 18;
                    }

                    if ( v238[0] + v573 > v461 - 4 + v234 )
                    {
                      v573 = v234 - v238[0] + v461 - 4;
                    }

                    v284 = v573 - (v234 - v238[0]);
                    if ( v284 > 0 )
                    {
                      v234 += v284;
                      v233 += v284;
                      v461 -= v284;
                    }
                  }
                }

                v690 = v236;
                v283 = (char **)v238;
                v282 = (void **)&v236;
                v281 = &v237;
                v280 = v573;
                v279 = v235;
                v278 = v697;
                v277 = (unsigned int)v689;
                v197 = v236++;
                v276 = v197;
                v275 = v238[0] - (_DWORD)v237;
                if ( v697 && v277 < (unsigned int)*v282 + v275 + v275 / 255 + 8 )
                {
                  v198 = 1;
                }
                else
                {
                  if ( v275 <= 14 )
                  {
                    *v276 = 16 * v275;
                  }
                  else
                  {
                    v274 = v275 - 15;
                    *v276 = -16;
                    while ( v274 > 254 )
                    {
                      v199 = *v282;
                      *v282 = (char *)*v282 + 1;
                      *v199 = -1;
                      v274 -= 255;
                    }

                    v200 = *v282;
                    *v282 = (char *)*v282 + 1;
                    *v200 = v274;
                  }

                  v201 = *v281;
                  v202 = (char *)*v282 + v275;
                  v273 = *v282;
                  v272 = v201;
                  v271 = v202;
                  v270 = v273;
                  v269 = v201;
                  v268 = (unsigned int)v202;
                  do
                  {
                    v203 = v270;
                    v204 = *((_DWORD *)v269 + 1);
                    *v270 = *(_DWORD *)v269;
                    v203[1] = v204;
                    v270 += 2;
                    v269 += 8;
                  }
                  while ( v268 > (unsigned int)v270 );

                  *v282 = (char *)*v282 + v275;
                  v111 = __OFSUB__(*v283, v279);
                  LZ4_writeLE16_0(*v282, *(_WORD *)v283 - v279);
                  *v282 = (char *)*v282 + 2;
                  v275 = v280 - 4;
                  if ( v278 && v277 < (unsigned int)*v282 + v275 / 255 + 6 )
                  {
                    v198 = 1;
                  }
                  else
                  {
                    if ( v275 <= 14 )
                    {
                      *v276 += v275;
                    }
                    else
                    {
                      *v276 += 15;
                      for ( v275 -= 15; v275 >= 510; v275 -= 510 )
                      {
                        v205 = *v282;
                        *v282 = (char *)*v282 + 1;
                        *v205 = -1;
                        v206 = *v282;
                        *v282 = (char *)*v282 + 1;
                        *v206 = -1;
                      }

                      if ( v275 > 254 )
                      {
                        v275 -= 255;
                        v207 = *v282;
                        *v282 = (char *)*v282 + 1;
                        *v207 = -1;
                      }

                      v208 = *v282;
                      *v282 = (char *)*v282 + 1;
                      *v208 = v275;
                    }

                    *v283 += v280;
                    *v281 = *v283;
                    v198 = 0;
                  }
                }

                if ( v198 )
                {
                  goto LABEL_xA36F2;
                }

                v238[0] = v234;
                v235 = v233;
                v573 = v461;
                v234 = v232;
                v233 = v231;
                v461 = v334;
              }
              else
              {
                if ( v238[0] + v573 <= v232 )
                {
                  if ( v238[0] + v573 > v234 )
                  {
                    v301 = v573 + v238[0] - v234;
                    v234 = v573 + v238[0];
                    v233 += v301;
                    v461 -= v301;
                    if ( v461 <= 3 )
                    {
                      v234 = v232;
                      v233 = v231;
                      v461 = v334;
                    }
                  }

                  v690 = v236;
                  v300 = (char **)v238;
                  v299 = (void **)&v236;
                  v298 = &v237;
                  v297 = v573;
                  v296 = v235;
                  v295 = v697;
                  v294 = (unsigned int)v689;
                  v185 = v236++;
                  v293 = v185;
                  v292 = v238[0] - (_DWORD)v237;
                  if ( v697 && v294 < (unsigned int)*v299 + v292 + v292 / 255 + 8 )
                  {
                    v186 = 1;
                  }
                  else
                  {
                    if ( v292 <= 14 )
                    {
                      *v293 = 16 * v292;
                    }
                    else
                    {
                      v291 = v292 - 15;
                      *v293 = -16;
                      while ( v291 > 254 )
                      {
                        v187 = *v299;
                        *v299 = (char *)*v299 + 1;
                        *v187 = -1;
                        v291 -= 255;
                      }

                      v188 = *v299;
                      *v299 = (char *)*v299 + 1;
                      *v188 = v291;
                    }

                    v189 = *v298;
                    v190 = (char *)*v299 + v292;
                    v290 = *v299;
                    v289 = v189;
                    v288 = v190;
                    v287 = v290;
                    v286 = v189;
                    v285 = (unsigned int)v190;
                    do
                    {
                      v191 = v287;
                      v192 = *((_DWORD *)v286 + 1);
                      *v287 = *(_DWORD *)v286;
                      v191[1] = v192;
                      v287 += 2;
                      v286 += 8;
                    }
                    while ( v285 > (unsigned int)v287 );

                    *v299 = (char *)*v299 + v292;
                    v111 = __OFSUB__(*v300, v296);
                    LZ4_writeLE16_0(*v299, *(_WORD *)v300 - v296);
                    *v299 = (char *)*v299 + 2;
                    v292 = v297 - 4;
                    if ( v295 && v294 < (unsigned int)*v299 + v292 / 255 + 6 )
                    {
                      v186 = 1;
                    }
                    else
                    {
                      if ( v292 <= 14 )
                      {
                        *v293 += v292;
                      }
                      else
                      {
                        *v293 += 15;
                        for ( v292 -= 15; v292 >= 510; v292 -= 510 )
                        {
                          v193 = *v299;
                          *v299 = (char *)*v299 + 1;
                          *v193 = -1;
                          v194 = *v299;
                          *v299 = (char *)*v299 + 1;
                          *v194 = -1;
                        }

                        if ( v292 > 254 )
                        {
                          v292 -= 255;
                          v195 = *v299;
                          *v299 = (char *)*v299 + 1;
                          *v195 = -1;
                        }

                        v196 = *v299;
                        *v299 = (char *)*v299 + 1;
                        *v196 = v292;
                      }

                      *v300 += v297;
                      *v298 = *v300;
                      v186 = 0;
                    }
                  }

                  if ( !v186 )
                  {
                    v238[0] = v232;
                    v235 = v231;
                    v573 = v334;
                    v572 = v234;
                    v571 = v233;
                    v570 = v461;
                    goto LABEL_x9F326;
                  }

                  goto LABEL_xA36F2;
                }

                v234 = v232;
                v233 = v231;
                v461 = v334;
              }
            }

            if ( v238[0] + v573 > v234 )
            {
              v573 = v234 - v238[0];
            }

            v690 = v236;
            v333 = (char **)v238;
            v332 = (void **)&v236;
            v331 = &v237;
            v330 = v573;
            v329 = v235;
            v328 = v697;
            v327 = (unsigned int)v689;
            v161 = v236++;
            v326 = v161;
            v325 = v238[0] - (_DWORD)v237;
            if ( v697 && v327 < (unsigned int)*v332 + v325 + v325 / 255 + 8 )
            {
              v162 = 1;
            }
            else
            {
              if ( v325 <= 14 )
              {
                *v326 = 16 * v325;
              }
              else
              {
                v324 = v325 - 15;
                *v326 = -16;
                while ( v324 > 254 )
                {
                  v163 = *v332;
                  *v332 = (char *)*v332 + 1;
                  *v163 = -1;
                  v324 -= 255;
                }

                v164 = *v332;
                *v332 = (char *)*v332 + 1;
                *v164 = v324;
              }

              v165 = *v331;
              v166 = (char *)*v332 + v325;
              v323 = *v332;
              v322 = v165;
              v321 = v166;
              v320 = v323;
              v319 = v165;
              v318 = (unsigned int)v166;
              do
              {
                v167 = v320;
                v168 = *((_DWORD *)v319 + 1);
                *v320 = *(_DWORD *)v319;
                v167[1] = v168;
                v320 += 2;
                v319 += 8;
              }
              while ( v318 > (unsigned int)v320 );

              *v332 = (char *)*v332 + v325;
              v111 = __OFSUB__(*v333, v329);
              LZ4_writeLE16_0(*v332, *(_WORD *)v333 - v329);
              *v332 = (char *)*v332 + 2;
              v325 = v330 - 4;
              if ( v328 && v327 < (unsigned int)*v332 + v325 / 255 + 6 )
              {
                v162 = 1;
              }
              else
              {
                if ( v325 <= 14 )
                {
                  *v326 += v325;
                }
                else
                {
                  *v326 += 15;
                  for ( v325 -= 15; v325 >= 510; v325 -= 510 )
                  {
                    v169 = *v332;
                    *v332 = (char *)*v332 + 1;
                    *v169 = -1;
                    v170 = *v332;
                    *v332 = (char *)*v332 + 1;
                    *v170 = -1;
                  }

                  if ( v325 > 254 )
                  {
                    v325 -= 255;
                    v171 = *v332;
                    *v332 = (char *)*v332 + 1;
                    *v171 = -1;
                  }

                  v172 = *v332;
                  *v332 = (char *)*v332 + 1;
                  *v172 = v325;
                }

                *v333 += v330;
                *v331 = *v333;
                v162 = 0;
              }
            }

            if ( v162 )
            {
              goto LABEL_xA36F2;
            }

            v238[0] = v234;
            v690 = v236;
            v317 = (char **)v238;
            v316 = (void **)&v236;
            v315 = &v237;
            v314 = v461;
            v313 = v233;
            v312 = v697;
            v311 = (unsigned int)v689;
            v173 = v236++;
            v310 = v173;
            v309 = v234 - (_DWORD)v237;
            if ( v697 && v311 < (unsigned int)*v316 + v309 + v309 / 255 + 8 )
            {
              v174 = 1;
            }
            else
            {
              if ( v309 <= 14 )
              {
                *v310 = 16 * v309;
              }
              else
              {
                v308 = v309 - 15;
                *v310 = -16;
                while ( v308 > 254 )
                {
                  v175 = *v316;
                  *v316 = (char *)*v316 + 1;
                  *v175 = -1;
                  v308 -= 255;
                }

                v176 = *v316;
                *v316 = (char *)*v316 + 1;
                *v176 = v308;
              }

              v177 = *v315;
              v178 = (char *)*v316 + v309;
              v307 = *v316;
              v306 = v177;
              v305 = v178;
              v304 = v307;
              v303 = v177;
              v302 = (unsigned int)v178;
              do
              {
                v179 = v304;
                v180 = *((_DWORD *)v303 + 1);
                *v304 = *(_DWORD *)v303;
                v179[1] = v180;
                v304 += 2;
                v303 += 8;
              }
              while ( v302 > (unsigned int)v304 );

              *v316 = (char *)*v316 + v309;
              v111 = __OFSUB__(*v317, v313);
              LZ4_writeLE16_0(*v316, *(_WORD *)v317 - v313);
              *v316 = (char *)*v316 + 2;
              v309 = v314 - 4;
              if ( v312 && v311 < (unsigned int)*v316 + v309 / 255 + 6 )
              {
                v174 = 1;
              }
              else
              {
                if ( v309 <= 14 )
                {
                  *v310 += v309;
                }
                else
                {
                  *v310 += 15;
                  for ( v309 -= 15; v309 >= 510; v309 -= 510 )
                  {
                    v181 = *v316;
                    *v316 = (char *)*v316 + 1;
                    *v181 = -1;
                    v182 = *v316;
                    *v316 = (char *)*v316 + 1;
                    *v182 = -1;
                  }

                  if ( v309 > 254 )
                  {
                    v309 -= 255;
                    v183 = *v316;
                    *v316 = (char *)*v316 + 1;
                    *v183 = -1;
                  }

                  v184 = *v316;
                  *v316 = (char *)*v316 + 1;
                  *v184 = v309;
                }

                *v317 += v314;
                *v315 = *v317;
                v174 = 0;
              }
            }

            if ( v174 )
            {
              v573 = v461;
              v235 = v233;
              goto LABEL_xA36F2;
            }

            goto LABEL_xA3530;
          }

          v573 = v461;
          v238[0] = v234;
          v235 = v233;
        }

        v690 = v236;
        v460 = (char **)v238;
        v459 = (void **)&v236;
        v458 = &v237;
        v457 = v573;
        v456 = v235;
        v455 = v697;
        v454 = (unsigned int)v689;
        v103 = v236++;
        v453 = v103;
        v452 = v238[0] - (_DWORD)v237;
        if ( v697 && v454 < (unsigned int)*v459 + v452 + v452 / 255 + 8 )
        {
          v104 = 1;
        }
        else
        {
          if ( v452 <= 14 )
          {
            *v453 = 16 * v452;
          }
          else
          {
            v451 = v452 - 15;
            *v453 = -16;
            while ( v451 > 254 )
            {
              v105 = *v459;
              *v459 = (char *)*v459 + 1;
              *v105 = -1;
              v451 -= 255;
            }

            v106 = *v459;
            *v459 = (char *)*v459 + 1;
            *v106 = v451;
          }

          v107 = *v458;
          v108 = (char *)*v459 + v452;
          v450 = *v459;
          v449 = v107;
          v448 = v108;
          v447 = v450;
          v446 = v107;
          v445 = (unsigned int)v108;
          do
          {
            v109 = v447;
            v110 = *((_DWORD *)v446 + 1);
            *v447 = *(_DWORD *)v446;
            v109[1] = v110;
            v447 += 2;
            v446 += 8;
          }
          while ( v445 > (unsigned int)v447 );

          *v459 = (char *)*v459 + v452;
          v111 = __OFSUB__(*v460, v456);
          LZ4_writeLE16_0(*v459, *(_WORD *)v460 - v456);
          *v459 = (char *)*v459 + 2;
          v452 = v457 - 4;
          if ( v455 && v454 < (unsigned int)*v459 + v452 / 255 + 6 )
          {
            v104 = 1;
          }
          else
          {
            if ( v452 <= 14 )
            {
              *v453 += v452;
            }
            else
            {
              *v453 += 15;
              for ( v452 -= 15; v452 >= 510; v452 -= 510 )
              {
                v112 = *v459;
                *v459 = (char *)*v459 + 1;
                *v112 = -1;
                v113 = *v459;
                *v459 = (char *)*v459 + 1;
                *v113 = -1;
              }

              if ( v452 > 254 )
              {
                v452 -= 255;
                v114 = *v459;
                *v459 = (char *)*v459 + 1;
                *v114 = -1;
              }

              v115 = *v459;
              *v459 = (char *)*v459 + 1;
              *v115 = v452;
            }

            *v460 += v457;
            *v458 = *v460;
            v104 = 0;
          }
        }

        if ( !v104 )
        {
          continue;
        }

LABEL_xA36F2:
        if ( v697 != fillOutput )
        {
          v209 = nullptr;
          goto LABEL_xA3B58;
        }

        v263 = v238[0] - (_DWORD)v237;
        v262 = (v238[0] - (int)v237 + 240) / 255u;
        v261 = v238[0] - (_DWORD)v237 + v262 + 1;
        v260 = v689 - 3;
        v236 = v690;
        if ( v689 - 3 >= &v690[v261] )
        {
          v259 = v260 - &v236[v261];
          v258 = 255 * v259 + 18;
          if ( v258 < v573 )
          {
            v573 = v258;
          }

          if ( v573 + v689 - v236 - v261 + 2 > 11 )
          {
            v257 = (char **)v238;
            v256 = (void **)&v236;
            v255 = &v237;
            v254 = v573;
            v253 = v235;
            v252 = 0;
            v251 = (unsigned int)v689;
            v214 = v236++;
            v250 = v214;
            v249 = v238[0] - (_DWORD)v237;
            if ( (unsigned int)(v238[0] - (_DWORD)v237) <= 14 )
            {
              *v250 = 16 * v249;
            }
            else
            {
              v248 = v249 - 15;
              *v250 = -16;
              while ( v248 > 254 )
              {
                v215 = *v256;
                *v256 = (char *)*v256 + 1;
                *v215 = -1;
                v248 -= 255;
              }

              v216 = *v256;
              *v256 = (char *)*v256 + 1;
              *v216 = v248;
            }

            v217 = *v255;
            v218 = (char *)*v256 + v249;
            v247 = *v256;
            v246 = v217;
            v245 = v218;
            v244 = v247;
            v243 = v217;
            v242 = (unsigned int)v218;
            do
            {
              v219 = v244;
              v220 = *((_DWORD *)v243 + 1);
              *v244 = *(_DWORD *)v243;
              v219[1] = v220;
              v244 += 2;
              v243 += 8;
            }
            while ( v242 > (unsigned int)v244 );

            *v256 = (char *)*v256 + v249;
            v111 = __OFSUB__(*v257, v253);
            LZ4_writeLE16_0(*v256, *(_WORD *)v257 - v253);
            *v256 = (char *)*v256 + 2;
            v249 = v254 - 4;
            if ( !v252 || v251 >= (unsigned int)*v256 + v249 / 255 + 6 )
            {
              if ( v249 <= 14 )
              {
                *v250 += v249;
              }
              else
              {
                *v250 += 15;
                for ( v249 -= 15; v249 >= 510; v249 -= 510 )
                {
                  v221 = *v256;
                  *v256 = (char *)*v256 + 1;
                  *v221 = -1;
                  v222 = *v256;
                  *v256 = (char *)*v256 + 1;
                  *v222 = -1;
                }

                if ( v249 > 254 )
                {
                  v249 -= 255;
                  v223 = *v256;
                  *v256 = (char *)*v256 + 1;
                  *v223 = -1;
                }

                v224 = *v256;
                *v256 = (char *)*v256 + 1;
                *v224 = v249;
              }

              *v257 += v254;
              *v255 = *v257;
            }
          }
        }

        break;
      }

      ++v238[0];
    }
  }

  v267 = v693 - v237;
  v266 = (v693 - v237 + 240) / 255u;
  v265 = v693 - v237 + v266 + 1;
  if ( v697 == fillOutput )
  {
    v689 += 5;
  }

  if ( v697 == notLimited || &v236[v265] <= v689 )
  {
    goto LABEL_xA35FE;
  }

  if ( v697 != limitedOutput )
  {
    v266 = (unsigned int)(v689 - v236 + 240) >> 8;
    v267 = v689 - v236 - 1 - v266;

LABEL_xA35FE:
    v238[0] = &v237[v267];
    if ( v267 <= 14 )
    {
      v213 = v236++;
      *v213 = 16 * v267;
    }
    else
    {
      v264 = v267 - 15;
      v210 = v236++;
      *v210 = -16;
      while ( v264 > 254 )
      {
        v211 = v236++;
        *v211 = -1;
        v264 -= 255;
      }

      v212 = v236++;
      *v212 = v264;
    }

    memcpy(v236, v237, v267);
    v236 += v267;
    *v700 = v238[0] - (_DWORD)v702;
    v209 = (char *)(v236 - v701);
    goto LABEL_xA3B58;
  }

  v209 = nullptr;

LABEL_xA3B58:
  v241 = (int)v209;

LABEL_xA3BB2:
  if ( v241 <= 0 )
  {
    v711->dirty = 1;
  }

  return v241;
}
