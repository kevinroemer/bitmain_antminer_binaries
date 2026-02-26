int __cdecl LZ4_compress_fast_continue(
        LZ4_stream_t *LZ4_stream,
        const char *source,
        char *dest,
        int inputSize,
        int maxOutputSize,
        int acceleration)
{
  const LZ4_byte *v6; // r3
  int v8; // r3
  U32 v9; // r4
  char *v10; // r3
  char *v11; // r3
  char *v12; // r3
  int v13; // r2
  reg_t v14; // r4
  unsigned int v15; // r2
  reg_t v16; // r4
  int v17; // r4
  char *v18; // r1
  U32 v19; // r4
  char *v20; // r3
  char *v21; // r3
  char *v22; // r3
  char *v23; // r3
  char *v24; // r3
  int v25; // r3
  U32 v26; // r4
  char *v27; // r3
  char *v28; // r3
  char *v29; // r3
  int v30; // r2
  reg_t ARCH; // r4
  unsigned int v32; // r2
  reg_t v33; // r4
  int v34; // r4
  char *v35; // r1
  U32 v36; // r4
  char *v37; // r3
  char *v38; // r3
  char *v39; // r3
  char *v40; // r3
  char *v41; // r3
  int v42; // r3
  const LZ4_byte *v43; // r3
  const LZ4_byte *v44; // r3
  int v45; // r3
  U32 v46; // r4
  char *v47; // r3
  char *v48; // r3
  char *v49; // r3
  int v50; // r2
  reg_t v51; // r4
  unsigned int v52; // r2
  reg_t v53; // r4
  int v54; // r4
  reg_t v55; // r4
  unsigned int v56; // r2
  reg_t v57; // r4
  int v58; // r4
  reg_t v59; // r4
  unsigned int v60; // r2
  reg_t v61; // r4
  int v62; // r4
  char *v63; // r1
  LZ4_u32 v64; // r3
  U32 v65; // r4
  char *v66; // r3
  char *v67; // r3
  char *v68; // r3
  char *v69; // r3
  char *v70; // r3
  int v71; // r3
  const char *v72; // r3
  const char *v73; // r3
  int v74; // r3
  LZ4_u32 v75; // r3
  U32 v76; // r4
  char *v77; // r3
  char *v78; // r3
  char *v79; // r3
  int v80; // r2
  reg_t v81; // r4
  unsigned int v82; // r2
  reg_t v83; // r4
  int v84; // r4
  reg_t v85; // r4
  unsigned int v86; // r2
  reg_t v87; // r4
  int v88; // r4
  reg_t v89; // r4
  unsigned int v90; // r2
  reg_t v91; // r4
  int v92; // r4
  char *v93; // r1
  LZ4_u32 v94; // r3
  LZ4_u32 v95; // r3
  U32 v96; // r4
  char *v97; // r3
  char *v98; // r3
  char *v99; // r3
  char *v100; // r3
  char *v101; // r3
  int v102; // r3
  const LZ4_byte *v103; // r3
  const LZ4_byte *v104; // r3
  int v105; // r3
  U32 v106; // r4
  char *v107; // r3
  char *v108; // r3
  char *v109; // r3
  int v110; // r2
  reg_t v111; // r4
  unsigned int v112; // r2
  reg_t v113; // r4
  int v114; // r4
  reg_t v115; // r4
  unsigned int v116; // r2
  reg_t v117; // r4
  int v118; // r4
  reg_t v119; // r4
  unsigned int v120; // r2
  reg_t v121; // r4
  int v122; // r4
  char *v123; // r1
  LZ4_u32 v124; // r2
  U32 v125; // r4
  char *v126; // r3
  char *v127; // r3
  char *v128; // r3
  char *v129; // r3
  char *v130; // r2
  int v131; // r3
  const LZ4_byte *v132; // r2
  const LZ4_byte *v133; // r2
  int v134; // r2
  U32 v135; // r4
  char *v136; // r2
  char *v137; // r2
  char *v138; // r2
  int v139; // r2
  reg_t v140; // r4
  unsigned int v141; // r2
  reg_t v142; // r4
  int v143; // r4
  reg_t v144; // r4
  unsigned int v145; // r2
  reg_t v146; // r4
  int v147; // r4
  reg_t v148; // r4
  unsigned int v149; // r2
  reg_t v150; // r4
  int v151; // r4
  char *v152; // r1
  LZ4_u32 v153; // r2
  U32 v154; // r4
  char *v155; // r2
  char *v156; // r2
  char *v157; // r2
  char *v158; // r2
  char *v159; // r2
  unsigned int v164; // [sp+18h] [bp+18h]
  size_t v165; // [sp+1Ch] [bp+1Ch]
  __int16 v166; // [sp+5Ch] [bp+5Ch]
  unsigned int v167; // [sp+74h] [bp+74h]
  U32 v168; // [sp+78h] [bp+78h]
  reg_t v169; // [sp+16Ch] [bp+16Ch]
  reg_t v170; // [sp+170h] [bp+170h]
  unsigned __int8 *v171; // [sp+174h] [bp+174h]
  unsigned __int8 *v172; // [sp+17Ch] [bp+17Ch]
  unsigned __int8 *v173; // [sp+180h] [bp+180h]
  reg_t v174; // [sp+188h] [bp+188h]
  reg_t v175; // [sp+18Ch] [bp+18Ch]
  const char *v176; // [sp+198h] [bp+198h]
  unsigned __int8 *v177; // [sp+19Ch] [bp+19Ch]
  unsigned int v178; // [sp+1A0h] [bp+1A0h]
  unsigned int v179; // [sp+1A0h] [bp+1A0h]
  reg_t v180; // [sp+1A4h] [bp+1A4h]
  reg_t v181; // [sp+1A8h] [bp+1A8h]
  unsigned __int8 *v182; // [sp+1ACh] [bp+1ACh]
  unsigned __int8 *v183; // [sp+1B4h] [bp+1B4h]
  unsigned __int8 *v184; // [sp+1B8h] [bp+1B8h]
  const char *v185; // [sp+1BCh] [bp+1BCh]
  const char *v186; // [sp+1C4h] [bp+1C4h]
  char *v187; // [sp+1C8h] [bp+1C8h]
  int v188; // [sp+1D8h] [bp+1D8h]
  char *v189; // [sp+1DCh] [bp+1DCh]
  unsigned int v190; // [sp+1E0h] [bp+1E0h]
  LZ4_u32 v191; // [sp+224h] [bp+224h]
  unsigned int v192; // [sp+23Ch] [bp+23Ch]
  U32 v193; // [sp+240h] [bp+240h]
  int v194; // [sp+244h] [bp+244h]
  int v195; // [sp+248h] [bp+248h]
  const char *v196; // [sp+24Ch] [bp+24Ch]
  const char *v197; // [sp+280h] [bp+280h]
  U32 v198; // [sp+294h] [bp+294h]
  const char *v199; // [sp+2ECh] [bp+2ECh]
  U16 v200; // [sp+2F0h] [bp+2F0h]
  char *v201; // [sp+2F4h] [bp+2F4h]
  char *v202; // [sp+2F8h] [bp+2F8h]
  char *v203; // [sp+2F8h] [bp+2F8h]
  char *v204; // [sp+2F8h] [bp+2F8h]
  char *v205; // [sp+2F8h] [bp+2F8h]
  void *v206; // [sp+2F8h] [bp+2F8h]
  const LZ4_byte *v207; // [sp+2FCh] [bp+2FCh]
  const char *v208; // [sp+300h] [bp+300h]
  const char *v209; // [sp+304h] [bp+304h]
  const char *v210; // [sp+30Ch] [bp+30Ch]
  const LZ4_byte *v211; // [sp+310h] [bp+310h]
  LZ4_u32 v212; // [sp+320h] [bp+320h]
  const LZ4_byte *v213; // [sp+324h] [bp+324h]
  const LZ4_stream_t_internal *v214; // [sp+328h] [bp+328h]
  const char *v215; // [sp+32Ch] [bp+32Ch]
  LZ4_u32 v216; // [sp+330h] [bp+330h]
  const char *v217; // [sp+334h] [bp+334h]
  const char *v218; // [sp+334h] [bp+334h]
  unsigned int v219; // [sp+388h] [bp+388h]
  size_t v220; // [sp+38Ch] [bp+38Ch]
  __int16 v221; // [sp+3CCh] [bp+3CCh]
  unsigned int v222; // [sp+3E4h] [bp+3E4h]
  U32 v223; // [sp+3E8h] [bp+3E8h]
  reg_t v224; // [sp+4DCh] [bp+4DCh]
  reg_t v225; // [sp+4E0h] [bp+4E0h]
  unsigned __int8 *v226; // [sp+4E4h] [bp+4E4h]
  unsigned __int8 *v227; // [sp+4ECh] [bp+4ECh]
  unsigned __int8 *v228; // [sp+4F0h] [bp+4F0h]
  reg_t v229; // [sp+4F8h] [bp+4F8h]
  reg_t v230; // [sp+4FCh] [bp+4FCh]
  const char *v231; // [sp+508h] [bp+508h]
  unsigned __int8 *v232; // [sp+50Ch] [bp+50Ch]
  unsigned int v233; // [sp+510h] [bp+510h]
  unsigned int v234; // [sp+510h] [bp+510h]
  reg_t v235; // [sp+514h] [bp+514h]
  reg_t v236; // [sp+518h] [bp+518h]
  unsigned __int8 *v237; // [sp+51Ch] [bp+51Ch]
  unsigned __int8 *v238; // [sp+524h] [bp+524h]
  unsigned __int8 *v239; // [sp+528h] [bp+528h]
  const char *v240; // [sp+52Ch] [bp+52Ch]
  const char *v241; // [sp+534h] [bp+534h]
  char *v242; // [sp+538h] [bp+538h]
  int v243; // [sp+548h] [bp+548h]
  char *v244; // [sp+54Ch] [bp+54Ch]
  unsigned int v245; // [sp+550h] [bp+550h]
  LZ4_u32 v246; // [sp+594h] [bp+594h]
  unsigned int v247; // [sp+5ACh] [bp+5ACh]
  U32 v248; // [sp+5B0h] [bp+5B0h]
  int v249; // [sp+5B4h] [bp+5B4h]
  int v250; // [sp+5B8h] [bp+5B8h]
  const char *v251; // [sp+5BCh] [bp+5BCh]
  const char *v252; // [sp+5F0h] [bp+5F0h]
  U32 v253; // [sp+604h] [bp+604h]
  const char *v254; // [sp+65Ch] [bp+65Ch]
  U16 v255; // [sp+660h] [bp+660h]
  char *v256; // [sp+664h] [bp+664h]
  char *v257; // [sp+668h] [bp+668h]
  char *v258; // [sp+668h] [bp+668h]
  char *v259; // [sp+668h] [bp+668h]
  char *v260; // [sp+668h] [bp+668h]
  char *v261; // [sp+668h] [bp+668h]
  const LZ4_byte *v262; // [sp+66Ch] [bp+66Ch]
  const char *v263; // [sp+670h] [bp+670h]
  const char *v264; // [sp+674h] [bp+674h]
  const char *v265; // [sp+67Ch] [bp+67Ch]
  const LZ4_byte *v266; // [sp+680h] [bp+680h]
  LZ4_u32 v267; // [sp+684h] [bp+684h]
  LZ4_u32 v268; // [sp+690h] [bp+690h]
  const LZ4_byte *v269; // [sp+694h] [bp+694h]
  const LZ4_stream_t_internal *v270; // [sp+698h] [bp+698h]
  const char *v271; // [sp+69Ch] [bp+69Ch]
  LZ4_u32 v272; // [sp+6A0h] [bp+6A0h]
  const char *v273; // [sp+6A4h] [bp+6A4h]
  const char *v274; // [sp+6A4h] [bp+6A4h]
  unsigned int v275; // [sp+6F8h] [bp+6F8h]
  size_t v276; // [sp+6FCh] [bp+6FCh]
  LZ4_u32 v277; // [sp+73Ch] [bp+73Ch]
  unsigned int v278; // [sp+754h] [bp+754h]
  U32 v279; // [sp+758h] [bp+758h]
  reg_t v280; // [sp+84Ch] [bp+84Ch]
  reg_t v281; // [sp+850h] [bp+850h]
  unsigned __int8 *v282; // [sp+854h] [bp+854h]
  unsigned __int8 *v283; // [sp+85Ch] [bp+85Ch]
  unsigned __int8 *v284; // [sp+860h] [bp+860h]
  reg_t v285; // [sp+868h] [bp+868h]
  reg_t v286; // [sp+86Ch] [bp+86Ch]
  const char *v287; // [sp+878h] [bp+878h]
  unsigned __int8 *v288; // [sp+87Ch] [bp+87Ch]
  unsigned int v289; // [sp+880h] [bp+880h]
  unsigned int v290; // [sp+880h] [bp+880h]
  reg_t v291; // [sp+884h] [bp+884h]
  reg_t v292; // [sp+888h] [bp+888h]
  unsigned __int8 *v293; // [sp+88Ch] [bp+88Ch]
  unsigned __int8 *v294; // [sp+894h] [bp+894h]
  unsigned __int8 *v295; // [sp+898h] [bp+898h]
  const char *v296; // [sp+89Ch] [bp+89Ch]
  const char *v297; // [sp+8A4h] [bp+8A4h]
  char *v298; // [sp+8A8h] [bp+8A8h]
  int v299; // [sp+8B8h] [bp+8B8h]
  char *v300; // [sp+8BCh] [bp+8BCh]
  unsigned int v301; // [sp+8C0h] [bp+8C0h]
  LZ4_u32 v302; // [sp+904h] [bp+904h]
  unsigned int v303; // [sp+91Ch] [bp+91Ch]
  U32 v304; // [sp+920h] [bp+920h]
  int v305; // [sp+924h] [bp+924h]
  int v306; // [sp+928h] [bp+928h]
  const char *v307; // [sp+92Ch] [bp+92Ch]
  const char *v308; // [sp+960h] [bp+960h]
  U32 v309; // [sp+974h] [bp+974h]
  const char *v310; // [sp+9CCh] [bp+9CCh]
  U16 v311; // [sp+9D0h] [bp+9D0h]
  char *v312; // [sp+9D4h] [bp+9D4h]
  char *v313; // [sp+9D8h] [bp+9D8h]
  char *v314; // [sp+9D8h] [bp+9D8h]
  char *v315; // [sp+9D8h] [bp+9D8h]
  char *v316; // [sp+9D8h] [bp+9D8h]
  char *v317; // [sp+9D8h] [bp+9D8h]
  const char *v318; // [sp+9DCh] [bp+9DCh]
  const char *v319; // [sp+9E0h] [bp+9E0h]
  const char *v320; // [sp+9E4h] [bp+9E4h]
  const char *v321; // [sp+9ECh] [bp+9ECh]
  const char *v322; // [sp+9F0h] [bp+9F0h]
  LZ4_u32 v323; // [sp+9FCh] [bp+9FCh]
  LZ4_u32 v324; // [sp+A00h] [bp+A00h]
  const char *dictionary; // [sp+A04h] [bp+A04h]
  const LZ4_stream_t_internal *v326; // [sp+A08h] [bp+A08h]
  const char *v327; // [sp+A0Ch] [bp+A0Ch]
  LZ4_u32 v328; // [sp+A10h] [bp+A10h]
  const char *v329; // [sp+A14h] [bp+A14h]
  const char *v330; // [sp+A14h] [bp+A14h]
  unsigned int v331; // [sp+A68h] [bp+A68h]
  size_t v332; // [sp+A6Ch] [bp+A6Ch]
  __int16 v333; // [sp+AACh] [bp+AACh]
  unsigned int v334; // [sp+AC4h] [bp+AC4h]
  U32 v335; // [sp+AC8h] [bp+AC8h]
  reg_t v336; // [sp+BBCh] [bp+BBCh]
  reg_t v337; // [sp+BC0h] [bp+BC0h]
  unsigned __int8 *v338; // [sp+BC4h] [bp+BC4h]
  unsigned __int8 *v339; // [sp+BCCh] [bp+BCCh]
  unsigned __int8 *v340; // [sp+BD0h] [bp+BD0h]
  reg_t v341; // [sp+BD8h] [bp+BD8h]
  reg_t v342; // [sp+BDCh] [bp+BDCh]
  const char *v343; // [sp+BE8h] [bp+BE8h]
  unsigned __int8 *v344; // [sp+BECh] [bp+BECh]
  unsigned int v345; // [sp+BF0h] [bp+BF0h]
  unsigned int v346; // [sp+BF0h] [bp+BF0h]
  reg_t v347; // [sp+BF4h] [bp+BF4h]
  reg_t v348; // [sp+BF8h] [bp+BF8h]
  unsigned __int8 *v349; // [sp+BFCh] [bp+BFCh]
  unsigned __int8 *v350; // [sp+C04h] [bp+C04h]
  unsigned __int8 *v351; // [sp+C08h] [bp+C08h]
  const char *v352; // [sp+C0Ch] [bp+C0Ch]
  const char *v353; // [sp+C14h] [bp+C14h]
  char *v354; // [sp+C18h] [bp+C18h]
  int v355; // [sp+C28h] [bp+C28h]
  char *v356; // [sp+C2Ch] [bp+C2Ch]
  unsigned int v357; // [sp+C30h] [bp+C30h]
  LZ4_u32 v358; // [sp+C74h] [bp+C74h]
  unsigned int v359; // [sp+C8Ch] [bp+C8Ch]
  U32 v360; // [sp+C90h] [bp+C90h]
  int v361; // [sp+C94h] [bp+C94h]
  int v362; // [sp+C98h] [bp+C98h]
  const char *v363; // [sp+C9Ch] [bp+C9Ch]
  const char *v364; // [sp+CD0h] [bp+CD0h]
  U32 v365; // [sp+CE4h] [bp+CE4h]
  const char *v366; // [sp+D3Ch] [bp+D3Ch]
  U16 v367; // [sp+D40h] [bp+D40h]
  char *v368; // [sp+D44h] [bp+D44h]
  char *v369; // [sp+D48h] [bp+D48h]
  char *v370; // [sp+D48h] [bp+D48h]
  char *v371; // [sp+D48h] [bp+D48h]
  char *v372; // [sp+D48h] [bp+D48h]
  char *v373; // [sp+D48h] [bp+D48h]
  const LZ4_byte *v374; // [sp+D4Ch] [bp+D4Ch]
  const char *v375; // [sp+D50h] [bp+D50h]
  const char *v376; // [sp+D54h] [bp+D54h]
  const char *v377; // [sp+D5Ch] [bp+D5Ch]
  const LZ4_byte *v378; // [sp+D60h] [bp+D60h]
  LZ4_u32 v379; // [sp+D70h] [bp+D70h]
  const LZ4_byte *v380; // [sp+D74h] [bp+D74h]
  const LZ4_stream_t_internal *v381; // [sp+D78h] [bp+D78h]
  const char *v382; // [sp+D7Ch] [bp+D7Ch]
  LZ4_u32 v383; // [sp+D80h] [bp+D80h]
  const char *v384; // [sp+D84h] [bp+D84h]
  const char *v385; // [sp+D84h] [bp+D84h]
  unsigned int v386; // [sp+DD8h] [bp+DD8h]
  size_t v387; // [sp+DDCh] [bp+DDCh]
  LZ4_u32 v388; // [sp+E1Ch] [bp+E1Ch]
  U32 v389; // [sp+E38h] [bp+E38h]
  reg_t v390; // [sp+F2Ch] [bp+F2Ch]
  reg_t v391; // [sp+F30h] [bp+F30h]
  unsigned __int8 *v392; // [sp+F34h] [bp+F34h]
  unsigned __int8 *v393; // [sp+F3Ch] [bp+F3Ch]
  unsigned __int8 *v394; // [sp+F40h] [bp+F40h]
  unsigned int v395; // [sp+F60h] [bp+F60h]
  const char *v396; // [sp+F84h] [bp+F84h]
  char *v397; // [sp+F88h] [bp+F88h]
  int v398; // [sp+F98h] [bp+F98h]
  char *v399; // [sp+F9Ch] [bp+F9Ch]
  unsigned int v400; // [sp+FA0h] [bp+FA0h]
  LZ4_u32 v401; // [sp+FE4h] [bp+FE4h]
  unsigned int v402; // [sp+FFCh] [bp+FFCh]
  U32 v403; // [sp+1000h] [bp+1000h]
  int v404; // [sp+1004h] [bp+1004h]
  int v405; // [sp+1008h] [bp+1008h]
  const char *v406; // [sp+100Ch] [bp+100Ch]
  const char *v407; // [sp+1040h] [bp+1040h]
  U32 v408; // [sp+1054h] [bp+1054h]
  const char *v409; // [sp+10ACh] [bp+10ACh]
  char *v410; // [sp+10B4h] [bp+10B4h]
  char *v411; // [sp+10B8h] [bp+10B8h]
  char *v412; // [sp+10B8h] [bp+10B8h]
  char *v413; // [sp+10B8h] [bp+10B8h]
  char *v414; // [sp+10B8h] [bp+10B8h]
  void *v415; // [sp+10B8h] [bp+10B8h]
  const char *v416; // [sp+10C4h] [bp+10C4h]
  const char *v417; // [sp+10CCh] [bp+10CCh]
  const LZ4_stream_t_internal *dictCtx; // [sp+10E8h] [bp+10E8h]
  const char *v419; // [sp+10ECh] [bp+10ECh]
  LZ4_u32 currentOffset; // [sp+10F0h] [bp+10F0h]
  const char *v421; // [sp+10F4h] [bp+10F4h]
  const char *v422; // [sp+10F4h] [bp+10F4h]
  unsigned int v423; // [sp+1148h] [bp+1148h]
  size_t v424; // [sp+114Ch] [bp+114Ch]
  LZ4_u32 v425; // [sp+118Ch] [bp+118Ch]
  U32 v426; // [sp+11A8h] [bp+11A8h]
  reg_t v427; // [sp+129Ch] [bp+129Ch]
  reg_t v428; // [sp+12A0h] [bp+12A0h]
  unsigned __int8 *v429; // [sp+12A4h] [bp+12A4h]
  unsigned __int8 *v430; // [sp+12ACh] [bp+12ACh]
  unsigned __int8 *v431; // [sp+12B0h] [bp+12B0h]
  unsigned int v432; // [sp+12D0h] [bp+12D0h]
  const char *v433; // [sp+12F4h] [bp+12F4h]
  char *v434; // [sp+12F8h] [bp+12F8h]
  int v435; // [sp+1308h] [bp+1308h]
  char *v436; // [sp+130Ch] [bp+130Ch]
  unsigned int v437; // [sp+1310h] [bp+1310h]
  LZ4_u32 v438; // [sp+1354h] [bp+1354h]
  unsigned int v439; // [sp+136Ch] [bp+136Ch]
  U32 v440; // [sp+1370h] [bp+1370h]
  int v441; // [sp+1374h] [bp+1374h]
  int v442; // [sp+1378h] [bp+1378h]
  const char *v443; // [sp+137Ch] [bp+137Ch]
  const char *v444; // [sp+13B0h] [bp+13B0h]
  U32 v445; // [sp+13C4h] [bp+13C4h]
  char *v446; // [sp+1424h] [bp+1424h]
  char *v447; // [sp+1428h] [bp+1428h]
  char *v448; // [sp+1428h] [bp+1428h]
  char *v449; // [sp+1428h] [bp+1428h]
  char *v450; // [sp+1428h] [bp+1428h]
  void *v451; // [sp+1428h] [bp+1428h]
  const char *v452; // [sp+1434h] [bp+1434h]
  const char *v453; // [sp+143Ch] [bp+143Ch]
  LZ4_u32 v454; // [sp+1444h] [bp+1444h]
  LZ4_u32 dictSize; // [sp+1450h] [bp+1450h]
  const LZ4_stream_t_internal *v456; // [sp+1458h] [bp+1458h]
  const char *v457; // [sp+145Ch] [bp+145Ch]
  LZ4_u32 v458; // [sp+1460h] [bp+1460h]
  const char *v459; // [sp+1464h] [bp+1464h]
  const char *v460; // [sp+1464h] [bp+1464h]
  const char *sourceEnd; // [sp+14B4h] [bp+14B4h]
  int result; // [sp+14C0h] [bp+14C0h]
  const char *dictEnd; // [sp+14C4h] [bp+14C4h]

  if ( LZ4_stream->internal_donotuse.dictSize )
  {
    v6 = &LZ4_stream->internal_donotuse.dictionary[LZ4_stream->internal_donotuse.dictSize];
  }
  else
  {
    v6 = nullptr;
  }

  dictEnd = (const char *)v6;
  LZ4_renormDictT((LZ4_stream_t_internal *)LZ4_stream, inputSize);
  if ( acceleration <= 0 )
  {
    acceleration = 1;
  }

  if ( acceleration > 65537 )
  {
    acceleration = 65537;
  }

  if ( LZ4_stream->internal_donotuse.dictSize <= 3
    && dictEnd != source
    && inputSize > 0
    && !LZ4_stream->internal_donotuse.dictCtx )
  {
    LZ4_stream->internal_donotuse.dictSize = 0;
    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)source;
    dictEnd = source;
  }

  sourceEnd = &source[inputSize];
  if ( LZ4_stream->internal_donotuse.dictionary < (const LZ4_byte *)&source[inputSize] && sourceEnd < dictEnd )
  {
    LZ4_stream->internal_donotuse.dictSize = dictEnd - sourceEnd;
    if ( LZ4_stream->internal_donotuse.dictSize > 65536 )
    {
      LZ4_stream->internal_donotuse.dictSize = 65536;
    }

    if ( LZ4_stream->internal_donotuse.dictSize <= 3 )
    {
      LZ4_stream->internal_donotuse.dictSize = 0;
    }

    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)&dictEnd[-LZ4_stream->internal_donotuse.dictSize];
  }

  if ( dictEnd == source )
  {
    if ( LZ4_stream->internal_donotuse.dictSize >= 65536
      || LZ4_stream->internal_donotuse.dictSize >= LZ4_stream->internal_donotuse.currentOffset )
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          currentOffset = LZ4_stream->internal_donotuse.currentOffset;
          v419 = &source[-currentOffset];
          dictCtx = LZ4_stream->internal_donotuse.dictCtx;
          LZ4_stream->internal_donotuse.dictionary;
          v417 = source;
          v416 = &source[inputSize - 11];
          v411 = dest;
          v410 = &dest[maxOutputSize];
          v409 = &source[-LZ4_stream->internal_donotuse.dictSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = currentOffset;
            v421 = source + 1;
            v408 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x88A12:
            v406 = v421;
            v405 = 1;
            v404 = acceleration << 6;
            while ( 1 )
            {
              v403 = v408;
              v402 = v406 - v419;
              v401 = LZ4_stream->internal_donotuse.hashTable[v408];
              v422 = v406;
              v406 += v405;
              v25 = v404++;
              v405 = v25 >> 6;
              if ( v416 < v406 )
              {
                break;
              }

              v407 = &v419[v401];
              v408 = (-1640531535 * LZ4_read32(v406)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v403] = v402;
              if ( v402 <= v401 + 65535 )
              {
                v26 = LZ4_read32(v407);
                if ( v26 == LZ4_read32(v422) )
                {
                  while ( v407 > v409 && v422 > v417 && *((unsigned __int8 *)v422 - 1) == *((unsigned __int8 *)v407 - 1) )
                  {
                    --v422;
                    --v407;
                  }

                  v400 = v422 - v417;
                  v27 = v411;
                  v412 = v411 + 1;
                  v399 = v27;
                  if ( v410 < &v412[v400 + 8 + v400 / 255] )
                  {
                    return 0;
                  }

                  if ( v400 <= 14 )
                  {
                    *v27 = 16 * v400;
                  }
                  else
                  {
                    v398 = v400 - 15;
                    *v27 = -16;
                    while ( v398 > 254 )
                    {
                      v28 = v412++;
                      *v28 = -1;
                      v398 -= 255;
                    }

                    v29 = v412++;
                    *v29 = v398;
                  }

                  v397 = v412;
                  v396 = v417;
                  do
                  {
                    v30 = *((_DWORD *)v396 + 1);
                    *(_DWORD *)v397 = *(_DWORD *)v396;
                    *((_DWORD *)v397 + 1) = v30;
                    v397 += 8;
                    v396 += 8;
                  }
                  while ( &v412[v400] > v397 );

                  v413 = &v412[v400];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v413, (_WORD)v422 - (_WORD)v407);
                    v411 = v413 + 2;
                    v394 = (unsigned __int8 *)(v422 + 4);
                    v393 = (unsigned __int8 *)(v407 + 4);
                    v392 = (unsigned __int8 *)(v422 + 4);
                    if ( v422 + 4 >= &source[inputSize - 8] )
                    {
                      goto LABEL_x897E4;
                    }

                    ARCH = LZ4_read_ARCH(v393);
                    v391 = LZ4_read_ARCH(v394) ^ ARCH;
                    if ( v391 )
                    {
                      v32 = LZ4_NbCommonBytes(v391);
                    }
                    else
                    {
                      v394 = (unsigned __int8 *)(v422 + 8);
                      v393 = (unsigned __int8 *)(v407 + 8);

LABEL_x897E4:
                      while ( v394 < (unsigned __int8 *)&source[inputSize - 8] )
                      {
                        v33 = LZ4_read_ARCH(v393);
                        v390 = LZ4_read_ARCH(v394) ^ v33;
                        if ( v390 )
                        {
                          v32 = &v394[LZ4_NbCommonBytes(v390)] - v392;
                          goto LABEL_x8988E;
                        }

                        v394 += 4;
                        v393 += 4;
                      }

                      if ( v394 < (unsigned __int8 *)&source[inputSize - 6] )
                      {
                        v34 = LZ4_read16(v393);
                        if ( v34 == LZ4_read16(v394) )
                        {
                          v394 += 2;
                          v393 += 2;
                        }
                      }

                      if ( &source[inputSize - 5] > (const char *)v394 && *v393 == *v394 )
                      {
                        ++v394;
                      }

                      v32 = v394 - v392;
                    }

LABEL_x8988E:
                    v422 += v32 + 4;
                    if ( v410 < &v411[(v32 + 240) / 255 + 6] )
                    {
                      return 0;
                    }

                    if ( v32 <= 14 )
                    {
                      *v399 += v32;
                    }
                    else
                    {
                      *v399 += 15;
                      v395 = v32 - 15;
                      LZ4_write32(v411, 4294967295u);
                      while ( v395 >= 1020 )
                      {
                        v411 += 4;
                        LZ4_write32(v411, 4294967295u);
                        v395 -= 1020;
                      }

                      v35 = &v411[v395 / 255];
                      v411 = v35 + 1;
                      *v35 = v395 % 255;
                    }

                    v417 = v422;
                    if ( v416 <= v422 )
                    {
                      goto LABEL_x8A532;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v422 - 2)) >> 20] = v422 - 2 - v419;
                    v389 = (-1640531535 * LZ4_read32(v422)) >> 20;
                    v388 = LZ4_stream->internal_donotuse.hashTable[v389];
                    v407 = &v419[v388];
                    LZ4_stream->internal_donotuse.hashTable[v389] = v422 - v419;
                    if ( v422 - v419 > v388 + 65535 )
                    {
                      break;
                    }

                    v36 = LZ4_read32(v407);
                    if ( v36 != LZ4_read32(v422) )
                    {
                      break;
                    }

                    v37 = v411;
                    v413 = v411 + 1;
                    v399 = v37;
                    *v37 = 0;
                  }

                  v421 = v422 + 1;
                  v408 = (-1640531535 * LZ4_read32(v421)) >> 20;
                  goto LABEL_x88A12;
                }
              }
            }
          }

LABEL_x8A532:
          v387 = &source[inputSize] - v417;
          if ( v410 >= &v411[v387 + 1 + (v387 + 240) / 255] )
          {
            if ( v387 <= 14 )
            {
              v41 = v411;
              v415 = v411 + 1;
              *v41 = 16 * v387;
            }
            else
            {
              v386 = v387 - 15;
              v38 = v411;
              v414 = v411 + 1;
              *v38 = -16;
              while ( v386 > 254 )
              {
                v39 = v414++;
                *v39 = -1;
                v386 -= 255;
              }

              v40 = v414;
              v415 = v414 + 1;
              *v40 = v386;
            }

            memcpy(v415, v417, v387);
            return (_BYTE *)v415 + v387 - dest;
          }
          else
          {
            return 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          return 1;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }

    else if ( (unsigned int)inputSize <= 2113929216 )
    {
      if ( inputSize )
      {
        v458 = LZ4_stream->internal_donotuse.currentOffset;
        v457 = &source[-v458];
        v456 = LZ4_stream->internal_donotuse.dictCtx;
        dictSize = LZ4_stream->internal_donotuse.dictSize;
        v454 = v458 - dictSize;
        LZ4_stream->internal_donotuse.dictionary;
        v453 = source;
        v452 = &source[inputSize - 11];
        v447 = dest;
        v446 = &dest[maxOutputSize];
        LZ4_stream->internal_donotuse.dictSize = dictSize + inputSize;
        LZ4_stream->internal_donotuse.currentOffset += inputSize;
        LZ4_stream->internal_donotuse.tableType = 2;
        if ( inputSize >= 13 )
        {
          LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v458;
          v459 = source + 1;
          v445 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x859B6:
          v443 = v459;
          v442 = 1;
          v441 = acceleration << 6;
          while ( 1 )
          {
            v440 = v445;
            v439 = v443 - v457;
            v438 = LZ4_stream->internal_donotuse.hashTable[v445];
            v460 = v443;
            v443 += v442;
            v8 = v441++;
            v442 = v8 >> 6;
            if ( v452 < v443 )
            {
              break;
            }

            v444 = &v457[v438];
            v445 = (-1640531535 * LZ4_read32(v443)) >> 20;
            LZ4_stream->internal_donotuse.hashTable[v440] = v439;
            if ( v454 <= v438 && v439 <= v438 + 65535 )
            {
              v9 = LZ4_read32(v444);
              if ( v9 == LZ4_read32(v460) )
              {
                while ( v444 > &source[-dictSize]
                     && v460 > v453
                     && *((unsigned __int8 *)v460 - 1) == *((unsigned __int8 *)v444 - 1) )
                {
                  --v460;
                  --v444;
                }

                v437 = v460 - v453;
                v10 = v447;
                v448 = v447 + 1;
                v436 = v10;
                if ( v446 < &v448[v437 + 8 + v437 / 255] )
                {
                  return 0;
                }

                if ( v437 <= 14 )
                {
                  *v10 = 16 * v437;
                }
                else
                {
                  v435 = v437 - 15;
                  *v10 = -16;
                  while ( v435 > 254 )
                  {
                    v11 = v448++;
                    *v11 = -1;
                    v435 -= 255;
                  }

                  v12 = v448++;
                  *v12 = v435;
                }

                v434 = v448;
                v433 = v453;
                do
                {
                  v13 = *((_DWORD *)v433 + 1);
                  *(_DWORD *)v434 = *(_DWORD *)v433;
                  *((_DWORD *)v434 + 1) = v13;
                  v434 += 8;
                  v433 += 8;
                }
                while ( &v448[v437] > v434 );

                v449 = &v448[v437];
                while ( 1 )
                {
                  LZ4_writeLE16(v449, (_WORD)v460 - (_WORD)v444);
                  v447 = v449 + 2;
                  v431 = (unsigned __int8 *)(v460 + 4);
                  v430 = (unsigned __int8 *)(v444 + 4);
                  v429 = (unsigned __int8 *)(v460 + 4);
                  if ( v460 + 4 >= &source[inputSize - 8] )
                  {
                    goto LABEL_x86B60;
                  }

                  v14 = LZ4_read_ARCH(v430);
                  v428 = LZ4_read_ARCH(v431) ^ v14;
                  if ( v428 )
                  {
                    v15 = LZ4_NbCommonBytes(v428);
                  }
                  else
                  {
                    v431 = (unsigned __int8 *)(v460 + 8);
                    v430 = (unsigned __int8 *)(v444 + 8);

LABEL_x86B60:
                    while ( v431 < (unsigned __int8 *)&source[inputSize - 8] )
                    {
                      v16 = LZ4_read_ARCH(v430);
                      v427 = LZ4_read_ARCH(v431) ^ v16;
                      if ( v427 )
                      {
                        v15 = &v431[LZ4_NbCommonBytes(v427)] - v429;
                        goto LABEL_x86C52;
                      }

                      v431 += 4;
                      v430 += 4;
                    }

                    if ( v431 < (unsigned __int8 *)&source[inputSize - 6] )
                    {
                      v17 = LZ4_read16(v430);
                      if ( v17 == LZ4_read16(v431) )
                      {
                        v431 += 2;
                        v430 += 2;
                      }
                    }

                    if ( &source[inputSize - 5] > (const char *)v431 && *v430 == *v431 )
                    {
                      ++v431;
                    }

                    v15 = v431 - v429;
                  }

LABEL_x86C52:
                  v460 += v15 + 4;
                  if ( v446 < &v447[(v15 + 240) / 255 + 6] )
                  {
                    return 0;
                  }

                  if ( v15 <= 14 )
                  {
                    *v436 += v15;
                  }
                  else
                  {
                    *v436 += 15;
                    v432 = v15 - 15;
                    LZ4_write32(v447, 4294967295u);
                    while ( v432 >= 1020 )
                    {
                      v447 += 4;
                      LZ4_write32(v447, 4294967295u);
                      v432 -= 1020;
                    }

                    v18 = &v447[v432 / 255];
                    v447 = v18 + 1;
                    *v18 = v432 % 255;
                  }

                  v453 = v460;
                  if ( v452 <= v460 )
                  {
                    goto LABEL_x87C88;
                  }

                  LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v460 - 2)) >> 20] = v460 - 2 - v457;
                  v426 = (-1640531535 * LZ4_read32(v460)) >> 20;
                  v425 = LZ4_stream->internal_donotuse.hashTable[v426];
                  v444 = &v457[v425];
                  LZ4_stream->internal_donotuse.hashTable[v426] = v460 - v457;
                  if ( v454 > v425 )
                  {
                    break;
                  }

                  if ( v460 - v457 > v425 + 65535 )
                  {
                    break;
                  }

                  v19 = LZ4_read32(v444);
                  if ( v19 != LZ4_read32(v460) )
                  {
                    break;
                  }

                  v20 = v447;
                  v449 = v447 + 1;
                  v436 = v20;
                  *v20 = 0;
                }

                v459 = v460 + 1;
                v445 = (-1640531535 * LZ4_read32(v459)) >> 20;
                goto LABEL_x859B6;
              }
            }
          }
        }

LABEL_x87C88:
        v424 = &source[inputSize] - v453;
        if ( v446 >= &v447[v424 + 1 + (v424 + 240) / 255] )
        {
          if ( v424 <= 14 )
          {
            v24 = v447;
            v451 = v447 + 1;
            *v24 = 16 * v424;
          }
          else
          {
            v423 = v424 - 15;
            v21 = v447;
            v450 = v447 + 1;
            *v21 = -16;
            while ( v423 > 254 )
            {
              v22 = v450++;
              *v22 = -1;
              v423 -= 255;
            }

            v23 = v450;
            v451 = v450 + 1;
            *v23 = v423;
          }

          memcpy(v451, v453, v424);
          return (_BYTE *)v451 + v424 - dest;
        }
        else
        {
          return 0;
        }
      }

      else if ( maxOutputSize > 0 )
      {
        *dest = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( LZ4_stream->internal_donotuse.dictCtx )
    {
      if ( inputSize <= 4096 )
      {
        if ( (unsigned int)inputSize <= 2113929216 )
        {
          if ( inputSize )
          {
            v328 = LZ4_stream->internal_donotuse.currentOffset;
            v327 = &source[-v328];
            v326 = LZ4_stream->internal_donotuse.dictCtx;
            dictionary = (const char *)v326->dictionary;
            v324 = v326->dictSize;
            v323 = v328 - v326->currentOffset;
            if ( dictionary )
            {
              v72 = &dictionary[v324];
            }
            else
            {
              v72 = nullptr;
            }

            v322 = v72;
            v321 = source;
            v320 = &source[inputSize - 11];
            v319 = &source[inputSize - 5];
            if ( dictionary )
            {
              v73 = &dictionary[v324 - v326->currentOffset];
            }
            else
            {
              v73 = nullptr;
            }

            v318 = v73;
            v313 = dest;
            v312 = &dest[maxOutputSize];
            LZ4_stream->internal_donotuse.dictCtx = nullptr;
            LZ4_stream->internal_donotuse.dictSize = inputSize;
            LZ4_stream->internal_donotuse.currentOffset += inputSize;
            LZ4_stream->internal_donotuse.tableType = 2;
            if ( inputSize >= 13 )
            {
              LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v328;
              v329 = source + 1;
              v309 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x8D1F2:
              v307 = v329;
              v306 = 1;
              v305 = acceleration << 6;
              while ( 1 )
              {
                v304 = v309;
                v303 = v307 - v327;
                v302 = LZ4_stream->internal_donotuse.hashTable[v309];
                v330 = v307;
                v307 += v306;
                v74 = v305++;
                v306 = v74 >> 6;
                if ( v320 < v307 )
                {
                  break;
                }

                if ( v328 <= v302 )
                {
                  v308 = &v327[v302];
                  v310 = source;
                }
                else
                {
                  v75 = v326->hashTable[v309];
                  v308 = &v318[v75];
                  v302 = v75 + v323;
                  v310 = dictionary;
                }

                v309 = (-1640531535 * LZ4_read32(v307)) >> 20;
                LZ4_stream->internal_donotuse.hashTable[v304] = v303;
                if ( v303 <= v302 + 65535 )
                {
                  v76 = LZ4_read32(v308);
                  if ( v76 == LZ4_read32(v330) )
                  {
                    v311 = v303 - v302;
                    while ( v308 > v310
                         && v330 > v321
                         && *((unsigned __int8 *)v330 - 1) == *((unsigned __int8 *)v308 - 1) )
                    {
                      --v330;
                      --v308;
                    }

                    v301 = v330 - v321;
                    v77 = v313;
                    v314 = v313 + 1;
                    v300 = v77;
                    if ( v312 < &v314[v301 + 8 + v301 / 255] )
                    {
                      v71 = 0;
                      goto LABEL_x8EBDC;
                    }

                    if ( v301 <= 14 )
                    {
                      *v77 = 16 * v301;
                    }
                    else
                    {
                      v299 = v301 - 15;
                      *v77 = -16;
                      while ( v299 > 254 )
                      {
                        v78 = v314++;
                        *v78 = -1;
                        v299 -= 255;
                      }

                      v79 = v314++;
                      *v79 = v299;
                    }

                    v298 = v314;
                    v297 = v321;
                    do
                    {
                      v80 = *((_DWORD *)v297 + 1);
                      *(_DWORD *)v298 = *(_DWORD *)v297;
                      *((_DWORD *)v298 + 1) = v80;
                      v298 += 8;
                      v297 += 8;
                    }
                    while ( &v314[v301] > v298 );

                    v315 = &v314[v301];
                    while ( 1 )
                    {
                      LZ4_writeLE16(v315, v311);
                      v313 = v315 + 2;
                      if ( dictionary == v310 )
                      {
                        v296 = &v330[v322 - v308];
                        if ( v319 < v296 )
                        {
                          v296 = &source[inputSize - 5];
                        }

                        v295 = (unsigned __int8 *)(v330 + 4);
                        v294 = (unsigned __int8 *)(v308 + 4);
                        v293 = (unsigned __int8 *)(v330 + 4);
                        if ( v330 + 4 >= v296 - 3 )
                        {
LABEL_x8DA54:
                          while ( v295 < (unsigned __int8 *)v296 - 3 )
                          {
                            v83 = LZ4_read_ARCH(v294);
                            v291 = LZ4_read_ARCH(v295) ^ v83;
                            if ( v291 )
                            {
                              v82 = &v295[LZ4_NbCommonBytes(v291)] - v293;
                              goto LABEL_x8DAFE;
                            }

                            v295 += 4;
                            v294 += 4;
                          }

                          if ( v295 < (unsigned __int8 *)v296 - 1 )
                          {
                            v84 = LZ4_read16(v294);
                            if ( v84 == LZ4_read16(v295) )
                            {
                              v295 += 2;
                              v294 += 2;
                            }
                          }

                          if ( v296 > (const char *)v295 && *v294 == *v295 )
                          {
                            ++v295;
                          }

                          v82 = v295 - v293;
                        }
                        else
                        {
                          v81 = LZ4_read_ARCH(v294);
                          v292 = LZ4_read_ARCH(v295) ^ v81;
                          if ( !v292 )
                          {
                            v295 = (unsigned __int8 *)(v330 + 8);
                            v294 = (unsigned __int8 *)(v308 + 8);
                            goto LABEL_x8DA54;
                          }

                          v82 = LZ4_NbCommonBytes(v292);
                        }

LABEL_x8DAFE:
                        v289 = v82;
                        v330 += v82 + 4;
                        if ( v296 == v330 )
                        {
                          v288 = (unsigned __int8 *)v296;
                          v287 = source;
                          if ( v296 >= &source[inputSize - 8] )
                          {
                            goto LABEL_x8DC42;
                          }

                          v85 = LZ4_read_ARCH(source);
                          v286 = LZ4_read_ARCH(v296) ^ v85;
                          if ( v286 )
                          {
                            v86 = LZ4_NbCommonBytes(v286);
                          }
                          else
                          {
                            v288 = (unsigned __int8 *)(v296 + 4);
                            v287 = source + 4;

LABEL_x8DC42:
                            while ( v288 < (unsigned __int8 *)&source[inputSize - 8] )
                            {
                              v87 = LZ4_read_ARCH(v287);
                              v285 = LZ4_read_ARCH(v288) ^ v87;
                              if ( v285 )
                              {
                                v86 = &v288[LZ4_NbCommonBytes(v285)] - (unsigned __int8 *)v296;
                                goto LABEL_x8DCEC;
                              }

                              v288 += 4;
                              v287 += 4;
                            }

                            if ( v288 < (unsigned __int8 *)&source[inputSize - 6] )
                            {
                              v88 = LZ4_read16(v287);
                              if ( v88 == LZ4_read16(v288) )
                              {
                                v288 += 2;
                                v287 += 2;
                              }
                            }

                            if ( v319 > (const char *)v288 && *(unsigned __int8 *)v287 == *v288 )
                            {
                              ++v288;
                            }

                            v86 = v288 - (unsigned __int8 *)v296;
                          }

LABEL_x8DCEC:
                          v289 += v86;
                          v330 += v86;
                        }
                      }
                      else
                      {
                        v284 = (unsigned __int8 *)(v330 + 4);
                        v283 = (unsigned __int8 *)(v308 + 4);
                        v282 = (unsigned __int8 *)(v330 + 4);
                        if ( v330 + 4 >= &source[inputSize - 8] )
                        {
                          goto LABEL_x8DE36;
                        }

                        v89 = LZ4_read_ARCH(v283);
                        v281 = LZ4_read_ARCH(v284) ^ v89;
                        if ( v281 )
                        {
                          v90 = LZ4_NbCommonBytes(v281);
                        }
                        else
                        {
                          v284 = (unsigned __int8 *)(v330 + 8);
                          v283 = (unsigned __int8 *)(v308 + 8);

LABEL_x8DE36:
                          while ( v284 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v91 = LZ4_read_ARCH(v283);
                            v280 = LZ4_read_ARCH(v284) ^ v91;
                            if ( v280 )
                            {
                              v90 = &v284[LZ4_NbCommonBytes(v280)] - v282;
                              goto LABEL_x8DEE0;
                            }

                            v284 += 4;
                            v283 += 4;
                          }

                          if ( v284 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v92 = LZ4_read16(v283);
                            if ( v92 == LZ4_read16(v284) )
                            {
                              v284 += 2;
                              v283 += 2;
                            }
                          }

                          if ( v319 > (const char *)v284 && *v283 == *v284 )
                          {
                            ++v284;
                          }

                          v90 = v284 - v282;
                        }

LABEL_x8DEE0:
                        v289 = v90;
                        v330 += v90 + 4;
                      }

                      if ( v312 < &v313[(v289 + 240) / 255 + 6] )
                      {
                        v71 = 0;
                        goto LABEL_x8EBDC;
                      }

                      if ( v289 <= 14 )
                      {
                        *v300 += v289;
                      }
                      else
                      {
                        *v300 += 15;
                        v290 = v289 - 15;
                        LZ4_write32(v313, 4294967295u);
                        while ( v290 >= 1020 )
                        {
                          v313 += 4;
                          LZ4_write32(v313, 4294967295u);
                          v290 -= 1020;
                        }

                        v93 = &v313[v290 / 255];
                        v313 = v93 + 1;
                        *v93 = v290 % 255;
                      }

                      v321 = v330;
                      if ( v320 <= v330 )
                      {
                        goto LABEL_x8EA40;
                      }

                      LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v330 - 2)) >> 20] = v330 - 2 - v327;
                      v279 = (-1640531535 * LZ4_read32(v330)) >> 20;
                      v278 = v330 - v327;
                      v94 = LZ4_stream->internal_donotuse.hashTable[v279];
                      v277 = v94;
                      if ( v328 <= v94 )
                      {
                        v308 = &v327[v94];
                        v310 = source;
                      }
                      else
                      {
                        v95 = v326->hashTable[v279];
                        v308 = &v318[v95];
                        v310 = dictionary;
                        v277 = v95 + v323;
                      }

                      LZ4_stream->internal_donotuse.hashTable[v279] = v278;
                      if ( v278 > v277 + 65535 )
                      {
                        break;
                      }

                      v96 = LZ4_read32(v308);
                      if ( v96 != LZ4_read32(v330) )
                      {
                        break;
                      }

                      v97 = v313;
                      v315 = v313 + 1;
                      v300 = v97;
                      *v97 = 0;
                      v311 = v278 - v277;
                    }

                    v329 = v330 + 1;
                    v309 = (-1640531535 * LZ4_read32(v329)) >> 20;
                    goto LABEL_x8D1F2;
                  }
                }
              }
            }

LABEL_x8EA40:
            v276 = &source[inputSize] - v321;
            if ( v312 >= &v313[v276 + 1 + (v276 + 240) / 255] )
            {
              if ( v276 <= 14 )
              {
                v101 = v313;
                v317 = v313 + 1;
                *v101 = 16 * v276;
              }
              else
              {
                v275 = v276 - 15;
                v98 = v313;
                v316 = v313 + 1;
                *v98 = -16;
                while ( v275 > 254 )
                {
                  v99 = v316++;
                  *v99 = -1;
                  v275 -= 255;
                }

                v100 = v316;
                v317 = v316 + 1;
                *v100 = v275;
              }

              memcpy(v317, v321, v276);
              v71 = &v317[v276] - dest;
            }
            else
            {
              v71 = 0;
            }
          }

          else if ( maxOutputSize > 0 )
          {
            *dest = 0;
            v71 = 1;
          }
          else
          {
            v71 = 0;
          }
        }
        else
        {
          v71 = 0;
        }

LABEL_x8EBDC:
        result = v71;
      }
      else
      {
        memcpy(LZ4_stream, LZ4_stream->internal_donotuse.dictCtx, 16404u);
        if ( (unsigned int)inputSize <= 2113929216 )
        {
          v383 = LZ4_stream->internal_donotuse.currentOffset;
          v382 = &source[-v383];
          v381 = LZ4_stream->internal_donotuse.dictCtx;
          v380 = LZ4_stream->internal_donotuse.dictionary;
          v379 = LZ4_stream->internal_donotuse.dictSize;
          if ( v380 )
          {
            v43 = &v380[v379];
          }
          else
          {
            v43 = nullptr;
          }

          v378 = v43;
          v377 = source;
          v376 = &source[inputSize - 11];
          v375 = &source[inputSize - 5];
          if ( v380 )
          {
            v44 = &v380[v379 - v383];
          }
          else
          {
            v44 = nullptr;
          }

          v374 = v44;
          v369 = dest;
          v368 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v383;
          v384 = source + 1;
          v365 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x8AFCA:
          v363 = v384;
          v362 = 1;
          v361 = acceleration << 6;
          while ( 1 )
          {
            v360 = v365;
            v359 = v363 - v382;
            v358 = LZ4_stream->internal_donotuse.hashTable[v365];
            v385 = v363;
            v363 += v362;
            v45 = v361++;
            v362 = v45 >> 6;
            if ( v376 < v363 )
            {
              break;
            }

            if ( v383 <= v358 )
            {
              v364 = &v382[v358];
              v366 = source;
            }
            else
            {
              v364 = (const char *)&v374[v358];
              v366 = (const char *)v380;
            }

            v365 = (-1640531535 * LZ4_read32(v363)) >> 20;
            LZ4_stream->internal_donotuse.hashTable[v360] = v359;
            if ( v359 <= v358 + 65535 )
            {
              v46 = LZ4_read32(v364);
              if ( v46 == LZ4_read32(v385) )
              {
                v367 = v359 - v358;
                while ( v364 > v366 && v385 > v377 && *((unsigned __int8 *)v385 - 1) == *((unsigned __int8 *)v364 - 1) )
                {
                  --v385;
                  --v364;
                }

                v357 = v385 - v377;
                v47 = v369;
                v370 = v369 + 1;
                v356 = v47;
                if ( v368 < &v370[v357 + 8 + v357 / 255] )
                {
                  v42 = 0;
                  goto LABEL_x8C9B4;
                }

                if ( v357 <= 14 )
                {
                  *v47 = 16 * v357;
                }
                else
                {
                  v355 = v357 - 15;
                  *v47 = -16;
                  while ( v355 > 254 )
                  {
                    v48 = v370++;
                    *v48 = -1;
                    v355 -= 255;
                  }

                  v49 = v370++;
                  *v49 = v355;
                }

                v354 = v370;
                v353 = v377;
                do
                {
                  v50 = *((_DWORD *)v353 + 1);
                  *(_DWORD *)v354 = *(_DWORD *)v353;
                  *((_DWORD *)v354 + 1) = v50;
                  v354 += 8;
                  v353 += 8;
                }
                while ( &v370[v357] > v354 );

                v371 = &v370[v357];
                while ( 1 )
                {
                  LZ4_writeLE16(v371, v367);
                  v369 = v371 + 2;
                  if ( v380 == (const LZ4_byte *)v366 )
                  {
                    v352 = &v385[v378 - (const LZ4_byte *)v364];
                    if ( v375 < v352 )
                    {
                      v352 = &source[inputSize - 5];
                    }

                    v351 = (unsigned __int8 *)(v385 + 4);
                    v350 = (unsigned __int8 *)(v364 + 4);
                    v349 = (unsigned __int8 *)(v385 + 4);
                    if ( v385 + 4 >= v352 - 3 )
                    {
LABEL_x8B82C:
                      while ( v351 < (unsigned __int8 *)v352 - 3 )
                      {
                        v53 = LZ4_read_ARCH(v350);
                        v347 = LZ4_read_ARCH(v351) ^ v53;
                        if ( v347 )
                        {
                          v52 = &v351[LZ4_NbCommonBytes(v347)] - v349;
                          goto LABEL_x8B8D6;
                        }

                        v351 += 4;
                        v350 += 4;
                      }

                      if ( v351 < (unsigned __int8 *)v352 - 1 )
                      {
                        v54 = LZ4_read16(v350);
                        if ( v54 == LZ4_read16(v351) )
                        {
                          v351 += 2;
                          v350 += 2;
                        }
                      }

                      if ( v352 > (const char *)v351 && *v350 == *v351 )
                      {
                        ++v351;
                      }

                      v52 = v351 - v349;
                    }
                    else
                    {
                      v51 = LZ4_read_ARCH(v350);
                      v348 = LZ4_read_ARCH(v351) ^ v51;
                      if ( !v348 )
                      {
                        v351 = (unsigned __int8 *)(v385 + 8);
                        v350 = (unsigned __int8 *)(v364 + 8);
                        goto LABEL_x8B82C;
                      }

                      v52 = LZ4_NbCommonBytes(v348);
                    }

LABEL_x8B8D6:
                    v345 = v52;
                    v385 += v52 + 4;
                    if ( v352 == v385 )
                    {
                      v344 = (unsigned __int8 *)v352;
                      v343 = source;
                      if ( v352 >= &source[inputSize - 8] )
                      {
                        goto LABEL_x8BA1A;
                      }

                      v55 = LZ4_read_ARCH(source);
                      v342 = LZ4_read_ARCH(v352) ^ v55;
                      if ( v342 )
                      {
                        v56 = LZ4_NbCommonBytes(v342);
                      }
                      else
                      {
                        v344 = (unsigned __int8 *)(v352 + 4);
                        v343 = source + 4;

LABEL_x8BA1A:
                        while ( v344 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v57 = LZ4_read_ARCH(v343);
                          v341 = LZ4_read_ARCH(v344) ^ v57;
                          if ( v341 )
                          {
                            v56 = &v344[LZ4_NbCommonBytes(v341)] - (unsigned __int8 *)v352;
                            goto LABEL_x8BAC4;
                          }

                          v344 += 4;
                          v343 += 4;
                        }

                        if ( v344 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v58 = LZ4_read16(v343);
                          if ( v58 == LZ4_read16(v344) )
                          {
                            v344 += 2;
                            v343 += 2;
                          }
                        }

                        if ( v375 > (const char *)v344 && *(unsigned __int8 *)v343 == *v344 )
                        {
                          ++v344;
                        }

                        v56 = v344 - (unsigned __int8 *)v352;
                      }

LABEL_x8BAC4:
                      v345 += v56;
                      v385 += v56;
                    }
                  }
                  else
                  {
                    v340 = (unsigned __int8 *)(v385 + 4);
                    v339 = (unsigned __int8 *)(v364 + 4);
                    v338 = (unsigned __int8 *)(v385 + 4);
                    if ( v385 + 4 >= &source[inputSize - 8] )
                    {
                      goto LABEL_x8BC0E;
                    }

                    v59 = LZ4_read_ARCH(v339);
                    v337 = LZ4_read_ARCH(v340) ^ v59;
                    if ( v337 )
                    {
                      v60 = LZ4_NbCommonBytes(v337);
                    }
                    else
                    {
                      v340 = (unsigned __int8 *)(v385 + 8);
                      v339 = (unsigned __int8 *)(v364 + 8);

LABEL_x8BC0E:
                      while ( v340 < (unsigned __int8 *)&source[inputSize - 8] )
                      {
                        v61 = LZ4_read_ARCH(v339);
                        v336 = LZ4_read_ARCH(v340) ^ v61;
                        if ( v336 )
                        {
                          v60 = &v340[LZ4_NbCommonBytes(v336)] - v338;
                          goto LABEL_x8BCB8;
                        }

                        v340 += 4;
                        v339 += 4;
                      }

                      if ( v340 < (unsigned __int8 *)&source[inputSize - 6] )
                      {
                        v62 = LZ4_read16(v339);
                        if ( v62 == LZ4_read16(v340) )
                        {
                          v340 += 2;
                          v339 += 2;
                        }
                      }

                      if ( v375 > (const char *)v340 && *v339 == *v340 )
                      {
                        ++v340;
                      }

                      v60 = v340 - v338;
                    }

LABEL_x8BCB8:
                    v345 = v60;
                    v385 += v60 + 4;
                  }

                  if ( v368 < &v369[(v345 + 240) / 255 + 6] )
                  {
                    v42 = 0;
                    goto LABEL_x8C9B4;
                  }

                  if ( v345 <= 14 )
                  {
                    *v356 += v345;
                  }
                  else
                  {
                    *v356 += 15;
                    v346 = v345 - 15;
                    LZ4_write32(v369, 4294967295u);
                    while ( v346 >= 1020 )
                    {
                      v369 += 4;
                      LZ4_write32(v369, 4294967295u);
                      v346 -= 1020;
                    }

                    v63 = &v369[v346 / 255];
                    v369 = v63 + 1;
                    *v63 = v346 % 255;
                  }

                  v377 = v385;
                  if ( v376 <= v385 )
                  {
                    goto LABEL_x8C818;
                  }

                  LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v385 - 2)) >> 20] = v385 - 2 - v382;
                  v335 = (-1640531535 * LZ4_read32(v385)) >> 20;
                  v334 = v385 - v382;
                  v64 = LZ4_stream->internal_donotuse.hashTable[v335];
                  v333 = v64;
                  if ( v383 <= v64 )
                  {
                    v364 = &v382[v64];
                    v366 = source;
                  }
                  else
                  {
                    v364 = (const char *)&v374[v64];
                    v366 = (const char *)v380;
                  }

                  LZ4_stream->internal_donotuse.hashTable[v335] = v334;
                  if ( v334 > v64 + 65535 )
                  {
                    break;
                  }

                  v65 = LZ4_read32(v364);
                  if ( v65 != LZ4_read32(v385) )
                  {
                    break;
                  }

                  v66 = v369;
                  v371 = v369 + 1;
                  v356 = v66;
                  *v66 = 0;
                  v367 = v334 - v333;
                }

                v384 = v385 + 1;
                v365 = (-1640531535 * LZ4_read32(v384)) >> 20;
                goto LABEL_x8AFCA;
              }
            }
          }

LABEL_x8C818:
          v332 = &source[inputSize] - v377;
          if ( v368 >= &v369[v332 + 1 + (v332 + 240) / 255] )
          {
            if ( v332 <= 14 )
            {
              v70 = v369;
              v373 = v369 + 1;
              *v70 = 16 * v332;
            }
            else
            {
              v331 = v332 - 15;
              v67 = v369;
              v372 = v369 + 1;
              *v67 = -16;
              while ( v331 > 254 )
              {
                v68 = v372++;
                *v68 = -1;
                v331 -= 255;
              }

              v69 = v372;
              v373 = v372 + 1;
              *v69 = v331;
            }

            memcpy(v373, v377, v332);
            v42 = &v373[v332] - dest;
          }
          else
          {
            v42 = 0;
          }
        }
        else
        {
          v42 = 0;
        }

LABEL_x8C9B4:
        result = v42;
      }
    }

    else if ( LZ4_stream->internal_donotuse.dictSize >= 65536
           || LZ4_stream->internal_donotuse.dictSize >= LZ4_stream->internal_donotuse.currentOffset )
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          v216 = LZ4_stream->internal_donotuse.currentOffset;
          v215 = &source[-v216];
          v214 = LZ4_stream->internal_donotuse.dictCtx;
          v213 = LZ4_stream->internal_donotuse.dictionary;
          v212 = LZ4_stream->internal_donotuse.dictSize;
          if ( v213 )
          {
            v132 = &v213[v212];
          }
          else
          {
            v132 = nullptr;
          }

          v211 = v132;
          v210 = source;
          v209 = &source[inputSize - 11];
          v208 = &source[inputSize - 5];
          if ( v213 )
          {
            v133 = &v213[v212 - v216];
          }
          else
          {
            v133 = nullptr;
          }

          v207 = v133;
          v202 = dest;
          v201 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v216;
            v217 = source + 1;
            v198 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x919C6:
            v196 = v217;
            v195 = 1;
            v194 = acceleration << 6;
            while ( 1 )
            {
              v193 = v198;
              v192 = v196 - v215;
              v191 = LZ4_stream->internal_donotuse.hashTable[v198];
              v218 = v196;
              v196 += v195;
              v134 = v194++;
              v195 = v134 >> 6;
              if ( v209 < v196 )
              {
                break;
              }

              if ( v216 <= v191 )
              {
                v197 = &v215[v191];
                v199 = source;
              }
              else
              {
                v197 = (const char *)&v207[v191];
                v199 = (const char *)v213;
              }

              v198 = (-1640531535 * LZ4_read32(v196)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v193] = v192;
              if ( v192 <= v191 + 65535 )
              {
                v135 = LZ4_read32(v197);
                if ( v135 == LZ4_read32(v218) )
                {
                  v200 = v192 - v191;
                  while ( v197 > v199 && v218 > v210 && *((unsigned __int8 *)v218 - 1) == *((unsigned __int8 *)v197 - 1) )
                  {
                    --v218;
                    --v197;
                  }

                  v190 = v218 - v210;
                  v136 = v202;
                  v203 = v202 + 1;
                  v189 = v136;
                  if ( v201 < &v203[v190 + 8 + v190 / 255] )
                  {
                    v131 = 0;
                    goto LABEL_x9395C;
                  }

                  if ( v190 <= 14 )
                  {
                    *v136 = 16 * v190;
                  }
                  else
                  {
                    v188 = v190 - 15;
                    *v136 = -16;
                    while ( v188 > 254 )
                    {
                      v137 = v203++;
                      *v137 = -1;
                      v188 -= 255;
                    }

                    v138 = v203++;
                    *v138 = v188;
                  }

                  v187 = v203;
                  v186 = v210;
                  do
                  {
                    v139 = *((_DWORD *)v186 + 1);
                    *(_DWORD *)v187 = *(_DWORD *)v186;
                    *((_DWORD *)v187 + 1) = v139;
                    v187 += 8;
                    v186 += 8;
                  }
                  while ( &v203[v190] > v187 );

                  v204 = &v203[v190];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v204, v200);
                    v202 = v204 + 2;
                    if ( v213 == (const LZ4_byte *)v199 )
                    {
                      v185 = &v218[v211 - (const LZ4_byte *)v197];
                      if ( v208 < v185 )
                      {
                        v185 = &source[inputSize - 5];
                      }

                      v184 = (unsigned __int8 *)(v218 + 4);
                      v183 = (unsigned __int8 *)(v197 + 4);
                      v182 = (unsigned __int8 *)(v218 + 4);
                      if ( v218 + 4 >= v185 - 3 )
                      {
LABEL_x92408:
                        while ( v184 < (unsigned __int8 *)v185 - 3 )
                        {
                          v142 = LZ4_read_ARCH(v183);
                          v180 = LZ4_read_ARCH(v184) ^ v142;
                          if ( v180 )
                          {
                            v141 = &v184[LZ4_NbCommonBytes(v180)] - v182;
                            goto LABEL_x924D6;
                          }

                          v184 += 4;
                          v183 += 4;
                        }

                        if ( v184 < (unsigned __int8 *)v185 - 1 )
                        {
                          v143 = LZ4_read16(v183);
                          if ( v143 == LZ4_read16(v184) )
                          {
                            v184 += 2;
                            v183 += 2;
                          }
                        }

                        if ( v185 > (const char *)v184 && *v183 == *v184 )
                        {
                          ++v184;
                        }

                        v141 = v184 - v182;
                      }
                      else
                      {
                        v140 = LZ4_read_ARCH(v183);
                        v181 = LZ4_read_ARCH(v184) ^ v140;
                        if ( !v181 )
                        {
                          v184 = (unsigned __int8 *)(v218 + 8);
                          v183 = (unsigned __int8 *)(v197 + 8);
                          goto LABEL_x92408;
                        }

                        v141 = LZ4_NbCommonBytes(v181);
                      }

LABEL_x924D6:
                      v178 = v141;
                      v218 += v141 + 4;
                      if ( v185 == v218 )
                      {
                        v177 = (unsigned __int8 *)v185;
                        v176 = source;
                        if ( v185 >= &source[inputSize - 8] )
                        {
                          goto LABEL_x92660;
                        }

                        v144 = LZ4_read_ARCH(source);
                        v175 = LZ4_read_ARCH(v185) ^ v144;
                        if ( v175 )
                        {
                          v145 = LZ4_NbCommonBytes(v175);
                        }
                        else
                        {
                          v177 = (unsigned __int8 *)(v185 + 4);
                          v176 = source + 4;

LABEL_x92660:
                          while ( v177 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v146 = LZ4_read_ARCH(v176);
                            v174 = LZ4_read_ARCH(v177) ^ v146;
                            if ( v174 )
                            {
                              v145 = &v177[LZ4_NbCommonBytes(v174)] - (unsigned __int8 *)v185;
                              goto LABEL_x9272E;
                            }

                            v177 += 4;
                            v176 += 4;
                          }

                          if ( v177 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v147 = LZ4_read16(v176);
                            if ( v147 == LZ4_read16(v177) )
                            {
                              v177 += 2;
                              v176 += 2;
                            }
                          }

                          if ( v208 > (const char *)v177 && *(unsigned __int8 *)v176 == *v177 )
                          {
                            ++v177;
                          }

                          v145 = v177 - (unsigned __int8 *)v185;
                        }

LABEL_x9272E:
                        v178 += v145;
                        v218 += v145;
                      }
                    }
                    else
                    {
                      v173 = (unsigned __int8 *)(v218 + 4);
                      v172 = (unsigned __int8 *)(v197 + 4);
                      v171 = (unsigned __int8 *)(v218 + 4);
                      if ( v218 + 4 >= &source[inputSize - 8] )
                      {
                        goto LABEL_x928C6;
                      }

                      v148 = LZ4_read_ARCH(v172);
                      v170 = LZ4_read_ARCH(v173) ^ v148;
                      if ( v170 )
                      {
                        v149 = LZ4_NbCommonBytes(v170);
                      }
                      else
                      {
                        v173 = (unsigned __int8 *)(v218 + 8);
                        v172 = (unsigned __int8 *)(v197 + 8);

LABEL_x928C6:
                        while ( v173 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v150 = LZ4_read_ARCH(v172);
                          v169 = LZ4_read_ARCH(v173) ^ v150;
                          if ( v169 )
                          {
                            v149 = &v173[LZ4_NbCommonBytes(v169)] - v171;
                            goto LABEL_x92994;
                          }

                          v173 += 4;
                          v172 += 4;
                        }

                        if ( v173 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v151 = LZ4_read16(v172);
                          if ( v151 == LZ4_read16(v173) )
                          {
                            v173 += 2;
                            v172 += 2;
                          }
                        }

                        if ( v208 > (const char *)v173 && *v172 == *v173 )
                        {
                          ++v173;
                        }

                        v149 = v173 - v171;
                      }

LABEL_x92994:
                      v178 = v149;
                      v218 += v149 + 4;
                    }

                    if ( v201 < &v202[(v178 + 240) / 255 + 6] )
                    {
                      v131 = 0;
                      goto LABEL_x9395C;
                    }

                    if ( v178 <= 14 )
                    {
                      *v189 += v178;
                    }
                    else
                    {
                      *v189 += 15;
                      v179 = v178 - 15;
                      LZ4_write32(v202, 4294967295u);
                      while ( v179 >= 1020 )
                      {
                        v202 += 4;
                        LZ4_write32(v202, 4294967295u);
                        v179 -= 1020;
                      }

                      v152 = &v202[v179 / 255];
                      v202 = v152 + 1;
                      *v152 = v179 % 255;
                    }

                    v210 = v218;
                    if ( v209 <= v218 )
                    {
                      goto LABEL_x93768;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v218 - 2)) >> 20] = v218 - 2 - v215;
                    v168 = (-1640531535 * LZ4_read32(v218)) >> 20;
                    v167 = v218 - v215;
                    v153 = LZ4_stream->internal_donotuse.hashTable[v168];
                    v166 = v153;
                    if ( v216 <= v153 )
                    {
                      v197 = &v215[v153];
                      v199 = source;
                    }
                    else
                    {
                      v197 = (const char *)&v207[v153];
                      v199 = (const char *)v213;
                    }

                    LZ4_stream->internal_donotuse.hashTable[v168] = v167;
                    if ( v167 > v153 + 65535 )
                    {
                      break;
                    }

                    v154 = LZ4_read32(v197);
                    if ( v154 != LZ4_read32(v218) )
                    {
                      break;
                    }

                    v155 = v202;
                    v204 = v202 + 1;
                    v189 = v155;
                    *v155 = 0;
                    v200 = v167 - v166;
                  }

                  v217 = v218 + 1;
                  v198 = (-1640531535 * LZ4_read32(v217)) >> 20;
                  goto LABEL_x919C6;
                }
              }
            }
          }

LABEL_x93768:
          v165 = &source[inputSize] - v210;
          if ( v201 >= &v202[v165 + 1 + (v165 + 240) / 255] )
          {
            if ( v165 <= 14 )
            {
              v159 = v202;
              v206 = v202 + 1;
              *v159 = 16 * v165;
            }
            else
            {
              v164 = v165 - 15;
              v156 = v202;
              v205 = v202 + 1;
              *v156 = -16;
              while ( v164 > 254 )
              {
                v157 = v205++;
                *v157 = -1;
                v164 -= 255;
              }

              v158 = v205;
              v206 = v205 + 1;
              *v158 = v164;
            }

            memcpy(v206, v210, v165);
            v131 = (_BYTE *)v206 + v165 - dest;
          }
          else
          {
            v131 = 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          v131 = 1;
        }
        else
        {
          v131 = 0;
        }
      }
      else
      {
        v131 = 0;
      }

LABEL_x9395C:
      result = v131;
    }
    else
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          v272 = LZ4_stream->internal_donotuse.currentOffset;
          v271 = &source[-v272];
          v270 = LZ4_stream->internal_donotuse.dictCtx;
          v269 = LZ4_stream->internal_donotuse.dictionary;
          v268 = LZ4_stream->internal_donotuse.dictSize;
          v267 = v272 - v268;
          if ( v269 )
          {
            v103 = &v269[v268];
          }
          else
          {
            v103 = nullptr;
          }

          v266 = v103;
          v265 = source;
          v264 = &source[inputSize - 11];
          v263 = &source[inputSize - 5];
          if ( v269 )
          {
            v104 = &v269[v268 - v272];
          }
          else
          {
            v104 = nullptr;
          }

          v262 = v104;
          v257 = dest;
          v256 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v272;
            v273 = source + 1;
            v253 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_x8F45E:
            v251 = v273;
            v250 = 1;
            v249 = acceleration << 6;
            while ( 1 )
            {
              v248 = v253;
              v247 = v251 - v271;
              v246 = LZ4_stream->internal_donotuse.hashTable[v253];
              v274 = v251;
              v251 += v250;
              v105 = v249++;
              v250 = v105 >> 6;
              if ( v264 < v251 )
              {
                break;
              }

              if ( v272 <= v246 )
              {
                v252 = &v271[v246];
                v254 = source;
              }
              else
              {
                v252 = (const char *)&v262[v246];
                v254 = (const char *)v269;
              }

              v253 = (-1640531535 * LZ4_read32(v251)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v248] = v247;
              if ( v267 <= v246 && v247 <= v246 + 65535 )
              {
                v106 = LZ4_read32(v252);
                if ( v106 == LZ4_read32(v274) )
                {
                  v255 = v247 - v246;
                  while ( v252 > v254 && v274 > v265 && *((unsigned __int8 *)v274 - 1) == *((unsigned __int8 *)v252 - 1) )
                  {
                    --v274;
                    --v252;
                  }

                  v245 = v274 - v265;
                  v107 = v257;
                  v258 = v257 + 1;
                  v244 = v107;
                  if ( v256 < &v258[v245 + 8 + v245 / 255] )
                  {
                    v102 = 0;
                    goto LABEL_x90FE2;
                  }

                  if ( v245 <= 14 )
                  {
                    *v107 = 16 * v245;
                  }
                  else
                  {
                    v243 = v245 - 15;
                    *v107 = -16;
                    while ( v243 > 254 )
                    {
                      v108 = v258++;
                      *v108 = -1;
                      v243 -= 255;
                    }

                    v109 = v258++;
                    *v109 = v243;
                  }

                  v242 = v258;
                  v241 = v265;
                  do
                  {
                    v110 = *((_DWORD *)v241 + 1);
                    *(_DWORD *)v242 = *(_DWORD *)v241;
                    *((_DWORD *)v242 + 1) = v110;
                    v242 += 8;
                    v241 += 8;
                  }
                  while ( &v258[v245] > v242 );

                  v259 = &v258[v245];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v259, v255);
                    v257 = v259 + 2;
                    if ( v269 == (const LZ4_byte *)v254 )
                    {
                      v240 = &v274[v266 - (const LZ4_byte *)v252];
                      if ( v263 < v240 )
                      {
                        v240 = &source[inputSize - 5];
                      }

                      v239 = (unsigned __int8 *)(v274 + 4);
                      v238 = (unsigned __int8 *)(v252 + 4);
                      v237 = (unsigned __int8 *)(v274 + 4);
                      if ( v274 + 4 >= v240 - 3 )
                      {
LABEL_x8FCC0:
                        while ( v239 < (unsigned __int8 *)v240 - 3 )
                        {
                          v113 = LZ4_read_ARCH(v238);
                          v235 = LZ4_read_ARCH(v239) ^ v113;
                          if ( v235 )
                          {
                            v112 = &v239[LZ4_NbCommonBytes(v235)] - v237;
                            goto LABEL_x8FD6A;
                          }

                          v239 += 4;
                          v238 += 4;
                        }

                        if ( v239 < (unsigned __int8 *)v240 - 1 )
                        {
                          v114 = LZ4_read16(v238);
                          if ( v114 == LZ4_read16(v239) )
                          {
                            v239 += 2;
                            v238 += 2;
                          }
                        }

                        if ( v240 > (const char *)v239 && *v238 == *v239 )
                        {
                          ++v239;
                        }

                        v112 = v239 - v237;
                      }
                      else
                      {
                        v111 = LZ4_read_ARCH(v238);
                        v236 = LZ4_read_ARCH(v239) ^ v111;
                        if ( !v236 )
                        {
                          v239 = (unsigned __int8 *)(v274 + 8);
                          v238 = (unsigned __int8 *)(v252 + 8);
                          goto LABEL_x8FCC0;
                        }

                        v112 = LZ4_NbCommonBytes(v236);
                      }

LABEL_x8FD6A:
                      v233 = v112;
                      v274 += v112 + 4;
                      if ( v240 == v274 )
                      {
                        v232 = (unsigned __int8 *)v240;
                        v231 = source;
                        if ( v240 >= &source[inputSize - 8] )
                        {
                          goto LABEL_x8FEAE;
                        }

                        v115 = LZ4_read_ARCH(source);
                        v230 = LZ4_read_ARCH(v240) ^ v115;
                        if ( v230 )
                        {
                          v116 = LZ4_NbCommonBytes(v230);
                        }
                        else
                        {
                          v232 = (unsigned __int8 *)(v240 + 4);
                          v231 = source + 4;

LABEL_x8FEAE:
                          while ( v232 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v117 = LZ4_read_ARCH(v231);
                            v229 = LZ4_read_ARCH(v232) ^ v117;
                            if ( v229 )
                            {
                              v116 = &v232[LZ4_NbCommonBytes(v229)] - (unsigned __int8 *)v240;
                              goto LABEL_x8FF58;
                            }

                            v232 += 4;
                            v231 += 4;
                          }

                          if ( v232 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v118 = LZ4_read16(v231);
                            if ( v118 == LZ4_read16(v232) )
                            {
                              v232 += 2;
                              v231 += 2;
                            }
                          }

                          if ( v263 > (const char *)v232 && *(unsigned __int8 *)v231 == *v232 )
                          {
                            ++v232;
                          }

                          v116 = v232 - (unsigned __int8 *)v240;
                        }

LABEL_x8FF58:
                        v233 += v116;
                        v274 += v116;
                      }
                    }
                    else
                    {
                      v228 = (unsigned __int8 *)(v274 + 4);
                      v227 = (unsigned __int8 *)(v252 + 4);
                      v226 = (unsigned __int8 *)(v274 + 4);
                      if ( v274 + 4 >= &source[inputSize - 8] )
                      {
                        goto LABEL_x900A2;
                      }

                      v119 = LZ4_read_ARCH(v227);
                      v225 = LZ4_read_ARCH(v228) ^ v119;
                      if ( v225 )
                      {
                        v120 = LZ4_NbCommonBytes(v225);
                      }
                      else
                      {
                        v228 = (unsigned __int8 *)(v274 + 8);
                        v227 = (unsigned __int8 *)(v252 + 8);

LABEL_x900A2:
                        while ( v228 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v121 = LZ4_read_ARCH(v227);
                          v224 = LZ4_read_ARCH(v228) ^ v121;
                          if ( v224 )
                          {
                            v120 = &v228[LZ4_NbCommonBytes(v224)] - v226;
                            goto LABEL_x9014C;
                          }

                          v228 += 4;
                          v227 += 4;
                        }

                        if ( v228 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v122 = LZ4_read16(v227);
                          if ( v122 == LZ4_read16(v228) )
                          {
                            v228 += 2;
                            v227 += 2;
                          }
                        }

                        if ( v263 > (const char *)v228 && *v227 == *v228 )
                        {
                          ++v228;
                        }

                        v120 = v228 - v226;
                      }

LABEL_x9014C:
                      v233 = v120;
                      v274 += v120 + 4;
                    }

                    if ( v256 < &v257[(v233 + 240) / 255 + 6] )
                    {
                      v102 = 0;
                      goto LABEL_x90FE2;
                    }

                    if ( v233 <= 14 )
                    {
                      *v244 += v233;
                    }
                    else
                    {
                      *v244 += 15;
                      v234 = v233 - 15;
                      LZ4_write32(v257, 4294967295u);
                      while ( v234 >= 1020 )
                      {
                        v257 += 4;
                        LZ4_write32(v257, 4294967295u);
                        v234 -= 1020;
                      }

                      v123 = &v257[v234 / 255];
                      v257 = v123 + 1;
                      *v123 = v234 % 255;
                    }

                    v265 = v274;
                    if ( v264 <= v274 )
                    {
                      goto LABEL_x90E28;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v274 - 2)) >> 20] = v274 - 2 - v271;
                    v223 = (-1640531535 * LZ4_read32(v274)) >> 20;
                    v222 = v274 - v271;
                    v124 = LZ4_stream->internal_donotuse.hashTable[v223];
                    v221 = v124;
                    if ( v272 <= v124 )
                    {
                      v252 = &v271[v124];
                      v254 = source;
                    }
                    else
                    {
                      v252 = (const char *)&v262[v124];
                      v254 = (const char *)v269;
                    }

                    LZ4_stream->internal_donotuse.hashTable[v223] = v222;
                    if ( v267 > v124 )
                    {
                      break;
                    }

                    if ( v222 > v124 + 65535 )
                    {
                      break;
                    }

                    v125 = LZ4_read32(v252);
                    if ( v125 != LZ4_read32(v274) )
                    {
                      break;
                    }

                    v126 = v257;
                    v259 = v257 + 1;
                    v244 = v126;
                    *v126 = 0;
                    v255 = v222 - v221;
                  }

                  v273 = v274 + 1;
                  v253 = (-1640531535 * LZ4_read32(v273)) >> 20;
                  goto LABEL_x8F45E;
                }
              }
            }
          }

LABEL_x90E28:
          v220 = &source[inputSize] - v265;
          if ( v256 >= &v257[v220 + 1 + (v220 + 240) / 255] )
          {
            if ( v220 <= 14 )
            {
              v130 = v257;
              v261 = v257 + 1;
              *v130 = 16 * v220;
            }
            else
            {
              v219 = v220 - 15;
              v127 = v257;
              v260 = v257 + 1;
              *v127 = -16;
              while ( v219 > 254 )
              {
                v128 = v260++;
                *v128 = -1;
                v219 -= 255;
              }

              v129 = v260;
              v261 = v260 + 1;
              *v129 = v219;
            }

            memcpy(v261, v265, v220);
            v102 = &v261[v220] - dest;
          }
          else
          {
            v102 = 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          v102 = 1;
        }
        else
        {
          v102 = 0;
        }
      }
      else
      {
        v102 = 0;
      }

LABEL_x90FE2:
      result = v102;
    }

    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)source;
    LZ4_stream->internal_donotuse.dictSize = inputSize;
    return result;
  }
}
