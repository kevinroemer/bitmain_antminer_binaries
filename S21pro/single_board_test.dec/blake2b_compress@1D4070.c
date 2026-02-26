int __fastcall blake2b_compress(__int64 *a1, __int64 *a2, unsigned int a3)
{
  int *v4; // r4
  int *v5; // lr
  _QWORD *v6; // r6
  int v7; // r3
  int v8; // r0
  int v9; // r1
  _DWORD *v10; // r5
  int v11; // r2
  int v12; // r3
  __int64 v13; // r6
  __int64 v14; // r8
  unsigned int v15; // r11
  unsigned int v16; // r12
  __int64 *v17; // r2
  __int64 *v18; // r4
  __int64 v19; // r0
  __int64 v20; // r6
  __int64 v21; // r2
  __int64 v22; // r0
  signed __int64 v23; // r8
  signed __int64 v24; // r2
  unsigned int v25; // r5
  signed __int64 v26; // r0
  __int64 v27; // r6
  unsigned __int64 v28; // r10
  __int64 v29; // r6
  signed __int64 v30; // r4
  __int64 v31; // r2
  __int64 v32; // r0
  __int64 v33; // r6
  __int64 v34; // r0
  unsigned __int64 v35; // r10
  __int64 v36; // r0
  __int64 v37; // r2
  __int64 v38; // r0
  unsigned __int64 v39; // r6
  __int64 v40; // r6
  unsigned __int64 v41; // r6
  unsigned __int64 v42; // r2
  __int64 v43; // r6
  __int64 v44; // r4
  __int64 v45; // r6
  __int64 v46; // r10
  unsigned int v47; // lr
  __int64 v48; // r2
  __int64 v49; // r0
  __int64 v50; // r2
  __int64 v51; // r8
  __int64 v52; // r6
  __int64 v53; // r2
  __int64 v54; // r6
  __int64 v55; // r8
  __int64 v56; // r8
  __int64 v57; // kr2F8_8
  unsigned int v58; // r12
  unsigned int v59; // krC4_4
  __int64 v60; // r2
  int v61; // lr
  __int64 v62; // r2
  __int64 v63; // r0
  __int64 v64; // r6
  __int64 v65; // r10
  __int64 v66; // r0
  unsigned __int64 v67; // r4
  __int64 v68; // r0
  unsigned __int64 v69; // r10
  __int64 v70; // r2
  __int64 v71; // r6
  unsigned int v72; // kr24_4
  __int64 v73; // r0
  __int64 v74; // r2
  __int64 v75; // r0
  __int64 v76; // r4
  unsigned __int64 v77; // r6
  unsigned int v78; // r12
  __int64 v79; // r0
  __int64 v80; // r2
  __int64 v81; // r2
  __int64 v82; // r0
  __int64 v83; // r2
  __int64 v84; // r8
  __int64 v85; // r6
  __int64 v86; // r2
  __int64 v87; // r8
  __int64 v88; // r0
  __int64 v89; // r4
  signed __int64 v90; // r4
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // r4
  __int64 v93; // r10
  __int64 v94; // r2
  __int64 v95; // r4
  __int64 v96; // r0
  __int64 v97; // r2
  __int64 v98; // r8
  __int64 v99; // r4
  unsigned __int64 v100; // r10
  __int64 v101; // r0
  __int64 v102; // r8
  unsigned __int64 v103; // r0
  __int64 v104; // r0
  __int64 v105; // r10
  __int64 v106; // kr318_8
  __int64 v107; // r0
  __int64 v108; // r8
  __int64 v109; // r2
  __int64 v110; // r0
  __int64 v111; // r2
  unsigned __int64 v112; // r0
  __int64 v113; // r2
  int v114; // r12
  __int64 v115; // r2
  __int64 v116; // r0
  __int64 v117; // r2
  __int64 v118; // r4
  __int64 v119; // r0
  __int64 v120; // r6
  unsigned int v121; // r12
  __int64 v122; // r10
  __int64 v123; // r4
  __int64 v124; // r2
  unsigned __int64 v125; // r8
  __int64 v126; // r6
  __int64 v127; // r0
  __int64 v128; // r2
  __int64 v129; // r4
  __int64 v130; // r2
  __int64 v131; // r6
  __int64 v132; // r4
  __int64 v133; // r8
  unsigned __int64 v134; // r6
  __int64 v135; // r10
  unsigned __int64 v136; // r0
  __int64 v137; // r2
  unsigned __int64 v138; // kr338_8
  unsigned __int64 v139; // r0
  signed __int64 v140; // r2
  unsigned __int64 v141; // r4
  unsigned int v142; // r12
  __int64 v143; // kr350_8
  __int64 v144; // r0
  __int64 v145; // r6
  __int64 v146; // r2
  __int64 v147; // r2
  __int64 v148; // r6
  __int64 v149; // kr358_8
  signed __int64 v150; // r4
  __int64 v151; // r10
  __int64 v152; // r4
  __int64 v153; // r8
  __int64 v154; // r2
  __int64 v155; // r4
  __int64 v156; // r4
  __int64 v157; // r0
  __int64 v158; // kr368_8
  __int64 v159; // r8
  __int64 v160; // r4
  __int64 v161; // r10
  __int64 v162; // r4
  __int64 v163; // r2
  unsigned int v164; // lr
  __int64 v165; // r0
  __int64 v166; // r0
  unsigned __int64 v167; // r10
  unsigned __int64 v168; // r8
  unsigned __int64 v169; // r0
  __int64 v170; // r8
  __int64 v171; // r2
  __int64 v172; // r2
  __int64 v173; // kr370_8
  __int64 v174; // r2
  __int64 v175; // r0
  __int64 v176; // r2
  __int64 v177; // r2
  __int64 v178; // r0
  __int64 v179; // r4
  unsigned __int64 v180; // kr380_8
  unsigned __int64 v181; // r8
  __int64 v182; // r0
  __int64 v183; // r4
  __int64 v184; // r4
  __int64 v185; // r0
  __int64 v186; // r10
  __int64 v187; // r6
  __int64 v188; // r10
  __int64 v189; // r0
  unsigned __int64 v190; // r10
  __int64 v191; // r4
  __int64 v192; // r0
  int result; // r0
  __int64 v194; // [sp+0h] [bp-E64h]
  __int64 v195; // [sp+0h] [bp-E64h]
  unsigned __int64 v196; // [sp+0h] [bp-E64h]
  __int64 v197; // [sp+0h] [bp-E64h]
  __int64 v198; // [sp+8h] [bp-E5Ch]
  __int64 v199; // [sp+10h] [bp-E54h]
  __int64 v200; // [sp+10h] [bp-E54h]
  __int64 v201; // [sp+10h] [bp-E54h]
  __int64 v202; // [sp+18h] [bp-E4Ch]
  __int64 v203; // [sp+18h] [bp-E4Ch]
  __int64 v204; // [sp+20h] [bp-E44h]
  __int64 v205; // [sp+28h] [bp-E3Ch]
  unsigned __int64 v206; // [sp+28h] [bp-E3Ch]
  __int64 v207; // [sp+30h] [bp-E34h]
  __int64 v208; // [sp+30h] [bp-E34h]
  unsigned __int64 v209; // [sp+30h] [bp-E34h]
  unsigned __int64 v210; // [sp+30h] [bp-E34h]
  __int64 v211; // [sp+38h] [bp-E2Ch]
  __int64 v212; // [sp+38h] [bp-E2Ch]
  unsigned __int64 v213; // [sp+38h] [bp-E2Ch]
  __int64 v214; // [sp+40h] [bp-E24h]
  __int64 v215; // [sp+40h] [bp-E24h]
  unsigned __int64 v216; // [sp+40h] [bp-E24h]
  __int64 v217; // [sp+48h] [bp-E1Ch]
  int v218; // [sp+48h] [bp-E1Ch]
  __int64 v219; // [sp+48h] [bp-E1Ch]
  __int64 v220; // [sp+48h] [bp-E1Ch]
  unsigned __int64 v221; // [sp+50h] [bp-E14h]
  __int64 v222; // [sp+50h] [bp-E14h]
  __int64 v223; // [sp+58h] [bp-E0Ch]
  __int64 v224; // [sp+58h] [bp-E0Ch]
  __int64 v225; // [sp+58h] [bp-E0Ch]
  unsigned __int64 v226; // [sp+58h] [bp-E0Ch]
  __int64 v227; // [sp+60h] [bp-E04h]
  __int64 v228; // [sp+60h] [bp-E04h]
  __int64 v229; // [sp+68h] [bp-DFCh]
  __int64 v230; // [sp+70h] [bp-DF4h]
  __int64 v231; // [sp+78h] [bp-DECh]
  unsigned __int64 v232; // [sp+88h] [bp-DDCh]
  __int64 v233; // [sp+90h] [bp-DD4h]
  __int64 v234; // [sp+90h] [bp-DD4h]
  __int64 v235; // [sp+90h] [bp-DD4h]
  unsigned __int64 v236; // [sp+90h] [bp-DD4h]
  __int64 v237; // [sp+90h] [bp-DD4h]
  unsigned __int64 v238; // [sp+90h] [bp-DD4h]
  __int64 v239; // [sp+90h] [bp-DD4h]
  unsigned __int64 v240; // [sp+90h] [bp-DD4h]
  __int64 v241; // [sp+90h] [bp-DD4h]
  unsigned __int64 v242; // [sp+90h] [bp-DD4h]
  __int64 v243; // [sp+90h] [bp-DD4h]
  unsigned __int64 v244; // [sp+90h] [bp-DD4h]
  __int64 v245; // [sp+90h] [bp-DD4h]
  unsigned __int64 v246; // [sp+90h] [bp-DD4h]
  unsigned __int64 v247; // [sp+90h] [bp-DD4h]
  __int64 v248; // [sp+90h] [bp-DD4h]
  unsigned __int64 v249; // [sp+90h] [bp-DD4h]
  __int64 v250; // [sp+90h] [bp-DD4h]
  unsigned __int64 v251; // [sp+90h] [bp-DD4h]
  unsigned __int64 v252; // [sp+90h] [bp-DD4h]
  __int64 v253; // [sp+90h] [bp-DD4h]
  __int64 v254; // [sp+98h] [bp-DCCh]
  __int64 v255; // [sp+A0h] [bp-DC4h]
  unsigned __int64 v256; // [sp+A8h] [bp-DBCh]
  __int64 v257; // [sp+B0h] [bp-DB4h]
  unsigned __int64 v258; // [sp+B8h] [bp-DACh]
  __int64 v259; // [sp+C0h] [bp-DA4h]
  __int64 v260; // [sp+C8h] [bp-D9Ch]
  __int64 v261; // [sp+D0h] [bp-D94h]
  unsigned __int64 v262; // [sp+D8h] [bp-D8Ch]
  __int64 v263; // [sp+E0h] [bp-D84h]
  unsigned __int64 v264; // [sp+E8h] [bp-D7Ch]
  __int64 v265; // [sp+F0h] [bp-D74h]
  unsigned __int64 v266; // [sp+F8h] [bp-D6Ch]
  __int64 v267; // [sp+100h] [bp-D64h]
  __int64 v268; // [sp+108h] [bp-D5Ch]
  __int64 v269; // [sp+110h] [bp-D54h]
  __int64 v270; // [sp+120h] [bp-D44h]
  __int64 v271; // [sp+128h] [bp-D3Ch]
  __int64 v272; // [sp+130h] [bp-D34h]
  __int64 v273; // [sp+138h] [bp-D2Ch]
  __int64 v274; // [sp+140h] [bp-D24h]
  __int64 v275; // [sp+148h] [bp-D1Ch]
  __int64 v276; // [sp+150h] [bp-D14h]
  __int64 v277; // [sp+158h] [bp-D0Ch]
  unsigned __int64 v278; // [sp+160h] [bp-D04h]
  __int64 v279; // [sp+168h] [bp-CFCh]
  __int64 v280; // [sp+170h] [bp-CF4h]
  __int64 v281; // [sp+178h] [bp-CECh]
  __int64 v282; // [sp+180h] [bp-CE4h]
  __int64 v283; // [sp+188h] [bp-CDCh]
  __int64 v284; // [sp+190h] [bp-CD4h]
  __int64 v285; // [sp+198h] [bp-CCCh]
  __int64 v286; // [sp+1A0h] [bp-CC4h]
  __int64 v287; // [sp+1A8h] [bp-CBCh]
  __int64 v288; // [sp+1B0h] [bp-CB4h]
  __int64 v289; // [sp+1B8h] [bp-CACh]
  __int64 v290; // [sp+1C0h] [bp-CA4h]
  __int64 v291; // [sp+1C8h] [bp-C9Ch]
  __int64 v292; // [sp+1D0h] [bp-C94h]
  __int64 v293; // [sp+1D8h] [bp-C8Ch]
  __int64 v294; // [sp+1E0h] [bp-C84h]
  unsigned __int64 v295; // [sp+1E8h] [bp-C7Ch]
  unsigned __int64 v296; // [sp+1F0h] [bp-C74h]
  __int64 v297; // [sp+1F8h] [bp-C6Ch]
  __int64 v298; // [sp+200h] [bp-C64h]
  __int64 v299; // [sp+208h] [bp-C5Ch]
  unsigned __int64 v300; // [sp+210h] [bp-C54h]
  __int64 v301; // [sp+218h] [bp-C4Ch]
  __int64 v302; // [sp+220h] [bp-C44h]
  __int64 v303; // [sp+228h] [bp-C3Ch]
  unsigned __int64 v304; // [sp+230h] [bp-C34h]
  __int64 v305; // [sp+238h] [bp-C2Ch]
  unsigned __int64 v306; // [sp+240h] [bp-C24h]
  __int64 v307; // [sp+248h] [bp-C1Ch]
  __int64 v308; // [sp+250h] [bp-C14h]
  __int64 v309; // [sp+258h] [bp-C0Ch]
  __int64 v310; // [sp+260h] [bp-C04h]
  __int64 v311; // [sp+268h] [bp-BFCh]
  __int64 v312; // [sp+270h] [bp-BF4h]
  __int64 v313; // [sp+278h] [bp-BECh]
  __int64 v314; // [sp+280h] [bp-BE4h]
  __int64 v315; // [sp+288h] [bp-BDCh]
  __int64 v316; // [sp+290h] [bp-BD4h]
  __int64 v317; // [sp+298h] [bp-BCCh]
  __int64 v318; // [sp+2A0h] [bp-BC4h]
  __int64 v319; // [sp+2A8h] [bp-BBCh]
  __int64 v320; // [sp+2B0h] [bp-BB4h]
  __int64 v321; // [sp+2B8h] [bp-BACh]
  __int64 v322; // [sp+2C0h] [bp-BA4h]
  __int64 v323; // [sp+2C8h] [bp-B9Ch]
  __int64 v324; // [sp+2D0h] [bp-B94h]
  __int64 v325; // [sp+2D8h] [bp-B8Ch]
  __int64 v326; // [sp+2E0h] [bp-B84h]
  __int64 v327; // [sp+2E8h] [bp-B7Ch]
  __int64 v328; // [sp+2F0h] [bp-B74h]
  __int64 v329; // [sp+2F8h] [bp-B6Ch]
  __int64 v330; // [sp+300h] [bp-B64h]
  __int64 v331; // [sp+308h] [bp-B5Ch]
  __int64 v332; // [sp+310h] [bp-B54h]
  unsigned __int64 v333; // [sp+318h] [bp-B4Ch]
  __int64 v334; // [sp+320h] [bp-B44h]
  __int64 v335; // [sp+328h] [bp-B3Ch]
  __int64 v336; // [sp+330h] [bp-B34h]
  unsigned __int64 v337; // [sp+338h] [bp-B2Ch]
  __int64 v338; // [sp+340h] [bp-B24h]
  __int64 v339; // [sp+348h] [bp-B1Ch]
  __int64 v340; // [sp+350h] [bp-B14h]
  __int64 v341; // [sp+358h] [bp-B0Ch]
  __int64 v342; // [sp+360h] [bp-B04h]
  __int64 v343; // [sp+368h] [bp-AFCh]
  __int64 v344; // [sp+370h] [bp-AF4h]
  __int64 v345; // [sp+378h] [bp-AECh]
  __int64 v346; // [sp+380h] [bp-AE4h]
  __int64 v347; // [sp+388h] [bp-ADCh]
  __int64 v348; // [sp+390h] [bp-AD4h]
  __int64 v349; // [sp+398h] [bp-ACCh]
  __int64 v350; // [sp+3A0h] [bp-AC4h]
  __int64 v351; // [sp+3A8h] [bp-ABCh]
  __int64 v352; // [sp+3B0h] [bp-AB4h]
  __int64 v353; // [sp+3B8h] [bp-AACh]
  __int64 v354; // [sp+3C0h] [bp-AA4h]
  __int64 v355; // [sp+3C8h] [bp-A9Ch]
  unsigned __int64 v356; // [sp+3D0h] [bp-A94h]
  __int64 v357; // [sp+3D8h] [bp-A8Ch]
  __int64 v358; // [sp+3E0h] [bp-A84h]
  __int64 v359; // [sp+3E8h] [bp-A7Ch]
  __int64 v360; // [sp+3F0h] [bp-A74h]
  __int64 v361; // [sp+3F8h] [bp-A6Ch]
  __int64 v362; // [sp+400h] [bp-A64h]
  __int64 v363; // [sp+408h] [bp-A5Ch]
  __int64 v364; // [sp+410h] [bp-A54h]
  unsigned __int64 v365; // [sp+418h] [bp-A4Ch]
  __int64 v366; // [sp+420h] [bp-A44h]
  unsigned __int64 v367; // [sp+428h] [bp-A3Ch]
  __int64 v368; // [sp+430h] [bp-A34h]
  __int64 v369; // [sp+438h] [bp-A2Ch]
  __int64 v370; // [sp+440h] [bp-A24h]
  __int64 v371; // [sp+448h] [bp-A1Ch]
  __int64 v372; // [sp+450h] [bp-A14h]
  __int64 v373; // [sp+458h] [bp-A0Ch]
  __int64 v374; // [sp+460h] [bp-A04h]
  __int64 v375; // [sp+468h] [bp-9FCh]
  __int64 v376; // [sp+470h] [bp-9F4h]
  __int64 v377; // [sp+478h] [bp-9ECh]
  __int64 v378; // [sp+480h] [bp-9E4h]
  unsigned __int64 v379; // [sp+488h] [bp-9DCh]
  __int64 v380; // [sp+490h] [bp-9D4h]
  __int64 v381; // [sp+498h] [bp-9CCh]
  __int64 v382; // [sp+4A0h] [bp-9C4h]
  unsigned __int64 v383; // [sp+4A8h] [bp-9BCh]
  __int64 v384; // [sp+4B0h] [bp-9B4h]
  __int64 v385; // [sp+4B8h] [bp-9ACh]
  __int64 v386; // [sp+4C0h] [bp-9A4h]
  __int64 v387; // [sp+4C8h] [bp-99Ch]
  __int64 v388; // [sp+4D0h] [bp-994h]
  __int64 v389; // [sp+4D8h] [bp-98Ch]
  __int64 v390; // [sp+4E0h] [bp-984h]
  __int64 v391; // [sp+4E8h] [bp-97Ch]
  __int64 v392; // [sp+4F0h] [bp-974h]
  __int64 v393; // [sp+4F8h] [bp-96Ch]
  unsigned __int64 v394; // [sp+500h] [bp-964h]
  __int64 v395; // [sp+508h] [bp-95Ch]
  __int64 v396; // [sp+510h] [bp-954h]
  __int64 v397; // [sp+518h] [bp-94Ch]
  __int64 v398; // [sp+520h] [bp-944h]
  __int64 v399; // [sp+528h] [bp-93Ch]
  __int64 v400; // [sp+530h] [bp-934h]
  unsigned __int64 v401; // [sp+538h] [bp-92Ch]
  __int64 v402; // [sp+540h] [bp-924h]
  __int64 v403; // [sp+548h] [bp-91Ch]
  __int64 v404; // [sp+550h] [bp-914h]
  __int64 v405; // [sp+558h] [bp-90Ch]
  __int64 v406; // [sp+560h] [bp-904h]
  __int64 v407; // [sp+568h] [bp-8FCh]
  __int64 v408; // [sp+570h] [bp-8F4h]
  __int64 v409; // [sp+578h] [bp-8ECh]
  __int64 v410; // [sp+580h] [bp-8E4h]
  __int64 v411; // [sp+588h] [bp-8DCh]
  __int64 v412; // [sp+590h] [bp-8D4h]
  unsigned __int64 v413; // [sp+598h] [bp-8CCh]
  __int64 v414; // [sp+5A0h] [bp-8C4h]
  __int64 v415; // [sp+5A8h] [bp-8BCh]
  __int64 v416; // [sp+5B0h] [bp-8B4h]
  __int64 v417; // [sp+5B8h] [bp-8ACh]
  __int64 v418; // [sp+5C0h] [bp-8A4h]
  __int64 v419; // [sp+5C8h] [bp-89Ch]
  unsigned __int64 v420; // [sp+5D0h] [bp-894h]
  __int64 v421; // [sp+5D8h] [bp-88Ch]
  unsigned __int64 v422; // [sp+5E0h] [bp-884h]
  __int64 v423; // [sp+5E8h] [bp-87Ch]
  __int64 v424; // [sp+5F0h] [bp-874h]
  __int64 v425; // [sp+5F8h] [bp-86Ch]
  __int64 v426; // [sp+600h] [bp-864h]
  __int64 v427; // [sp+608h] [bp-85Ch]
  __int64 v428; // [sp+610h] [bp-854h]
  __int64 v429; // [sp+618h] [bp-84Ch]
  __int64 v430; // [sp+620h] [bp-844h]
  __int64 v431; // [sp+628h] [bp-83Ch]
  unsigned __int64 v432; // [sp+630h] [bp-834h]
  __int64 v433; // [sp+638h] [bp-82Ch]
  __int64 v434; // [sp+640h] [bp-824h]
  __int64 v435; // [sp+648h] [bp-81Ch]
  __int64 v436; // [sp+650h] [bp-814h]
  __int64 v437; // [sp+658h] [bp-80Ch]
  __int64 v438; // [sp+660h] [bp-804h]
  __int64 v439; // [sp+668h] [bp-7FCh]
  __int64 v440; // [sp+670h] [bp-7F4h]
  __int64 v441; // [sp+678h] [bp-7ECh]
  __int64 v442; // [sp+680h] [bp-7E4h]
  unsigned __int64 v443; // [sp+688h] [bp-7DCh]
  __int64 v444; // [sp+690h] [bp-7D4h]
  __int64 v445; // [sp+698h] [bp-7CCh]
  __int64 v446; // [sp+6A0h] [bp-7C4h]
  __int64 v447; // [sp+6A8h] [bp-7BCh]
  __int64 v448; // [sp+6B0h] [bp-7B4h]
  __int64 v449; // [sp+6B8h] [bp-7ACh]
  __int64 v450; // [sp+6C0h] [bp-7A4h]
  __int64 v451; // [sp+6C8h] [bp-79Ch]
  __int64 v452; // [sp+6D0h] [bp-794h]
  __int64 v453; // [sp+6D8h] [bp-78Ch]
  __int64 v454; // [sp+6E0h] [bp-784h]
  unsigned __int64 v455; // [sp+6E8h] [bp-77Ch]
  unsigned __int64 v456; // [sp+6F0h] [bp-774h]
  __int64 v457; // [sp+6F8h] [bp-76Ch]
  __int64 v458; // [sp+700h] [bp-764h]
  __int64 v459; // [sp+708h] [bp-75Ch]
  __int64 v460; // [sp+710h] [bp-754h]
  __int64 v461; // [sp+718h] [bp-74Ch]
  __int64 v462; // [sp+720h] [bp-744h]
  __int64 v463; // [sp+728h] [bp-73Ch]
  __int64 v464; // [sp+730h] [bp-734h]
  __int64 v465; // [sp+738h] [bp-72Ch]
  __int64 v466; // [sp+740h] [bp-724h]
  __int64 v467; // [sp+748h] [bp-71Ch]
  __int64 v468; // [sp+750h] [bp-714h]
  __int64 v469; // [sp+758h] [bp-70Ch]
  __int64 v470; // [sp+760h] [bp-704h]
  __int64 v471; // [sp+768h] [bp-6FCh]
  __int64 v472; // [sp+770h] [bp-6F4h]
  __int64 v473; // [sp+778h] [bp-6ECh]
  __int64 v474; // [sp+780h] [bp-6E4h]
  __int64 v475; // [sp+788h] [bp-6DCh]
  __int64 v476; // [sp+790h] [bp-6D4h]
  __int64 v477; // [sp+798h] [bp-6CCh]
  __int64 v478; // [sp+7A0h] [bp-6C4h]
  __int64 v479; // [sp+7A8h] [bp-6BCh]
  __int64 v480; // [sp+7B0h] [bp-6B4h]
  __int64 v481; // [sp+7B8h] [bp-6ACh]
  __int64 v482; // [sp+7C0h] [bp-6A4h]
  __int64 v483; // [sp+7C8h] [bp-69Ch]
  __int64 v484; // [sp+7D0h] [bp-694h]
  __int64 v485; // [sp+7D8h] [bp-68Ch]
  __int64 v486; // [sp+7E0h] [bp-684h]
  unsigned __int64 v487; // [sp+7E8h] [bp-67Ch]
  unsigned __int64 v488; // [sp+7F0h] [bp-674h]
  __int64 v489; // [sp+7F8h] [bp-66Ch]
  __int64 v490; // [sp+800h] [bp-664h]
  __int64 v491; // [sp+808h] [bp-65Ch]
  unsigned __int64 v492; // [sp+810h] [bp-654h]
  __int64 v493; // [sp+818h] [bp-64Ch]
  __int64 v494; // [sp+820h] [bp-644h]
  __int64 v495; // [sp+828h] [bp-63Ch]
  __int64 v496; // [sp+830h] [bp-634h]
  __int64 v497; // [sp+838h] [bp-62Ch]
  __int64 v498; // [sp+840h] [bp-624h]
  unsigned __int64 v499; // [sp+848h] [bp-61Ch]
  __int64 v500; // [sp+850h] [bp-614h]
  __int64 v501; // [sp+858h] [bp-60Ch]
  __int64 v502; // [sp+860h] [bp-604h]
  __int64 v503; // [sp+868h] [bp-5FCh]
  __int64 v504; // [sp+870h] [bp-5F4h]
  unsigned __int64 v505; // [sp+878h] [bp-5ECh]
  __int64 v506; // [sp+880h] [bp-5E4h]
  __int64 v507; // [sp+888h] [bp-5DCh]
  __int64 v508; // [sp+890h] [bp-5D4h]
  unsigned __int64 v509; // [sp+898h] [bp-5CCh]
  __int64 v510; // [sp+8A0h] [bp-5C4h]
  __int64 v511; // [sp+8A8h] [bp-5BCh]
  __int64 v512; // [sp+8B0h] [bp-5B4h]
  __int64 v513; // [sp+8B8h] [bp-5ACh]
  __int64 v514; // [sp+8C0h] [bp-5A4h]
  __int64 v515; // [sp+8C8h] [bp-59Ch]
  __int64 v516; // [sp+8D0h] [bp-594h]
  __int64 v517; // [sp+8D8h] [bp-58Ch]
  __int64 v518; // [sp+8E0h] [bp-584h]
  __int64 v519; // [sp+8E8h] [bp-57Ch]
  __int64 v520; // [sp+8F0h] [bp-574h]
  __int64 v521; // [sp+8F8h] [bp-56Ch]
  __int64 v522; // [sp+900h] [bp-564h]
  __int64 v523; // [sp+908h] [bp-55Ch]
  __int64 v524; // [sp+910h] [bp-554h]
  __int64 v525; // [sp+918h] [bp-54Ch]
  __int64 v526; // [sp+920h] [bp-544h]
  __int64 v527; // [sp+928h] [bp-53Ch]
  __int64 v528; // [sp+930h] [bp-534h]
  __int64 v529; // [sp+938h] [bp-52Ch]
  __int64 v530; // [sp+940h] [bp-524h]
  __int64 v531; // [sp+948h] [bp-51Ch]
  __int64 v532; // [sp+950h] [bp-514h]
  __int64 v533; // [sp+958h] [bp-50Ch]
  __int64 v534; // [sp+960h] [bp-504h]
  __int64 v535; // [sp+968h] [bp-4FCh]
  __int64 v536; // [sp+970h] [bp-4F4h]
  __int64 v537; // [sp+978h] [bp-4ECh]
  __int64 v538; // [sp+980h] [bp-4E4h]
  __int64 v539; // [sp+988h] [bp-4DCh]
  __int64 v540; // [sp+990h] [bp-4D4h]
  __int64 v541; // [sp+998h] [bp-4CCh]
  __int64 v542; // [sp+9A0h] [bp-4C4h]
  __int64 v543; // [sp+9A8h] [bp-4BCh]
  __int64 v544; // [sp+9B0h] [bp-4B4h]
  __int64 v545; // [sp+9B8h] [bp-4ACh]
  __int64 v546; // [sp+9C0h] [bp-4A4h]
  __int64 v547; // [sp+9C8h] [bp-49Ch]
  __int64 v548; // [sp+9D0h] [bp-494h]
  __int64 v549; // [sp+9D8h] [bp-48Ch]
  __int64 v550; // [sp+9E0h] [bp-484h]
  __int64 v551; // [sp+9E8h] [bp-47Ch]
  __int64 v552; // [sp+9F0h] [bp-474h]
  __int64 v553; // [sp+9F8h] [bp-46Ch]
  unsigned __int64 v554; // [sp+A00h] [bp-464h]
  __int64 v555; // [sp+A08h] [bp-45Ch]
  __int64 v556; // [sp+A10h] [bp-454h]
  __int64 v557; // [sp+A18h] [bp-44Ch]
  __int64 v558; // [sp+A20h] [bp-444h]
  __int64 v559; // [sp+A28h] [bp-43Ch]
  __int64 v560; // [sp+A30h] [bp-434h]
  __int64 v561; // [sp+A38h] [bp-42Ch]
  unsigned __int64 v562; // [sp+A40h] [bp-424h]
  __int64 v563; // [sp+A48h] [bp-41Ch]
  __int64 v564; // [sp+A50h] [bp-414h]
  unsigned __int64 v565; // [sp+A58h] [bp-40Ch]
  __int64 v566; // [sp+A60h] [bp-404h]
  __int64 v567; // [sp+A68h] [bp-3FCh]
  __int64 v568; // [sp+A70h] [bp-3F4h]
  __int64 v569; // [sp+A78h] [bp-3ECh]
  __int64 v570; // [sp+A80h] [bp-3E4h]
  __int64 v571; // [sp+A88h] [bp-3DCh]
  __int64 v572; // [sp+A90h] [bp-3D4h]
  __int64 v573; // [sp+A98h] [bp-3CCh]
  __int64 v574; // [sp+AA0h] [bp-3C4h]
  __int64 v575; // [sp+AA8h] [bp-3BCh]
  unsigned __int64 v576; // [sp+AB0h] [bp-3B4h]
  unsigned __int64 v577; // [sp+AB8h] [bp-3ACh]
  __int64 v578; // [sp+AC0h] [bp-3A4h]
  __int64 v579; // [sp+AC8h] [bp-39Ch]
  unsigned __int64 v580; // [sp+AD0h] [bp-394h]
  __int64 v581; // [sp+AD8h] [bp-38Ch]
  __int64 v582; // [sp+AE0h] [bp-384h]
  __int64 v583; // [sp+AE8h] [bp-37Ch]
  __int64 v584; // [sp+AF0h] [bp-374h]
  __int64 v585; // [sp+AF8h] [bp-36Ch]
  __int64 v586; // [sp+B00h] [bp-364h]
  __int64 v587; // [sp+B08h] [bp-35Ch]
  __int64 v588; // [sp+B10h] [bp-354h]
  __int64 v589; // [sp+B18h] [bp-34Ch]
  __int64 v590; // [sp+B20h] [bp-344h]
  __int64 v591; // [sp+B28h] [bp-33Ch]
  __int64 v592; // [sp+B30h] [bp-334h]
  __int64 v593; // [sp+B38h] [bp-32Ch]
  __int64 v594; // [sp+B40h] [bp-324h]
  __int64 v595; // [sp+B48h] [bp-31Ch]
  __int64 v596; // [sp+B50h] [bp-314h]
  __int64 v597; // [sp+B58h] [bp-30Ch]
  __int64 v598; // [sp+B60h] [bp-304h]
  __int64 v599; // [sp+B68h] [bp-2FCh]
  __int64 v600; // [sp+B70h] [bp-2F4h]
  __int64 v601; // [sp+B78h] [bp-2ECh]
  __int64 v602; // [sp+B80h] [bp-2E4h]
  __int64 v603; // [sp+B88h] [bp-2DCh]
  __int64 v604; // [sp+B90h] [bp-2D4h]
  __int64 v605; // [sp+B98h] [bp-2CCh]
  __int64 v606; // [sp+BA0h] [bp-2C4h]
  __int64 v607; // [sp+BA8h] [bp-2BCh]
  __int64 v608; // [sp+BB0h] [bp-2B4h]
  __int64 v609; // [sp+BB8h] [bp-2ACh]
  __int64 v610; // [sp+BC0h] [bp-2A4h]
  __int64 v611; // [sp+BC8h] [bp-29Ch]
  __int64 v612; // [sp+BD0h] [bp-294h]
  __int64 v613; // [sp+BD8h] [bp-28Ch]
  __int64 v614; // [sp+BE0h] [bp-284h]
  __int64 v615; // [sp+BE8h] [bp-27Ch]
  __int64 v618; // [sp+BF8h] [bp-26Ch]
  __int64 v619; // [sp+C00h] [bp-264h]
  unsigned __int64 v620; // [sp+C00h] [bp-264h]
  __int64 v621; // [sp+C00h] [bp-264h]
  __int64 v622; // [sp+C00h] [bp-264h]
  unsigned __int64 v623; // [sp+C00h] [bp-264h]
  __int64 v624; // [sp+C00h] [bp-264h]
  unsigned __int64 v625; // [sp+C00h] [bp-264h]
  __int64 v626; // [sp+C00h] [bp-264h]
  unsigned __int64 v627; // [sp+C00h] [bp-264h]
  unsigned __int64 v628; // [sp+C00h] [bp-264h]
  __int64 v629; // [sp+C00h] [bp-264h]
  __int64 v630; // [sp+C00h] [bp-264h]
  __int64 v631; // [sp+C00h] [bp-264h]
  __int64 v632; // [sp+C00h] [bp-264h]
  unsigned __int64 v633; // [sp+C00h] [bp-264h]
  __int64 v634; // [sp+C00h] [bp-264h]
  __int64 v635; // [sp+C00h] [bp-264h]
  __int64 v636; // [sp+C00h] [bp-264h]
  __int64 v637; // [sp+C00h] [bp-264h]
  unsigned __int64 v638; // [sp+C00h] [bp-264h]
  unsigned __int64 v639; // [sp+C00h] [bp-264h]
  __int64 v640; // [sp+C00h] [bp-264h]
  __int64 v641; // [sp+C08h] [bp-25Ch]
  __int64 v642; // [sp+C08h] [bp-25Ch]
  __int64 v643; // [sp+C08h] [bp-25Ch]
  __int64 v644; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v645; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v646; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v647; // [sp+C08h] [bp-25Ch]
  __int64 v648; // [sp+C08h] [bp-25Ch]
  __int64 v649; // [sp+C08h] [bp-25Ch]
  __int64 v650; // [sp+C08h] [bp-25Ch]
  __int64 v651; // [sp+C08h] [bp-25Ch]
  __int64 v652; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v653; // [sp+C08h] [bp-25Ch]
  __int64 v654; // [sp+C08h] [bp-25Ch]
  __int64 v655; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v656; // [sp+C08h] [bp-25Ch]
  __int64 v657; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v658; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v659; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v660; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v661; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v662; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v663; // [sp+C08h] [bp-25Ch]
  __int64 v664; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v665; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v666; // [sp+C08h] [bp-25Ch]
  unsigned __int64 v667; // [sp+C08h] [bp-25Ch]
  __int64 v668; // [sp+C08h] [bp-25Ch]
  __int64 v669; // [sp+C08h] [bp-25Ch]
  __int64 v670; // [sp+C08h] [bp-25Ch]
  __int64 v671; // [sp+C08h] [bp-25Ch]
  __int64 v672; // [sp+C08h] [bp-25Ch]
  __int64 v673; // [sp+C10h] [bp-254h]
  unsigned __int64 v674; // [sp+C18h] [bp-24Ch]
  __int64 v675; // [sp+C20h] [bp-244h]
  __int64 v676; // [sp+C20h] [bp-244h]
  unsigned __int64 v677; // [sp+C20h] [bp-244h]
  __int64 v678; // [sp+C20h] [bp-244h]
  __int64 v679; // [sp+C20h] [bp-244h]
  __int64 v680; // [sp+C20h] [bp-244h]
  __int64 v681; // [sp+C20h] [bp-244h]
  __int64 v682; // [sp+C20h] [bp-244h]
  __int64 v683; // [sp+C20h] [bp-244h]
  __int64 v684; // [sp+C20h] [bp-244h]
  unsigned __int64 v685; // [sp+C20h] [bp-244h]
  unsigned __int64 v686; // [sp+C20h] [bp-244h]
  unsigned __int64 v687; // [sp+C20h] [bp-244h]
  __int64 v688; // [sp+C20h] [bp-244h]
  __int64 v689; // [sp+C20h] [bp-244h]
  unsigned __int64 v690; // [sp+C20h] [bp-244h]
  __int64 v691; // [sp+C20h] [bp-244h]
  __int64 v692; // [sp+C20h] [bp-244h]
  __int64 v693; // [sp+C20h] [bp-244h]
  unsigned __int64 v694; // [sp+C20h] [bp-244h]
  __int64 v695; // [sp+C20h] [bp-244h]
  __int64 v696; // [sp+C20h] [bp-244h]
  __int64 v697; // [sp+C20h] [bp-244h]
  __int64 v698; // [sp+C20h] [bp-244h]
  __int64 v699; // [sp+C20h] [bp-244h]
  unsigned __int64 v700; // [sp+C20h] [bp-244h]
  __int64 v701; // [sp+C20h] [bp-244h]
  unsigned __int64 v702; // [sp+C20h] [bp-244h]
  unsigned __int64 v703; // [sp+C20h] [bp-244h]
  unsigned __int64 v704; // [sp+C20h] [bp-244h]
  __int64 v705; // [sp+C28h] [bp-23Ch]
  __int64 v706; // [sp+C30h] [bp-234h]
  unsigned __int64 v707; // [sp+C30h] [bp-234h]
  __int64 v708; // [sp+C30h] [bp-234h]
  __int64 v709; // [sp+C30h] [bp-234h]
  unsigned __int64 v710; // [sp+C30h] [bp-234h]
  __int64 v711; // [sp+C30h] [bp-234h]
  __int64 v712; // [sp+C30h] [bp-234h]
  unsigned __int64 v713; // [sp+C30h] [bp-234h]
  unsigned __int64 v714; // [sp+C30h] [bp-234h]
  __int64 v715; // [sp+C30h] [bp-234h]
  __int64 v716; // [sp+C30h] [bp-234h]
  __int64 v717; // [sp+C30h] [bp-234h]
  unsigned __int64 v718; // [sp+C30h] [bp-234h]
  __int64 v719; // [sp+C30h] [bp-234h]
  __int64 v720; // [sp+C30h] [bp-234h]
  unsigned __int64 v721; // [sp+C30h] [bp-234h]
  __int64 v722; // [sp+C30h] [bp-234h]
  __int64 v723; // [sp+C30h] [bp-234h]
  __int64 v724; // [sp+C30h] [bp-234h]
  unsigned __int64 v725; // [sp+C30h] [bp-234h]
  __int64 v726; // [sp+C30h] [bp-234h]
  unsigned __int64 v727; // [sp+C30h] [bp-234h]
  __int64 v728; // [sp+C30h] [bp-234h]
  __int64 v729; // [sp+C30h] [bp-234h]
  unsigned __int64 v730; // [sp+C30h] [bp-234h]
  unsigned __int64 v731; // [sp+C30h] [bp-234h]
  __int64 v732; // [sp+C30h] [bp-234h]
  __int64 v733; // [sp+C30h] [bp-234h]
  unsigned __int64 v734; // [sp+C30h] [bp-234h]
  __int64 v735; // [sp+C30h] [bp-234h]
  __int64 v736; // [sp+C30h] [bp-234h]
  __int64 v737; // [sp+C38h] [bp-22Ch]
  __int64 v738; // [sp+C40h] [bp-224h]
  __int64 v739; // [sp+C48h] [bp-21Ch]
  __int64 v740; // [sp+C50h] [bp-214h]
  unsigned __int64 v741; // [sp+C58h] [bp-20Ch]
  __int64 v742; // [sp+C60h] [bp-204h]
  __int64 v743; // [sp+C68h] [bp-1FCh]
  __int64 v744; // [sp+C70h] [bp-1F4h]
  __int64 v745; // [sp+C78h] [bp-1ECh]
  __int64 v746; // [sp+C80h] [bp-1E4h]
  unsigned __int64 v747; // [sp+C80h] [bp-1E4h]
  __int64 v748; // [sp+C80h] [bp-1E4h]
  unsigned __int64 v749; // [sp+C80h] [bp-1E4h]
  unsigned __int64 v750; // [sp+C80h] [bp-1E4h]
  __int64 v751; // [sp+C80h] [bp-1E4h]
  __int64 v752; // [sp+C80h] [bp-1E4h]
  __int64 v753; // [sp+C80h] [bp-1E4h]
  __int64 v754; // [sp+C80h] [bp-1E4h]
  __int64 v755; // [sp+C80h] [bp-1E4h]
  __int64 v756; // [sp+C80h] [bp-1E4h]
  unsigned __int64 v757; // [sp+C80h] [bp-1E4h]
  __int64 v758; // [sp+C80h] [bp-1E4h]
  __int64 v759; // [sp+C80h] [bp-1E4h]
  __int64 v760; // [sp+C80h] [bp-1E4h]
  __int64 v761; // [sp+C80h] [bp-1E4h]
  unsigned __int64 v762; // [sp+C80h] [bp-1E4h]
  __int64 v763; // [sp+C80h] [bp-1E4h]
  __int64 v764; // [sp+C80h] [bp-1E4h]
  __int64 v765; // [sp+C80h] [bp-1E4h]
  __int64 v766; // [sp+C80h] [bp-1E4h]
  __int64 v767; // [sp+C88h] [bp-1DCh]
  __int64 v768; // [sp+C90h] [bp-1D4h]
  __int64 v769; // [sp+C98h] [bp-1CCh]
  __int64 v770; // [sp+CA0h] [bp-1C4h]
  __int64 v771; // [sp+CA8h] [bp-1BCh]
  __int64 v772; // [sp+CB0h] [bp-1B4h]
  __int64 v773; // [sp+CB8h] [bp-1ACh]
  __int64 v774; // [sp+CC0h] [bp-1A4h]
  __int64 v775; // [sp+CC8h] [bp-19Ch]
  unsigned int v776; // [sp+CD0h] [bp-194h]
  int v777; // [sp+CD4h] [bp-190h]
  __int64 v778; // [sp+CE0h] [bp-184h]
  __int64 v779; // [sp+CE0h] [bp-184h]
  unsigned __int64 v780; // [sp+CE0h] [bp-184h]
  __int64 v781; // [sp+CE0h] [bp-184h]
  unsigned __int64 v782; // [sp+CE0h] [bp-184h]
  unsigned __int64 v783; // [sp+CE0h] [bp-184h]
  unsigned __int64 v784; // [sp+CE0h] [bp-184h]
  __int64 v785; // [sp+CE0h] [bp-184h]
  unsigned __int64 v786; // [sp+CE0h] [bp-184h]
  __int64 v787; // [sp+CE0h] [bp-184h]
  unsigned __int64 v788; // [sp+CE0h] [bp-184h]
  unsigned __int64 v789; // [sp+CE0h] [bp-184h]
  unsigned __int64 v790; // [sp+CE0h] [bp-184h]
  __int64 v791; // [sp+CE0h] [bp-184h]
  __int64 v792; // [sp+CE0h] [bp-184h]
  unsigned __int64 v793; // [sp+CE0h] [bp-184h]
  __int64 v794; // [sp+CE0h] [bp-184h]
  __int64 v795; // [sp+CE0h] [bp-184h]
  __int64 v796; // [sp+CE0h] [bp-184h]
  unsigned __int64 v797; // [sp+CE0h] [bp-184h]
  __int64 v798; // [sp+CE0h] [bp-184h]
  __int64 v799; // [sp+CE0h] [bp-184h]
  unsigned __int64 v800; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v801; // [sp+CE8h] [bp-17Ch]
  __int64 v802; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v803; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v804; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v805; // [sp+CE8h] [bp-17Ch]
  __int64 v806; // [sp+CE8h] [bp-17Ch]
  __int64 v807; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v808; // [sp+CE8h] [bp-17Ch]
  __int64 v809; // [sp+CE8h] [bp-17Ch]
  __int64 v810; // [sp+CE8h] [bp-17Ch]
  __int64 v811; // [sp+CE8h] [bp-17Ch]
  __int64 v812; // [sp+CE8h] [bp-17Ch]
  __int64 v813; // [sp+CE8h] [bp-17Ch]
  __int64 v814; // [sp+CE8h] [bp-17Ch]
  __int64 v815; // [sp+CE8h] [bp-17Ch]
  unsigned __int64 v816; // [sp+CE8h] [bp-17Ch]
  __int64 v817; // [sp+CE8h] [bp-17Ch]
  __int64 v818; // [sp+CE8h] [bp-17Ch]
  __int64 v819; // [sp+CE8h] [bp-17Ch]
  __int64 v820; // [sp+CE8h] [bp-17Ch]
  __int64 v821; // [sp+CE8h] [bp-17Ch]
  __int64 v822; // [sp+CE8h] [bp-17Ch]
  __int64 v823; // [sp+CF0h] [bp-174h]
  unsigned __int64 v824; // [sp+CF0h] [bp-174h]
  __int64 v825; // [sp+CF0h] [bp-174h]
  __int64 v826; // [sp+CF0h] [bp-174h]
  __int64 v827; // [sp+CF0h] [bp-174h]
  unsigned __int64 v828; // [sp+CF0h] [bp-174h]
  unsigned __int64 v829; // [sp+CF0h] [bp-174h]
  __int64 v830; // [sp+CF0h] [bp-174h]
  __int64 v831; // [sp+CF0h] [bp-174h]
  __int64 v832; // [sp+CF0h] [bp-174h]
  __int64 v833; // [sp+CF0h] [bp-174h]
  __int64 v834; // [sp+CF0h] [bp-174h]
  __int64 v835; // [sp+CF0h] [bp-174h]
  __int64 v836; // [sp+CF0h] [bp-174h]
  unsigned __int64 v837; // [sp+CF0h] [bp-174h]
  __int64 v838; // [sp+CF8h] [bp-16Ch]
  __int64 v839; // [sp+CF8h] [bp-16Ch]
  unsigned __int64 v840; // [sp+CF8h] [bp-16Ch]
  __int64 v841; // [sp+D00h] [bp-164h]
  __int64 v842; // [sp+D08h] [bp-15Ch]
  __int64 v843; // [sp+D10h] [bp-154h]
  unsigned __int64 v844; // [sp+D18h] [bp-14Ch]
  __int64 v845; // [sp+D20h] [bp-144h]
  __int64 v846; // [sp+D28h] [bp-13Ch]
  __int64 v847; // [sp+D30h] [bp-134h]
  __int64 v848; // [sp+D38h] [bp-12Ch]
  __int64 v849; // [sp+D40h] [bp-124h]
  __int64 v850; // [sp+D48h] [bp-11Ch]
  __int64 v851; // [sp+D58h] [bp-10Ch] BYREF
  __int64 v852; // [sp+D60h] [bp-104h]
  __int64 v853; // [sp+D68h] [bp-FCh]
  __int64 v854; // [sp+D70h] [bp-F4h]
  __int64 v855; // [sp+D78h] [bp-ECh]
  __int64 v856; // [sp+D80h] [bp-E4h]
  __int64 v857; // [sp+D88h] [bp-DCh]
  __int64 v858; // [sp+D90h] [bp-D4h]
  __int64 v859; // [sp+D98h] [bp-CCh]
  __int64 v860; // [sp+DA0h] [bp-C4h]
  __int64 v861; // [sp+DA8h] [bp-BCh]
  __int64 v862; // [sp+DB0h] [bp-B4h]
  __int64 v863; // [sp+DB8h] [bp-ACh]
  __int64 v864; // [sp+DC0h] [bp-A4h]
  __int64 v865; // [sp+DC8h] [bp-9Ch]
  __int64 v866; // [sp+DD0h] [bp-94h]
  __int64 v867; // [sp+DD8h] [bp-8Ch] BYREF
  _QWORD v868[3]; // [sp+DE0h] [bp-84h] BYREF
  unsigned int v869; // [sp+DF8h] [bp-6Ch]
  unsigned int v870; // [sp+DFCh] [bp-68h]
  __int64 v871; // [sp+E00h] [bp-64h]
  __int64 v872; // [sp+E08h] [bp-5Ch]
  __int64 v873; // [sp+E10h] [bp-54h]
  __int64 v874; // [sp+E18h] [bp-4Ch]

  v4 = (int *)a1;
  v5 = (int *)(a1 + 8);
  v6 = v868;
  v7 = a3;
  if ( a3 >= 128 )
  {
    v7 = 128;
  }

  v777 = v7;
  do
  {
    v8 = *v4;
    v4 += 4;
    v9 = *(v4 - 3);
    v10 = v6;
    v11 = *(v4 - 2);
    v6 += 2;
    v12 = *(v4 - 1);
    *v10 = v8;
    v10[1] = v9;
    v10[2] = v11;
    v10[3] = v12;
  }
  while ( v4 != v5 );

  v776 = a3 - v777;
  v849 = a1[10] ^ 0x1F83D9ABFB41BD6BLL;
  v618 = a1[9];
  v850 = a1[11] ^ 0x5BE0CD19137E2179LL;
  v217 = v868[0];
  v232 = (unsigned int)v777 + a1[8];
  v207 = v871;
  v13 = v868[1];
  v202 = v872;
  v14 = v868[2];
  v211 = v873;
  v16 = v870;
  v15 = v869;
  v214 = v874;
  v841 = *a1;
  v842 = a1[1];
  v843 = a1[2];
  v844 = a1[3];
  v845 = a1[4];
  v846 = a1[5];
  v847 = a1[6];
  v848 = a1[7];
  while ( 1 )
  {
    v17 = a2;
    v18 = &v851;
    do
    {
      v19 = *v17++;
      v851 = v19;
      v18[1] = v19;
      ++v18;
    }
    while ( v18 != &v867 );

    v231 = v854;
    v20 = v202 + v13;
    v204 = v858;
    v618 += v232 < (unsigned int)v777;
    v198 = v855;
    v258 = __PAIR64__(
             v618 ^ (v854 + v20) ^ 0x2B3E6C1F,
             HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C);
    v199 = v856;
    v221 = __PAIR64__(
             v618 ^ (v854 + v20) ^ 0x2B3E6C1F,
             HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C)
         - 4942790177534073029LL;
    v675 = v858 + v214 + __PAIR64__(v16, v15);
    v194 = v854 + v20 + v855;
    LODWORD(v259) = (__int64)((__PAIR64__(
                                 v618 ^ (v854 + v20) ^ 0x2B3E6C1F,
                                 HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C)
                             - 4942790177534073029LL)
                            ^ v202) >> 24;
    v266 = __PAIR64__((unsigned int)v850 ^ (unsigned int)v675, HIDWORD(v850) ^ HIDWORD(v675));
    v230 = v852;
    v223 = v856 + v14 + v211;
    HIDWORD(v259) = ((unsigned int)(HIDWORD(v221) ^ HIDWORD(v202)) >> 24)
                  | (((unsigned int)v221 ^ (unsigned int)v202) << 8);
    v205 = v859;
    v203 = v857;
    v21 = v223 ^ v849;
    v262 = __PAIR64__(v21, HIDWORD(v21));
    v641 = v194 + v259;
    v22 = v217 + v207;
    v218 = HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C ^ (v194 + v259);
    v23 = __PAIR64__(
            v618 ^ (v854 + v20) ^ 0x2B3E6C1F,
            HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C)
        ^ (v194 + v259);
    v227 = v852 + v22;
    LODWORD(v260) = v23 >> 16;
    v195 = v853;
    LODWORD(v254) = ((unsigned __int64)(v852 + v22) >> 32) ^ HIDWORD(v232) ^ 0x510E527F;
    LODWORD(v267) = (__int64)(v214
                            ^ (__PAIR64__((unsigned int)v850 ^ (unsigned int)v675, HIDWORD(v850) ^ HIDWORD(v675))
                             - 6534734903238641935LL)) >> 24;
    HIDWORD(v254) = (v852 + v22) ^ v232 ^ 0xADE682D1;
    HIDWORD(v260) = HIWORD(HIDWORD(v23)) | (v218 << 16);
    v24 = v211 ^ (__PAIR64__(v21, HIDWORD(v21)) + 4354685564936845355LL);
    HIDWORD(v267) = ((HIDWORD(v214)
                    ^ ((__PAIR64__((unsigned int)v850 ^ (unsigned int)v675, HIDWORD(v850) ^ HIDWORD(v675))
                      - 6534734903238641935LL) >> 32)) >> 24)
                  | (((unsigned int)v214 ^ ((HIDWORD(v850) ^ HIDWORD(v675)) + 1595750129)) << 8);
    HIDWORD(v23) = v207 ^ (v254 - 205731576);
    LODWORD(v263) = v24 >> 24;
    v25 = HIDWORD(v207) ^ ((unsigned __int64)(v254 + 7640891576956012808LL) >> 32);
    HIDWORD(v263) = HIBYTE(HIDWORD(v24)) | (((unsigned int)v211 ^ ((_DWORD)v262 - 23791573)) << 8);
    v208 = v860;
    LODWORD(v255) = __SPAIR64__(v25, HIDWORD(v23)) >> 24;
    v212 = v861;
    v26 = v259
        ^ (__PAIR64__(
             v618 ^ (v854 + v20) ^ 0x2B3E6C1F,
             HIDWORD(v618) ^ ((unsigned __int64)(v854 + v20) >> 32) ^ 0x9B05688C)
         - 4942790177534073029LL
         + v260);
    v746 = v267 + v675 + v859;
    HIDWORD(v261) = v26 >> 31;
    HIDWORD(v24) = v850 ^ v675 ^ HIDWORD(v746);
    v706 = v263 + v223 + v857;
    HIDWORD(v255) = HIBYTE(v25) | (HIDWORD(v23) << 8);
    LODWORD(v268) = __SPAIR64__(HIDWORD(v24), HIDWORD(v850) ^ HIDWORD(v675) ^ (unsigned int)v746) >> 16;
    LODWORD(v261) = (2 * v26) | (HIDWORD(v26) >> 31);
    v215 = v862;
    HIDWORD(v268) = HIWORD(HIDWORD(v24)) | ((HIDWORD(v850) ^ HIDWORD(v675) ^ (unsigned int)v746) << 16);
    v27 = v255 + v227 + v853;
    v264 = __PAIR64__(
             ((unsigned int)((v262 ^ (v263 + v223 + v203)) >> 32) >> 16)
           | (((unsigned int)v262 ^ ((_DWORD)v263 + (_DWORD)v223 + (_DWORD)v203)) << 16),
             (__int64)(v262 ^ (v263 + v223 + v203)) >> 16);
    v219 = ((2 * v26) | (HIDWORD(v26) >> 31)) + v860 + v27;
    v228 = v866;
    v222 = v864;
    v28 = __PAIR64__((unsigned int)v219 ^ (unsigned int)v268, HIDWORD(v219) ^ HIDWORD(v268))
        + __PAIR64__(
            ((unsigned int)((v262 ^ (v263 + v223 + v203)) >> 32) >> 16)
          | (((unsigned int)v262 ^ ((_DWORD)v263 + (_DWORD)v223 + (_DWORD)v203)) << 16),
            (__int64)(v262 ^ (v263 + v223 + v203)) >> 16)
        + v262
        + 4354685564936845355LL;
    v29 = v254 ^ v27;
    LODWORD(v256) = v29 >> 16;
    LODWORD(v270) = (__int64)(v261 ^ v28) >> 24;
    v229 = v867;
    HIDWORD(v256) = HIWORD(HIDWORD(v29)) | ((_DWORD)v29 << 16);
    HIDWORD(v270) = ((unsigned int)((v261 ^ v28) >> 32) >> 24) | (((unsigned int)v261 ^ (unsigned int)v28) << 8);
    v30 = v263
        ^ (__PAIR64__(
             ((unsigned int)((v262 ^ (v263 + v223 + v203)) >> 32) >> 16)
           | (((unsigned int)v262 ^ ((_DWORD)v263 + (_DWORD)v223 + (_DWORD)v203)) << 16),
             (__int64)(v262 ^ (v263 + v223 + v203)) >> 16)
         + v262
         + 4354685564936845355LL);
    HIDWORD(v265) = v30 >> 31;
    v778 = v270 + v219 + v861;
    LODWORD(v271) = (__int64)(__PAIR64__((unsigned int)v219 ^ (unsigned int)v268, HIDWORD(v219) ^ HIDWORD(v268)) ^ v778) >> 16;
    LODWORD(v265) = (2 * v30) | (HIDWORD(v30) >> 31);
    HIDWORD(v257) = (__int64)(v255 ^ (v256 + v254 + 7640891576956012808LL)) >> 31;
    HIDWORD(v271) = (((unsigned int)v219 ^ (unsigned int)v268 ^ HIDWORD(v778)) >> 16)
                  | ((HIDWORD(v219) ^ HIDWORD(v268) ^ (unsigned int)v778) << 16);
    v220 = v863;
    LODWORD(v257) = (2 * (v255 ^ (v256 + v254 - 205731576)))
                  | ((unsigned int)((v255 ^ (v256 + v254 + 7640891576956012808LL)) >> 32) >> 31);
    v224 = v865;
    v642 = v265 + v641 + v862;
    v31 = v257 + v746 + v866;
    LODWORD(v279) = HIDWORD(v264) ^ HIDWORD(v31);
    HIDWORD(v279) = v264 ^ v31;
    a1[9] = v618;
    a1[8] = v232;
    v269 = (2 * (v267 ^ (v268 + v266 - 6534734903238641935LL)))
         | ((unsigned int)((v267 ^ (v268 + v266 - 6534734903238641935LL)) >> 32) >> 31);
    v747 = v279 + v258 - 4942790177534073029LL + v260;
    LODWORD(v280) = (__int64)(v257 ^ v747) >> 24;
    HIDWORD(v280) = ((unsigned int)((v257 ^ v747) >> 32) >> 24) | (((unsigned int)v257 ^ (unsigned int)v747) << 8);
    LODWORD(v273) = (v642 ^ v256) >> 32;
    HIDWORD(v273) = v642 ^ v256;
    v676 = v269 + v706 + v222;
    LODWORD(v276) = HIDWORD(v676) ^ HIDWORD(v260);
    HIDWORD(v276) = (((2 * (v267 ^ (v268 + v266 + 1595750129)))
                    | ((unsigned int)((v267 ^ (v268 + v266 - 6534734903238641935LL)) >> 32) >> 31))
                   + v706
                   + v222)
                  ^ v260;
    v800 = v280 + v229 + v31;
    LODWORD(v30) = v265 ^ (v273 + v268 + v266 + 1595750129);
    HIDWORD(v30) = HIDWORD(v265) ^ ((v273 + v268 + v266 - 6534734903238641935LL) >> 32);
    HIDWORD(v281) = ((unsigned int)((v279 ^ v800) >> 32) >> 16)
                  | ((HIDWORD(v264) ^ HIDWORD(v31) ^ (unsigned int)v800) << 16);
    LODWORD(v281) = (__int64)(v279 ^ v800) >> 16;
    v643 = v642 + v220;
    LODWORD(v274) = v30 >> 24;
    v823 = v269 ^ (v276 + v273 + v268 + v266 - 6534734903238641935LL);
    LODWORD(v277) = v823 >> 24;
    HIDWORD(v272) = (__int64)(v270 ^ (v271 + v28)) >> 31;
    v779 = v778 + v228;
    HIDWORD(v274) = HIBYTE(HIDWORD(v30)) | ((_DWORD)v30 << 8);
    LODWORD(v272) = (2 * (v270 ^ (v271 + v28))) | ((unsigned int)((v270 ^ (v271 + v28)) >> 32) >> 31);
    HIDWORD(v277) = HIBYTE(HIDWORD(v823)) | ((_DWORD)v823 << 8);
    v677 = v277 + v676 + v224;
    v32 = v280 ^ (v281 + v747);
    HIDWORD(v282) = v32 >> 31;
    LODWORD(v673) = (v273 ^ (v643 + v274)) >> 16;
    LODWORD(v674) = (__int64)(v276 ^ v677) >> 16;
    HIDWORD(v673) = ((HIDWORD(v273) ^ ((unsigned __int64)(v643 + v274) >> 32)) >> 16)
                  | (((unsigned int)v273 ^ ((_DWORD)v643 + (_DWORD)v274)) << 16);
    LODWORD(v282) = (2 * v32) | (HIDWORD(v32) >> 31);
    v644 = v272 + v199 + v643 + v274;
    HIDWORD(v674) = ((unsigned int)((v276 ^ v677) >> 32) >> 16) | (((unsigned int)v276 ^ (unsigned int)v677) << 16);
    v233 = v673 + v273 + v268 + v266 - 6534734903238641935LL;
    LODWORD(v283) = HIDWORD(v673) ^ ((unsigned __int64)(v282 + v779) >> 32);
    LODWORD(v287) = (v644 ^ v674) >> 32;
    HIDWORD(v287) = v644 ^ v674;
    HIDWORD(v283) = v673 ^ (v282 + v779);
    v707 = v674 + v276 + v273 + v268 + v266 - 6534734903238641935LL;
    LODWORD(v288) = (__int64)((v287 + v281 + v747) ^ v272) >> 24;
    LODWORD(v284) = (__int64)(v282 ^ (v283 + v707)) >> 24;
    HIDWORD(v288) = ((((v287 + v281 + v747) >> 32) ^ HIDWORD(v272)) >> 24)
                  | ((((_DWORD)v287 + (_DWORD)v281 + (_DWORD)v747) ^ (unsigned int)v272) << 8);
    HIDWORD(v284) = ((unsigned int)((v282 ^ (v283 + v707)) >> 32) >> 24)
                  | (((unsigned int)v282 ^ ((_DWORD)v283 + (_DWORD)v707)) << 8);
    HIDWORD(v275) = (v274 ^ v233) >> 31;
    v824 = v288 + v644 + v208;
    LODWORD(v289) = (__int64)(v287 ^ v824) >> 16;
    LODWORD(v275) = (2 * (v274 ^ (v673 + v273 + v268 + v266 + 1595750129)))
                  | ((unsigned int)(HIDWORD(v274) ^ HIDWORD(v233)) >> 31);
    v33 = v275 + v212 + v677;
    a2 = (__int64 *)((char *)a2 + v777);
    HIDWORD(v289) = ((unsigned int)((v287 ^ v824) >> 32) >> 16) | (((unsigned int)v287 ^ (unsigned int)v824) << 16);
    LODWORD(v285) = (v283 ^ (v284 + v215 + v282 + v779)) >> 16;
    HIDWORD(v278) = (__int64)(v277 ^ v707) >> 31;
    HIDWORD(v291) = v281 ^ v33;
    HIDWORD(v285) = ((HIDWORD(v283) ^ ((unsigned __int64)(v284 + v215 + v282 + v779) >> 32)) >> 16)
                  | (((unsigned int)v283 ^ ((_DWORD)v284 + (_DWORD)v215 + (_DWORD)v282 + (_DWORD)v779)) << 16);
    LODWORD(v291) = HIDWORD(v281) ^ HIDWORD(v33);
    LODWORD(v278) = (2 * (v277 ^ v707)) | ((unsigned int)((v277 ^ v707) >> 32) >> 31);
    v678 = v287 + v281 + v747 + v289;
    v645 = v285 + v283 + v707;
    v34 = v271;
    v748 = v291 + v271 + v28;
    v295 = __PAIR64__(v34 ^ (v278 + v224 + v800), (v34 ^ (v278 + v224 + v800)) >> 32);
    v234 = __PAIR64__(v34 ^ (v278 + v224 + v800), (v34 ^ (v278 + v224 + v800)) >> 32) + v233;
    LODWORD(v292) = (v275 ^ v748) >> 24;
    HIDWORD(v290) = (v288 ^ v678) >> 31;
    LODWORD(v296) = (__int64)(v234 ^ v278) >> 24;
    LODWORD(v290) = (2 * (v288 ^ v678)) | ((unsigned int)(HIDWORD(v288) ^ HIDWORD(v678)) >> 31);
    HIDWORD(v296) = ((unsigned int)((v234 ^ v278) >> 32) >> 24) | (((unsigned int)v234 ^ (unsigned int)v278) << 8);
    HIDWORD(v292) = ((unsigned int)(HIDWORD(v275) ^ HIDWORD(v748)) >> 24)
                  | (((unsigned int)v275 ^ (unsigned int)v748) << 8);
    v35 = v296 + v204 + v278 + v224 + v800;
    v36 = v291 ^ (v229 + v33 + v292);
    LODWORD(v705) = (__int64)(v295 ^ v35) >> 16;
    v619 = v290 + v195 + v284 + v215 + v282 + v779;
    LODWORD(v293) = v36 >> 16;
    HIDWORD(v705) = ((unsigned int)((v295 ^ v35) >> 32) >> 16) | (((unsigned int)v295 ^ (unsigned int)v35) << 16);
    HIDWORD(v293) = HIWORD(HIDWORD(v36)) | ((_DWORD)v36 << 16);
    v235 = v234 + v705;
    v37 = v292 ^ (v293 + v748);
    LODWORD(v298) = HIDWORD(v705) ^ HIDWORD(v619);
    HIDWORD(v286) = (__int64)(v284 ^ v645) >> 31;
    HIDWORD(v298) = v705 ^ v619;
    HIDWORD(v294) = v37 >> 31;
    v749 = v298 + v293 + v748;
    LODWORD(v294) = (2 * v37) | (HIDWORD(v37) >> 31);
    HIDWORD(v297) = (__int64)(v235 ^ v296) >> 31;
    LODWORD(v297) = (2 * (v235 ^ v296)) | ((unsigned int)((v235 ^ v296) >> 32) >> 31);
    LODWORD(v299) = (__int64)(v290 ^ v749) >> 24;
    LODWORD(v286) = (2 * (v284 ^ v645)) | ((unsigned int)((v284 ^ v645) >> 32) >> 31);
    HIDWORD(v299) = ((unsigned int)((v290 ^ v749) >> 32) >> 24) | (((unsigned int)v290 ^ (unsigned int)v749) << 8);
    v38 = v294 + v230 + v824;
    v39 = v297 + v220 + v229 + v33 + v292;
    HIDWORD(v306) = v289 ^ v39;
    LODWORD(v302) = HIDWORD(v285) ^ HIDWORD(v38);
    v825 = v286 + v203 + v35;
    HIDWORD(v302) = v285 ^ v38;
    v801 = v39;
    LODWORD(v306) = (v289 ^ v39) >> 32;
    LODWORD(v310) = HIDWORD(v825) ^ HIDWORD(v293);
    HIDWORD(v310) = v825 ^ v293;
    v646 = v306 + v645;
    v708 = v310 + v678;
    v40 = v294 ^ (v235 + v302);
    v780 = v299 + v222 + v619;
    LODWORD(v300) = (__int64)(v298 ^ v780) >> 16;
    HIDWORD(v300) = ((unsigned int)((v298 ^ v780) >> 32) >> 16)
                  | ((HIDWORD(v705) ^ HIDWORD(v619) ^ (unsigned int)v780) << 16);
    LODWORD(v303) = v40 >> 24;
    LODWORD(v307) = (__int64)(v297 ^ v646) >> 24;
    LODWORD(v311) = (v286 ^ (v310 + v678)) >> 24;
    HIDWORD(v303) = HIBYTE(HIDWORD(v40)) | ((_DWORD)v40 << 8);
    HIDWORD(v307) = ((unsigned int)((v297 ^ v646) >> 32) >> 24) | (((unsigned int)v297 ^ (unsigned int)v646) << 8);
    v41 = v303 + v231 + v38;
    HIDWORD(v311) = ((unsigned int)(HIDWORD(v286) ^ HIDWORD(v708)) >> 24)
                  | (((unsigned int)v286 ^ (unsigned int)v708) << 8);
    v679 = v307 + v205 + v801;
    HIDWORD(v301) = (__int64)(v299 ^ (v300 + v749)) >> 31;
    LODWORD(v301) = (2 * (v299 ^ (v300 + v749))) | ((unsigned int)((v299 ^ (v300 + v749)) >> 32) >> 31);
    LODWORD(v304) = (__int64)(v302 ^ v41) >> 16;
    LODWORD(v308) = (__int64)(v679 ^ v306) >> 16;
    HIDWORD(v304) = ((unsigned int)((v302 ^ v41) >> 32) >> 16)
                  | ((HIDWORD(v285) ^ HIDWORD(v38) ^ (unsigned int)v41) << 16);
    LODWORD(v312) = (v310 ^ (v311 + v825 + v198)) >> 16;
    HIDWORD(v308) = ((unsigned int)((v679 ^ v306) >> 32) >> 16) | (((unsigned int)v679 ^ (unsigned int)v306) << 16);
    HIDWORD(v312) = ((unsigned int)((v310 ^ (unsigned __int64)(v311 + v825 + v198)) >> 32) >> 16)
                  | ((HIDWORD(v825) ^ HIDWORD(v293) ^ ((_DWORD)v311 + (_DWORD)v825 + (_DWORD)v198)) << 16);
    v620 = v304 + v235 + v302;
    v42 = v312 + v708;
    v647 = v308 + v646;
    v709 = v301 + v222 + v41;
    HIDWORD(v318) = (v301 + v222 + v41) ^ v308;
    LODWORD(v318) = HIDWORD(v709) ^ HIDWORD(v308);
    HIDWORD(v309) = (__int64)(v307 ^ v647) >> 31;
    LODWORD(v309) = (2 * (v307 ^ v647)) | ((unsigned int)((v307 ^ v647) >> 32) >> 31);
    v43 = v301 ^ (v318 + v42);
    HIDWORD(v305) = (__int64)(v303 ^ v620) >> 31;
    LODWORD(v38) = v301 ^ ((HIDWORD(v709) ^ HIDWORD(v308)) + v42);
    LODWORD(v319) = __SPAIR64__(HIDWORD(v43), v38) >> 24;
    v313 = (2 * (v311 ^ v42)) | ((unsigned int)((v311 ^ v42) >> 32) >> 31);
    LODWORD(v305) = (2 * (v303 ^ v620)) | ((unsigned int)((v303 ^ v620) >> 32) >> 31);
    HIDWORD(v319) = HIBYTE(HIDWORD(v43)) | ((_DWORD)v38 << 8);
    v44 = v679 + v203;
    v680 = v309 + v229 + v311 + v825 + v198;
    LODWORD(v326) = (v680 ^ v300) >> 32;
    HIDWORD(v326) = v680 ^ v300;
    v710 = v319 + v709 + v230;
    LODWORD(v322) = (v312 ^ (unsigned __int64)(v305 + v44)) >> 32;
    HIDWORD(v322) = v312 ^ (v305 + v44);
    v45 = v326 + v620;
    v621 = v313 + v220 + v780;
    v826 = v45;
    LODWORD(v320) = (__int64)(v318 ^ v710) >> 16;
    HIDWORD(v320) = ((unsigned int)((v318 ^ v710) >> 32) >> 16) | (((unsigned int)v318 ^ (unsigned int)v710) << 16);
    v781 = v322 + v300 + v749;
    LODWORD(v327) = (v309 ^ v45) >> 24;
    LODWORD(v314) = (v621 ^ v304) >> 32;
    HIDWORD(v314) = v621 ^ v304;
    HIDWORD(v327) = ((unsigned int)((v309 ^ (unsigned __int64)v45) >> 32) >> 24)
                  | (((unsigned int)v309 ^ (unsigned int)v45) << 8);
    LODWORD(v323) = (v305 ^ v781) >> 24;
    v236 = v320 + v318 + v42;
    HIDWORD(v323) = ((unsigned int)(HIDWORD(v305) ^ HIDWORD(v781)) >> 24)
                  | (((unsigned int)v305 ^ ((_DWORD)v322 + (_DWORD)v300 + (_DWORD)v749)) << 8);
    v46 = v680 + v224;
    v681 = v314 + v647;
    LODWORD(v23) = (unsigned __int64)(v327 + v46) >> 32;
    HIDWORD(v46) = v327 + v46;
    HIDWORD(v321) = (__int64)(v319 ^ v236) >> 31;
    LODWORD(v315) = (__int64)(v313 ^ (v314 + v647)) >> 24;
    v47 = ((HIDWORD(v313) ^ ((v314 + v647) >> 32)) >> 24) | (((unsigned int)v313 ^ ((_DWORD)v314 + (_DWORD)v647)) << 8);
    v648 = v323 + v231 + v305 + v44;
    LODWORD(v46) = HIDWORD(v326);
    HIDWORD(v23) = v326;
    v750 = __PAIR64__(v23, HIDWORD(v46));
    LODWORD(v45) = v326 ^ HIDWORD(v46);
    HIDWORD(v315) = v47;
    LODWORD(v321) = (2 * (v319 ^ v236)) | ((unsigned int)((v319 ^ v236) >> 32) >> 31);
    HIDWORD(v45) = HIDWORD(v326) ^ v23;
    LODWORD(v328) = v45 >> 16;
    v48 = v315 + v621 + v208;
    HIDWORD(v328) = (v46 ^ v23) >> 16;
    v49 = v321 + v215 + v48;
    LODWORD(v324) = (v322 ^ v648) >> 16;
    v50 = v314 ^ v48;
    HIDWORD(v324) = ((unsigned int)(HIDWORD(v322) ^ HIDWORD(v648)) >> 16)
                  | (((unsigned int)v322 ^ (unsigned int)v648) << 16);
    LODWORD(v316) = v50 >> 16;
    HIDWORD(v330) = v328 ^ v49;
    LODWORD(v330) = HIDWORD(v328) ^ HIDWORD(v49);
    v51 = v198 + v710;
    HIDWORD(v316) = HIWORD(HIDWORD(v50)) | ((_DWORD)v50 << 16);
    v622 = v330 + v324 + v781;
    LODWORD(v331) = __SPAIR64__(HIDWORD(v622) ^ HIDWORD(v321), ((HIDWORD(v328) ^ HIDWORD(v49)) + v324 + v781) ^ v321) >> 24;
    HIDWORD(v331) = ((unsigned int)(HIDWORD(v622) ^ HIDWORD(v321)) >> 24)
                  | ((((HIDWORD(v328) ^ HIDWORD(v49)) + (_DWORD)v324 + (_DWORD)v781) ^ (unsigned int)v321) << 8);
    v52 = v323 ^ (v324 + v781);
    HIDWORD(v325) = v52 >> 31;
    v711 = v316 + v681;
    v53 = v315 ^ (v316 + v681);
    v782 = v331 + v228 + v49;
    LODWORD(v325) = (2 * v52) | (HIDWORD(v52) >> 31);
    LODWORD(v332) = (__int64)(v330 ^ v782) >> 16;
    HIDWORD(v317) = v53 >> 31;
    HIDWORD(v332) = ((unsigned int)((v330 ^ v782) >> 32) >> 16)
                  | ((HIDWORD(v328) ^ HIDWORD(v49) ^ (unsigned int)v782) << 16);
    LODWORD(v317) = (2 * v53) | (HIDWORD(v53) >> 31);
    v623 = v622 + v332;
    v682 = v325 + v51;
    v54 = v327 ^ (v328 + v826);
    v55 = v317 + v212 + v750;
    HIDWORD(v339) = v324 ^ (v317 + v212 + v750);
    LODWORD(v339) = HIDWORD(v324) ^ HIDWORD(v55);
    HIDWORD(v329) = v54 >> 31;
    LODWORD(v329) = (2 * v54) | (HIDWORD(v54) >> 31);
    v751 = v339 + v236;
    LODWORD(v340) = (__int64)(v317 ^ (v339 + v236)) >> 24;
    HIDWORD(v333) = (__int64)(v331 ^ v623) >> 31;
    HIDWORD(v340) = ((HIDWORD(v317) ^ ((v339 + v236) >> 32)) >> 24)
                  | (((unsigned int)v317 ^ ((HIDWORD(v324) ^ HIDWORD(v55)) + (_DWORD)v236)) << 8);
    LODWORD(v333) = (2 * (v331 ^ v623)) | ((unsigned int)((v331 ^ v623) >> 32) >> 31);
    LODWORD(v334) = HIDWORD(v316) ^ HIDWORD(v682);
    v649 = v205 + v648 + v329;
    v337 = __PAIR64__((unsigned int)v649 ^ (unsigned int)v320, HIDWORD(v649) ^ HIDWORD(v320));
    HIDWORD(v334) = v316 ^ v682;
    v237 = v334 + v328 + v826;
    v802 = v199 + v55 + v340;
    LODWORD(v341) = (v339 ^ v802) >> 16;
    LODWORD(v335) = (v325 ^ v237) >> 24;
    LODWORD(v53) = v329 ^ ((HIDWORD(v649) ^ HIDWORD(v320)) + v711);
    HIDWORD(v335) = ((unsigned int)(HIDWORD(v325) ^ HIDWORD(v237)) >> 24)
                  | (((unsigned int)v325 ^ ((HIDWORD(v316) ^ HIDWORD(v682)) + (_DWORD)v328 + (_DWORD)v826)) << 8);
    LODWORD(v338) = (__int64)(v329
                            ^ (__PAIR64__((unsigned int)v649 ^ (unsigned int)v320, HIDWORD(v649) ^ HIDWORD(v320)) + v711)) >> 24;
    v712 = __PAIR64__((unsigned int)v649 ^ (unsigned int)v320, HIDWORD(v649) ^ HIDWORD(v320)) + v711;
    HIDWORD(v341) = ((unsigned int)(HIDWORD(v339) ^ HIDWORD(v802)) >> 16)
                  | ((HIDWORD(v324) ^ HIDWORD(v55) ^ (unsigned int)v802) << 16);
    HIDWORD(v338) = ((unsigned int)(HIDWORD(v329) ^ HIDWORD(v712)) >> 24) | ((_DWORD)v53 << 8);
    v56 = v335 + v204 + v682;
    HIDWORD(v342) = ((v341 + v751) ^ v340) >> 31;
    v650 = v338 + v649 + v195;
    LODWORD(v737) = (v334 ^ v56) >> 16;
    HIDWORD(v737) = (((unsigned int)v316 ^ (unsigned int)v682 ^ HIDWORD(v56)) >> 16)
                  | ((HIDWORD(v316) ^ HIDWORD(v682) ^ (unsigned int)v56) << 16);
    LODWORD(v738) = (__int64)(v337 ^ v650) >> 16;
    LODWORD(v342) = (2 * ((v341 + v751) ^ v340)) | ((((unsigned __int64)(v341 + v751) >> 32) ^ HIDWORD(v340)) >> 31);
    HIDWORD(v738) = ((unsigned int)((v337 ^ v650) >> 32) >> 16) | (((unsigned int)v337 ^ (unsigned int)v650) << 16);
    v57 = v342 + v205 + v782;
    LODWORD(v347) = ((v333 + v198 + v56) >> 32) ^ HIDWORD(v738);
    LODWORD(v343) = HIDWORD(v737) ^ HIDWORD(v57);
    HIDWORD(v347) = (v333 + v198 + v56) ^ v738;
    HIDWORD(v343) = v737 ^ v57;
    v713 = v738 + v712;
    v58 = HIDWORD(v713);
    v59 = v713;
    v827 = v341 + v751 + v347;
    v60 = v342 ^ (v343 + v713);
    LODWORD(v348) = (__int64)(v827 ^ v333) >> 24;
    LODWORD(v344) = v60 >> 24;
    HIDWORD(v348) = ((unsigned int)((v827 ^ v333) >> 32) >> 24) | (((unsigned int)v827 ^ (unsigned int)v333) << 8);
    v683 = v737 + v237;
    HIDWORD(v344) = HIBYTE(HIDWORD(v60)) | ((_DWORD)v60 << 8);
    v783 = v348 + v333 + v198 + v56 + v195;
    LODWORD(v349) = (__int64)(v347 ^ v783) >> 16;
    HIDWORD(v349) = ((unsigned int)((v347 ^ v783) >> 32) >> 16) | (((unsigned int)v347 ^ (unsigned int)v783) << 16);
    v336 = (2 * (v335 ^ (v737 + v237))) | ((unsigned int)((v335 ^ (unsigned __int64)(v737 + v237)) >> 32) >> 31);
    HIDWORD(v739) = (__int64)(v338 ^ v713) >> 31;
    v61 = (2 * (v338 ^ v713)) | ((unsigned int)((v338 ^ v713) >> 32) >> 31);
    v714 = v344 + v212 + v57;
    LODWORD(v739) = v61;
    LODWORD(v345) = (__int64)(v343 ^ v714) >> 16;
    HIDWORD(v345) = ((unsigned int)((v343 ^ v714) >> 32) >> 16)
                  | ((HIDWORD(v737) ^ HIDWORD(v57) ^ (unsigned int)v714) << 16);
    v62 = v224 + v650 + v336;
    LODWORD(v351) = (v341 ^ (unsigned __int64)v62) >> 32;
    HIDWORD(v351) = v341 ^ (v224 + v650 + v336);
    v651 = v827 + v349;
    v238 = v345 + v343 + __PAIR64__(v58, v59);
    LODWORD(v355) = HIDWORD(v332) ^ ((unsigned __int64)(v739 + v220 + v802) >> 32);
    HIDWORD(v355) = v332 ^ (v61 + v220 + v802);
    LODWORD(v352) = (__int64)(v336 ^ (v351 + v623)) >> 24;
    HIDWORD(v352) = ((HIDWORD(v336) ^ ((v351 + v623) >> 32)) >> 24)
                  | (((unsigned int)v336 ^ ((_DWORD)v351 + (_DWORD)v623)) << 8);
    v63 = v228 + v739 + v220 + v802;
    LODWORD(v356) = (v739 ^ (v355 + v683)) >> 24;
    HIDWORD(v356) = ((unsigned int)((v739 ^ (unsigned __int64)(v355 + v683)) >> 32) >> 24)
                  | ((v61 ^ ((_DWORD)v355 + (_DWORD)v683)) << 8);
    v803 = v222 + v62 + v352;
    LODWORD(v353) = (__int64)(v351 ^ v803) >> 16;
    v64 = (v356 + v63) ^ v355;
    HIDWORD(v350) = (v348 ^ (v827 + v349)) >> 31;
    LODWORD(v357) = v64 >> 16;
    LODWORD(v350) = (2 * (v348 ^ v651)) | ((unsigned int)(HIDWORD(v348) ^ HIDWORD(v651)) >> 31);
    HIDWORD(v357) = HIWORD(HIDWORD(v64)) | ((_DWORD)v64 << 16);
    HIDWORD(v353) = ((unsigned int)((v351 ^ v803) >> 32) >> 16) | (((unsigned int)v351 ^ (unsigned int)v803) << 16);
    v684 = v357 + v355 + v683;
    v65 = v352 ^ (v353 + v351 + v623);
    LODWORD(v359) = HIDWORD(v357) ^ ((v350 + v231 + v714) >> 32);
    HIDWORD(v359) = v357 ^ (v350 + v231 + v714);
    HIDWORD(v346) = (__int64)(v344 ^ v238) >> 31;
    HIDWORD(v354) = v65 >> 31;
    LODWORD(v354) = (2 * v65) | (HIDWORD(v65) >> 31);
    HIDWORD(v358) = (__int64)(v684 ^ v356) >> 31;
    v828 = v359 + v353 + v351 + v623;
    LODWORD(v358) = (2 * (v684 ^ v356)) | ((unsigned int)((v684 ^ v356) >> 32) >> 31);
    v624 = v356 + v63 + v229;
    LODWORD(v360) = (__int64)(v350 ^ v828) >> 24;
    LODWORD(v346) = (2 * (v344 ^ v238)) | ((unsigned int)((v344 ^ v238) >> 32) >> 31);
    HIDWORD(v360) = ((unsigned int)((v350 ^ v828) >> 32) >> 24) | (((unsigned int)v350 ^ (unsigned int)v828) << 8);
    v66 = v354 + v203 + v783;
    v784 = v358 + v199 + v803;
    LODWORD(v363) = HIDWORD(v345) ^ HIDWORD(v66);
    v838 = v624 + v346;
    HIDWORD(v363) = v345 ^ v66;
    v367 = __PAIR64__(v349 ^ (v358 + v199 + v803), (v349 ^ v784) >> 32);
    LODWORD(v371) = ((unsigned __int64)(v624 + v346) >> 32) ^ HIDWORD(v353);
    HIDWORD(v371) = (v624 + v346) ^ v353;
    v67 = v684 + v363;
    v685 = v371 + v651;
    v715 = v360 + v204 + v350 + v231 + v714;
    v804 = __PAIR64__(v349 ^ (v358 + v199 + v803), (v349 ^ v784) >> 32) + v238;
    LODWORD(v361) = (v359 ^ v715) >> 16;
    HIDWORD(v361) = ((unsigned int)(HIDWORD(v359) ^ HIDWORD(v715)) >> 16)
                  | (((unsigned int)v359 ^ (unsigned int)v715) << 16);
    v68 = v215 + v66;
    LODWORD(v364) = (__int64)(v354 ^ v67) >> 24;
    LODWORD(v368) = (__int64)(v358 ^ v804) >> 24;
    LODWORD(v372) = (v346 ^ (v371 + v651)) >> 24;
    HIDWORD(v364) = ((unsigned int)((v354 ^ v67) >> 32) >> 24) | (((unsigned int)v354 ^ (unsigned int)v67) << 8);
    HIDWORD(v368) = ((unsigned int)(HIDWORD(v358) ^ HIDWORD(v804)) >> 24)
                  | (((unsigned int)v358 ^ (unsigned int)v804) << 8);
    HIDWORD(v372) = ((unsigned int)((v346 ^ v685) >> 32) >> 24) | (((unsigned int)v346 ^ (unsigned int)v685) << 8);
    v652 = v368 + v230 + v784;
    v69 = v372 + v624 + v346 + v208;
    HIDWORD(v362) = (__int64)(v360 ^ (v361 + v828)) >> 31;
    LODWORD(v362) = (2 * (v360 ^ (v361 + v828))) | ((unsigned int)((v360 ^ (v361 + v828)) >> 32) >> 31);
    LODWORD(v365) = (v363 ^ (v364 + v68)) >> 16;
    LODWORD(v369) = (__int64)(v652 ^ v367) >> 16;
    HIDWORD(v365) = ((HIDWORD(v363) ^ ((unsigned __int64)(v364 + v68) >> 32)) >> 16)
                  | (((unsigned int)v363 ^ ((_DWORD)v364 + (_DWORD)v68)) << 16);
    LODWORD(v373) = (__int64)(v371 ^ v69) >> 16;
    HIDWORD(v369) = ((unsigned int)((v652 ^ v367) >> 32) >> 16) | (((unsigned int)v652 ^ (unsigned int)v367) << 16);
    HIDWORD(v373) = ((unsigned int)((v371 ^ v69) >> 32) >> 16) | (((unsigned int)v371 ^ (unsigned int)v69) << 16);
    v625 = v365 + v67;
    v70 = v373 + v685;
    v71 = v203 + v364 + v68;
    v752 = v369 + v804;
    v72 = v203 + v364 + v68;
    v73 = v368 ^ (v369 + v804);
    v379 = __PAIR64__((v362 + v72) ^ v369, ((v362 + __PAIR64__(HIDWORD(v71), v72)) ^ v369) >> 32);
    HIDWORD(v370) = v73 >> 31;
    v686 = __PAIR64__((v362 + v72) ^ v369, ((v362 + __PAIR64__(HIDWORD(v71), v72)) ^ v369) >> 32) + v373 + v685;
    LODWORD(v370) = (2 * v73) | (HIDWORD(v73) >> 31);
    v74 = v372 ^ v70;
    HIDWORD(v366) = (__int64)(v364 ^ (v365 + v67)) >> 31;
    HIDWORD(v374) = v74 >> 31;
    LODWORD(v380) = (__int64)(v362 ^ v686) >> 24;
    LODWORD(v374) = (2 * v74) | (HIDWORD(v74) >> 31);
    LODWORD(v366) = (2 * (v364 ^ v625)) | ((unsigned int)(HIDWORD(v364) ^ HIDWORD(v625)) >> 31);
    v75 = v362 + __PAIR64__(HIDWORD(v71), v72);
    HIDWORD(v56) = v215 + v69 + v370;
    LODWORD(v71) = (v215 + v69 + v370) >> 32;
    HIDWORD(v380) = ((unsigned int)((v362 ^ v686) >> 32) >> 24) | (((unsigned int)v362 ^ (unsigned int)v686) << 8);
    LODWORD(v56) = HIDWORD(v361);
    HIDWORD(v71) = v361;
    v387 = v71 ^ v56;
    v653 = v366 + v652 + v231;
    v76 = v379 ^ (v380 + v75 + v205);
    v785 = v380 + v75 + v205;
    v383 = __PAIR64__((unsigned int)v373 ^ (unsigned int)v653, (v373 ^ v653) >> 32);
    v77 = (v71 ^ v56) + v625;
    HIDWORD(v69) = v387 + v625;
    v78 = (v387 + v625) >> 32;
    v626 = v374 + v212 + v715;
    HIDWORD(v75) = HIDWORD(v370) ^ HIDWORD(v77);
    LODWORD(v381) = v76 >> 16;
    LODWORD(v75) = v370 ^ HIDWORD(v69);
    HIDWORD(v381) = HIWORD(HIDWORD(v76)) | ((_DWORD)v76 << 16);
    LODWORD(v375) = (v626 ^ v365) >> 32;
    HIDWORD(v375) = v626 ^ v365;
    v805 = __PAIR64__((unsigned int)v373 ^ (unsigned int)v653, (v373 ^ v653) >> 32) + v361 + v828;
    LODWORD(v388) = v75 >> 24;
    HIDWORD(v388) = ((unsigned int)(HIDWORD(v370) ^ HIDWORD(v77)) >> 24) | (((unsigned int)v370 ^ HIDWORD(v69)) << 8);
    v239 = v381 + v686;
    LODWORD(v384) = (__int64)(v366 ^ v805) >> 24;
    HIDWORD(v384) = ((unsigned int)((v366 ^ v805) >> 32) >> 24) | (((unsigned int)v366 ^ (unsigned int)v805) << 8);
    v79 = v380 ^ (v381 + v686);
    v687 = v388 + v215 + v372 + v838 + v208 + v370 + v229;
    v716 = v375 + v752;
    v80 = v374 ^ (v375 + v752);
    HIDWORD(v382) = v79 >> 31;
    LODWORD(v376) = v80 >> 24;
    v654 = v384 + v199 + v653;
    HIDWORD(v376) = HIBYTE(HIDWORD(v80)) | ((_DWORD)v80 << 8);
    LODWORD(v382) = (2 * v79) | (HIDWORD(v79) >> 31);
    LODWORD(v389) = (__int64)(v387 ^ v687) >> 16;
    v81 = v376 + v626 + v230;
    HIDWORD(v389) = ((unsigned int)((v387 ^ v687) >> 32) >> 16) | (((unsigned int)v387 ^ (unsigned int)v687) << 16);
    LODWORD(v385) = (__int64)(v383 ^ v654) >> 16;
    v82 = v382 + v228 + v81;
    v83 = v375 ^ v81;
    HIDWORD(v385) = ((unsigned int)((v383 ^ v654) >> 32) >> 16) | (((unsigned int)v383 ^ (unsigned int)v654) << 16);
    HIDWORD(v391) = v389 ^ v82;
    v84 = v220 + v785;
    LODWORD(v377) = v83 >> 16;
    LODWORD(v391) = HIDWORD(v389) ^ HIDWORD(v82);
    HIDWORD(v377) = HIWORD(HIDWORD(v83)) | ((_DWORD)v83 << 16);
    LODWORD(v392) = __SPAIR64__(
                      (unsigned int)((v391 + v385 + v805) >> 32) ^ HIDWORD(v382),
                      ((HIDWORD(v389) ^ HIDWORD(v82)) + v385 + v805) ^ v382) >> 24;
    HIDWORD(v392) = ((((v391 + v385 + v805) >> 32) ^ HIDWORD(v382)) >> 24)
                  | ((((HIDWORD(v389) ^ HIDWORD(v82)) + (_DWORD)v385 + (_DWORD)v805) ^ (unsigned int)v382) << 8);
    v85 = v384 ^ (v385 + v805);
    HIDWORD(v386) = v85 >> 31;
    v753 = v377 + v375 + v752;
    v86 = v376 ^ (v377 + v716);
    v786 = v392 + v195 + v82;
    LODWORD(v386) = (2 * v85) | (HIDWORD(v85) >> 31);
    LODWORD(v393) = (__int64)(v391 ^ v786) >> 16;
    HIDWORD(v378) = v86 >> 31;
    HIDWORD(v393) = ((unsigned int)((v391 ^ v786) >> 32) >> 16)
                  | ((HIDWORD(v389) ^ HIDWORD(v82) ^ (unsigned int)v786) << 16);
    v627 = v391 + v385 + v805 + v393;
    LODWORD(v378) = (2 * v86) | (HIDWORD(v86) >> 31);
    v717 = v386 + v84;
    v87 = v378 + v198 + v687;
    HIDWORD(v400) = v385 ^ (v378 + v198 + v687);
    LODWORD(v400) = HIDWORD(v385) ^ HIDWORD(v87);
    v88 = v204 + v654;
    HIDWORD(v390) = (__int64)(v388 ^ (v389 + __PAIR64__(v78, HIDWORD(v69)))) >> 31;
    LODWORD(v390) = (2 * (v388 ^ (v389 + HIDWORD(v69))))
                  | ((HIDWORD(v388) ^ ((v389 + __PAIR64__(v78, HIDWORD(v69))) >> 32)) >> 31);
    v806 = v400 + v239;
    v89 = v378 ^ (v400 + v239);
    LODWORD(v401) = v89 >> 24;
    HIDWORD(v394) = (__int64)(v392 ^ v627) >> 31;
    HIDWORD(v401) = HIBYTE(HIDWORD(v89)) | ((_DWORD)v89 << 8);
    LODWORD(v394) = (2 * (v392 ^ v627)) | ((unsigned int)((v392 ^ v627) >> 32) >> 31);
    LODWORD(v395) = HIDWORD(v377) ^ HIDWORD(v717);
    LODWORD(v398) = ((unsigned __int64)(v390 + v204 + v654) >> 32) ^ HIDWORD(v381);
    HIDWORD(v398) = (v390 + v204 + v654) ^ v381;
    HIDWORD(v395) = v377 ^ v717;
    v829 = v224 + v87 + v401;
    v90 = v386 ^ (v395 + v389 + __PAIR64__(v78, HIDWORD(v69)));
    v655 = v395 + v389 + __PAIR64__(v78, HIDWORD(v69));
    LODWORD(v396) = v90 >> 24;
    v688 = v398 + v753;
    HIDWORD(v396) = HIBYTE(HIDWORD(v90)) | ((_DWORD)v90 << 8);
    LODWORD(v402) = (__int64)(__PAIR64__(HIDWORD(v400), HIDWORD(v385) ^ HIDWORD(v87)) ^ v829) >> 16;
    LODWORD(v399) = (v390 ^ (v398 + v753)) >> 24;
    HIDWORD(v402) = ((unsigned int)(HIDWORD(v400) ^ HIDWORD(v829)) >> 16)
                  | ((HIDWORD(v385) ^ HIDWORD(v87) ^ ((_DWORD)v224 + (_DWORD)v87 + (_DWORD)v401)) << 16);
    HIDWORD(v399) = ((unsigned int)((v390 ^ (unsigned __int64)(v398 + v753)) >> 32) >> 24)
                  | (((unsigned int)v390 ^ ((_DWORD)v398 + (_DWORD)v753)) << 8);
    v91 = v396 + v222 + v717;
    HIDWORD(v69) = v399 + v390 + v88 + v208;
    HIDWORD(v403) = (__int64)((v402 + v400 + v239) ^ v401) >> 31;
    v754 = v399 + v390 + v88 + v208;
    LODWORD(v740) = (__int64)(v395 ^ v91) >> 16;
    HIDWORD(v740) = ((unsigned int)((v395 ^ v91) >> 32) >> 16)
                  | ((HIDWORD(v377) ^ HIDWORD(v717) ^ (unsigned int)v91) << 16);
    LODWORD(v741) = __SPAIR64__(HIDWORD(v398) ^ HIDWORD(v754), (unsigned int)v398 ^ HIDWORD(v69)) >> 16;
    LODWORD(v403) = (2 * ((v402 + v806) ^ v401)) | ((unsigned int)(((v402 + v806) ^ v401) >> 32) >> 31);
    HIDWORD(v741) = ((unsigned int)(HIDWORD(v398) ^ HIDWORD(v754)) >> 16) | (((unsigned int)v398 ^ HIDWORD(v69)) << 16);
    v240 = v394 + v204 + v91;
    v92 = v403 + v231 + v786;
    HIDWORD(v408) = v240 ^ v741;
    LODWORD(v408) = (v240 ^ v741) >> 32;
    LODWORD(v404) = (v740 ^ v92) >> 32;
    HIDWORD(v404) = v740 ^ v92;
    v689 = v741 + v688;
    v807 = v402 + v806 + v408;
    LODWORD(v409) = (__int64)(v807 ^ v394) >> 24;
    v93 = v740 + v655;
    LODWORD(v405) = (v403 ^ (v404 + v689)) >> 24;
    HIDWORD(v409) = ((unsigned int)((v807 ^ v394) >> 32) >> 24) | (((unsigned int)v807 ^ (unsigned int)v394) << 8);
    HIDWORD(v405) = ((HIDWORD(v403) ^ ((unsigned __int64)(v404 + v689) >> 32)) >> 24)
                  | (((unsigned int)v403 ^ ((_DWORD)v404 + (_DWORD)v689)) << 8);
    HIDWORD(v397) = (v396 ^ (v740 + v655)) >> 31;
    v94 = v222 + v92;
    v95 = v409 + v240 + v215;
    HIDWORD(v88) = v409 + v240 + v215;
    v241 = v405 + v94;
    v839 = v95;
    HIDWORD(v95) ^= HIDWORD(v408);
    LODWORD(v410) = __SPAIR64__(HIDWORD(v95), (unsigned int)v408 ^ HIDWORD(v88)) >> 16;
    HIDWORD(v410) = HIWORD(HIDWORD(v95)) | (((unsigned int)v408 ^ HIDWORD(v88)) << 16);
    LODWORD(v397) = (2 * (v396 ^ (v740 + v655))) | ((HIDWORD(v396) ^ ((unsigned __int64)(v740 + v655) >> 32)) >> 31);
    HIDWORD(v742) = (v399 ^ v689) >> 31;
    LODWORD(v742) = (2 * (v399 ^ v689)) | ((unsigned int)(HIDWORD(v399) ^ HIDWORD(v689)) >> 31);
    v96 = v230 + v754 + v397;
    LODWORD(v406) = (v404 ^ (v405 + v94)) >> 16;
    LODWORD(v412) = HIDWORD(v402) ^ HIDWORD(v96);
    HIDWORD(v412) = v402 ^ v96;
    HIDWORD(v406) = ((HIDWORD(v404) ^ ((unsigned __int64)(v405 + v94) >> 32)) >> 16)
                  | (((unsigned int)v404 ^ ((_DWORD)v405 + (_DWORD)v94)) << 16);
    v656 = v406 + v404 + v689;
    v628 = v412 + v627;
    v97 = v742 + v208 + v829;
    LODWORD(v413) = (__int64)(v397 ^ v628) >> 24;
    HIDWORD(v416) = v393 ^ v97;
    LODWORD(v416) = HIDWORD(v393) ^ HIDWORD(v97);
    HIDWORD(v413) = ((unsigned int)((v397 ^ v628) >> 32) >> 24) | (((unsigned int)v397 ^ (unsigned int)v628) << 8);
    v98 = v416 + v93;
    v99 = v742 ^ (v416 + v93);
    LODWORD(v417) = v99 >> 24;
    v718 = v220 + v96 + v413;
    HIDWORD(v417) = HIBYTE(HIDWORD(v99)) | ((_DWORD)v99 << 8);
    HIDWORD(v411) = (v409 ^ (v807 + v410)) >> 31;
    v100 = v417 + v198 + v97;
    LODWORD(v414) = (__int64)(v412 ^ v718) >> 16;
    LODWORD(v411) = (2 * (v409 ^ (v807 + v410)))
                  | ((unsigned int)((v409 ^ (unsigned __int64)(v807 + v410)) >> 32) >> 31);
    LODWORD(v418) = (__int64)(v416 ^ v100) >> 16;
    HIDWORD(v418) = ((unsigned int)((v416 ^ v100) >> 32) >> 16)
                  | ((HIDWORD(v393) ^ HIDWORD(v97) ^ (unsigned int)v100) << 16);
    HIDWORD(v414) = ((unsigned int)((v412 ^ v718) >> 32) >> 16)
                  | ((HIDWORD(v402) ^ HIDWORD(v96) ^ (unsigned int)v718) << 16);
    v755 = v418 + v98;
    v787 = v199 + v241 + v411;
    v101 = v418 ^ v787;
    v420 = __PAIR64__(v101, HIDWORD(v101));
    v242 = v414 + v628 + __PAIR64__(v101, HIDWORD(v101));
    HIDWORD(v407) = (__int64)(v405 ^ v656) >> 31;
    v415 = (2 * ((v414 + v628) ^ v413)) | ((unsigned int)(((v414 + v628) ^ v413) >> 32) >> 31);
    v419 = (2 * (v417 ^ (v418 + v98))) | ((unsigned int)((v417 ^ (unsigned __int64)(v418 + v98)) >> 32) >> 31);
    LODWORD(v407) = (2 * (v405 ^ v656)) | ((unsigned int)((v405 ^ v656) >> 32) >> 31);
    LODWORD(v421) = (__int64)(v411 ^ v242) >> 24;
    v102 = v195 + v100;
    v103 = v419 + v718;
    LODWORD(v100) = v195 + v100;
    HIDWORD(v421) = ((unsigned int)((v411 ^ v242) >> 32) >> 24) | (((unsigned int)v411 ^ (unsigned int)v242) << 8);
    v629 = v415 + v205 + v839;
    v719 = v407 + __PAIR64__(HIDWORD(v102), v100);
    v104 = v229 + v103;
    LODWORD(v428) = HIDWORD(v410) ^ HIDWORD(v104);
    HIDWORD(v424) = v406 ^ v629;
    LODWORD(v424) = HIDWORD(v406) ^ HIDWORD(v629);
    HIDWORD(v428) = v410 ^ v104;
    LODWORD(v432) = ((v407 + __PAIR64__(HIDWORD(v102), v100)) ^ v414) >> 32;
    HIDWORD(v432) = (v407 + v100) ^ v414;
    HIDWORD(v85) = (HIDWORD(v410) ^ HIDWORD(v104)) + v656;
    LODWORD(v102) = (v428 + v656) >> 32;
    v657 = v424 + v755;
    v690 = v432 + v807 + v410;
    v756 = v421 + v224 + v787;
    v808 = __PAIR64__(v102, HIDWORD(v85));
    HIDWORD(v102) = HIDWORD(v419) ^ v102;
    LODWORD(v102) = v419 ^ HIDWORD(v85);
    LODWORD(v422) = (__int64)(v420 ^ v756) >> 16;
    LODWORD(v429) = v102 >> 24;
    HIDWORD(v429) = HIBYTE(HIDWORD(v102)) | (((unsigned int)v419 ^ HIDWORD(v85)) << 8);
    HIDWORD(v422) = ((unsigned int)((v420 ^ v756) >> 32) >> 16) | (((unsigned int)v420 ^ (unsigned int)v756) << 16);
    LODWORD(v425) = (v415 ^ v657) >> 24;
    LODWORD(v433) = (__int64)(v407 ^ v690) >> 24;
    v630 = v203 + v629;
    v788 = v422 + v242;
    HIDWORD(v423) = (__int64)(v421 ^ (v422 + v242)) >> 31;
    HIDWORD(v425) = ((unsigned int)(HIDWORD(v415) ^ HIDWORD(v657)) >> 24)
                  | (((unsigned int)v415 ^ (unsigned int)v657) << 8);
    LODWORD(v423) = (2 * (v421 ^ (v422 + v242))) | ((HIDWORD(v421) ^ ((v422 + v242) >> 32)) >> 31);
    HIDWORD(v433) = ((unsigned int)((v407 ^ v690) >> 32) >> 24) | (((unsigned int)v407 ^ (unsigned int)v690) << 8);
    v720 = v719 + v212 + v433;
    v830 = v429 + v228 + v104;
    HIDWORD(v85) = v410 ^ v104 ^ HIDWORD(v830);
    LODWORD(v85) = HIDWORD(v410) ^ HIDWORD(v104) ^ v830;
    v105 = v630 + v425;
    LODWORD(v426) = ((v630 + v425) ^ v424) >> 16;
    LODWORD(v430) = v85 >> 16;
    HIDWORD(v430) = HIWORD(HIDWORD(v85)) | ((_DWORD)v85 << 16);
    LODWORD(v434) = (__int64)(v720 ^ v432) >> 16;
    HIDWORD(v426) = ((((unsigned __int64)(v630 + v425) >> 32) ^ HIDWORD(v424)) >> 16)
                  | ((((_DWORD)v630 + (_DWORD)v425) ^ (unsigned int)v424) << 16);
    v631 = v430 + v808;
    HIDWORD(v434) = ((unsigned int)((v720 ^ v432) >> 32) >> 16) | (((unsigned int)v720 ^ (unsigned int)v432) << 16);
    v243 = v426 + v657;
    HIDWORD(v102) = v195 + v105 + v423;
    LODWORD(v105) = (unsigned __int64)(v195 + v105 + v423) >> 32;
    HIDWORD(v440) = HIDWORD(v102) ^ v430;
    LODWORD(v440) = v105 ^ HIDWORD(v430);
    v106 = v426 + v657;
    HIDWORD(v431) = (__int64)(v429 ^ (v430 + v808)) >> 31;
    LODWORD(v431) = (2 * (v429 ^ (v430 + v808))) | ((unsigned int)((v429 ^ (v430 + v808)) >> 32) >> 31);
    v658 = v440 + v434 + v690;
    HIDWORD(v427) = (v106 ^ v425) >> 31;
    LODWORD(v441) = (__int64)(v423 ^ v658) >> 24;
    v435 = (2 * (v433 ^ (v434 + v690))) | ((HIDWORD(v433) ^ ((v434 + v690) >> 32)) >> 31);
    LODWORD(v427) = (2 * (v106 ^ v425)) | ((unsigned int)(HIDWORD(v106) ^ HIDWORD(v425)) >> 31);
    v691 = v720 + v199 + v431;
    LODWORD(v448) = (v691 ^ v422) >> 32;
    HIDWORD(v441) = ((unsigned int)((v423 ^ v658) >> 32) >> 24) | (((unsigned int)v423 ^ (unsigned int)v658) << 8);
    HIDWORD(v448) = v691 ^ v422;
    v809 = v427 + v228 + v830;
    LODWORD(v444) = HIDWORD(v434) ^ HIDWORD(v809);
    HIDWORD(v444) = v434 ^ v809;
    v721 = v441 + __PAIR64__(v105, HIDWORD(v102)) + v229;
    v831 = v243 + v448;
    v107 = v431 ^ (v243 + v448);
    v108 = v435 + v222 + v756;
    LODWORD(v442) = (__int64)(v440 ^ v721) >> 16;
    HIDWORD(v442) = ((unsigned int)((v440 ^ v721) >> 32) >> 16)
                  | (((unsigned int)v105 ^ HIDWORD(v430) ^ (unsigned int)v721) << 16);
    LODWORD(v436) = (v426 ^ (unsigned __int64)v108) >> 32;
    HIDWORD(v436) = v426 ^ v108;
    LODWORD(v449) = v107 >> 24;
    v109 = v427 ^ (v444 + v788);
    v244 = v436 + v631;
    HIDWORD(v449) = HIBYTE(HIDWORD(v107)) | ((_DWORD)v107 << 8);
    v632 = v442 + v658;
    LODWORD(v445) = v109 >> 24;
    v110 = v441 ^ (v442 + v658);
    v692 = v449 + v691 + v215;
    HIDWORD(v445) = HIBYTE(HIDWORD(v109)) | ((_DWORD)v109 << 8);
    HIDWORD(v443) = v110 >> 31;
    LODWORD(v437) = (__int64)(v435 ^ v244) >> 24;
    v659 = v445 + v224 + v809;
    HIDWORD(v437) = ((unsigned int)((v435 ^ v244) >> 32) >> 24) | (((unsigned int)v435 ^ (unsigned int)v244) << 8);
    LODWORD(v443) = (2 * v110) | (HIDWORD(v110) >> 31);
    LODWORD(v450) = (v448 ^ v692) >> 16;
    v111 = v437 + v203 + v108;
    LODWORD(v99) = HIDWORD(v434) ^ HIDWORD(v809) ^ (v445 + v224 + v809);
    HIDWORD(v450) = ((unsigned int)(HIDWORD(v448) ^ HIDWORD(v692)) >> 16)
                  | (((unsigned int)v448 ^ (unsigned int)v692) << 16);
    v112 = v443 + v230 + v111;
    LODWORD(v446) = (__int64)(v444 ^ v659) >> 16;
    v113 = v436 ^ v111;
    v810 = v204 + v721;
    HIDWORD(v446) = ((unsigned int)((v444 ^ v659) >> 32) >> 16) | ((_DWORD)v99 << 16);
    LODWORD(v438) = v113 >> 16;
    LODWORD(v452) = (v450 ^ v112) >> 32;
    HIDWORD(v452) = v450 ^ v112;
    HIDWORD(v438) = HIWORD(HIDWORD(v113)) | ((_DWORD)v113 << 16);
    v722 = v452 + v446 + v444 + v788;
    HIDWORD(v453) = ((unsigned int)((v722 ^ v443) >> 32) >> 24) | (((unsigned int)v722 ^ (unsigned int)v443) << 8);
    LODWORD(v453) = (__int64)(v722 ^ v443) >> 24;
    LODWORD(v85) = v445 ^ (v446 + v444 + v788);
    v114 = 2 * (HIDWORD(v445) ^ ((v446 + v444 + v788) >> 32));
    LODWORD(v447) = (2 * v85) | ((HIDWORD(v445) ^ ((v446 + v444 + v788) >> 32)) >> 31);
    v115 = v437 ^ (v438 + v244);
    v789 = v453 + v205 + v112;
    HIDWORD(v447) = v114 | ((unsigned int)v85 >> 31);
    LODWORD(v454) = (__int64)(v452 ^ v789) >> 16;
    HIDWORD(v439) = v115 >> 31;
    HIDWORD(v454) = ((unsigned int)((v452 ^ v789) >> 32) >> 16) | (((unsigned int)v452 ^ (unsigned int)v789) << 16);
    LODWORD(v439) = (2 * v115) | (HIDWORD(v115) >> 31);
    v116 = v722 + v454;
    v723 = v810 + v447;
    v117 = v439 + v208 + v692;
    v118 = (v450 + v831) ^ v449;
    HIDWORD(v462) = v446 ^ v117;
    v693 = v116;
    LODWORD(v462) = HIDWORD(v446) ^ HIDWORD(v117);
    v119 = v453 ^ v116;
    HIDWORD(v451) = v118 >> 31;
    HIDWORD(v455) = v119 >> 31;
    LODWORD(v451) = (2 * v118) | (HIDWORD(v118) >> 31);
    v811 = v462 + v632;
    v120 = v439 ^ (v462 + v632);
    LODWORD(v455) = (2 * v119) | (HIDWORD(v119) >> 31);
    LODWORD(v463) = v120 >> 24;
    LODWORD(v105) = (v212 + v451 + v659) >> 32;
    HIDWORD(v108) = v212 + v451 + v659;
    HIDWORD(v463) = HIBYTE(HIDWORD(v120)) | ((_DWORD)v120 << 8);
    LODWORD(v460) = HIDWORD(v442) ^ v105;
    HIDWORD(v460) = v442 ^ HIDWORD(v108);
    LODWORD(v456) = HIDWORD(v723) ^ HIDWORD(v438);
    HIDWORD(v456) = v723 ^ v438;
    v757 = v463 + v220 + v117;
    v633 = v450 + v831 + v456;
    v660 = v460 + v438 + v244;
    LODWORD(v464) = (__int64)(v462 ^ v757) >> 16;
    LODWORD(v457) = (__int64)(v447 ^ v633) >> 24;
    LODWORD(v461) = (__int64)(v451 ^ v660) >> 24;
    HIDWORD(v457) = ((unsigned int)(HIDWORD(v447) ^ HIDWORD(v633)) >> 24)
                  | (((unsigned int)v447 ^ (unsigned int)v633) << 8);
    HIDWORD(v464) = ((unsigned int)((v462 ^ v757) >> 32) >> 16)
                  | ((HIDWORD(v446) ^ HIDWORD(v117) ^ (unsigned int)v757) << 16);
    HIDWORD(v461) = ((unsigned int)((v451 ^ v660) >> 32) >> 24)
                  | (((unsigned int)v451 ^ ((HIDWORD(v442) ^ (unsigned int)v105) + (_DWORD)v438 + (_DWORD)v244)) << 8);
    v121 = (v231 + __PAIR64__(v105, HIDWORD(v108))) >> 32;
    v122 = v457 + v723 + v198;
    v123 = (v464 + v811) ^ v463;
    v724 = v461 + __PAIR64__(v121, (int)v231 + HIDWORD(v108));
    LODWORD(v458) = (__int64)(v122 ^ v456) >> 16;
    HIDWORD(v465) = v123 >> 31;
    LODWORD(v743) = (__int64)(v460 ^ (v461 + __PAIR64__(v121, (int)v231 + HIDWORD(v108)))) >> 16;
    HIDWORD(v458) = ((unsigned int)((v122 ^ v456) >> 32) >> 16) | (((unsigned int)v122 ^ (unsigned int)v456) << 16);
    LODWORD(v465) = (2 * v123) | (HIDWORD(v123) >> 31);
    HIDWORD(v743) = ((unsigned int)((v460 ^ (v461 + __PAIR64__(v121, (int)v231 + HIDWORD(v108)))) >> 32) >> 16)
                  | (((unsigned int)v460 ^ ((_DWORD)v461 + (_DWORD)v231 + HIDWORD(v108))) << 16);
    v124 = v205 + v122 + v455;
    v125 = v465 + v224 + v789;
    LODWORD(v470) = HIDWORD(v743) ^ HIDWORD(v124);
    LODWORD(v466) = (v458 ^ v125) >> 32;
    HIDWORD(v470) = v743 ^ v124;
    HIDWORD(v466) = v458 ^ v125;
    v812 = v464 + v811 + v470;
    v790 = v466 + v743 + v660;
    LODWORD(v471) = (__int64)(v812 ^ v455) >> 24;
    LODWORD(v467) = (__int64)(v465 ^ v790) >> 24;
    HIDWORD(v471) = ((unsigned int)((v812 ^ v455) >> 32) >> 24) | (((unsigned int)v812 ^ (unsigned int)v455) << 8);
    v126 = v457 ^ (v458 + v633);
    HIDWORD(v467) = ((unsigned int)((v465 ^ v790) >> 32) >> 24) | (((unsigned int)v465 ^ (unsigned int)v790) << 8);
    v832 = v471 + v228 + v124;
    HIDWORD(v459) = v126 >> 31;
    HIDWORD(v123) = v743 ^ v124 ^ HIDWORD(v832);
    LODWORD(v472) = __SPAIR64__(HIDWORD(v123), HIDWORD(v743) ^ HIDWORD(v124) ^ (unsigned int)v832) >> 16;
    v245 = v222 + v724;
    HIDWORD(v472) = HIWORD(HIDWORD(v123)) | ((HIDWORD(v743) ^ HIDWORD(v124) ^ (unsigned int)v832) << 16);
    v725 = v467 + v220 + v125;
    LODWORD(v459) = (2 * v126) | (HIDWORD(v126) >> 31);
    HIDWORD(v744) = (__int64)(v461 ^ (v743 + v660)) >> 31;
    LODWORD(v744) = (2 * (v461 ^ (v743 + v660))) | ((unsigned int)((v461 ^ (v743 + v660)) >> 32) >> 31);
    LODWORD(v468) = (__int64)(v466 ^ v725) >> 16;
    LODWORD(v474) = (v464 ^ (unsigned __int64)(v245 + v459)) >> 32;
    v127 = v245 + v459;
    HIDWORD(v474) = v464 ^ (v245 + v459);
    HIDWORD(v468) = ((unsigned int)((v466 ^ v725) >> 32) >> 16) | (((unsigned int)v466 ^ (unsigned int)v725) << 16);
    v246 = v468 + v790;
    v694 = v474 + v693;
    v128 = v744 + v198 + v757;
    LODWORD(v478) = HIDWORD(v454) ^ HIDWORD(v128);
    HIDWORD(v478) = v454 ^ v128;
    LODWORD(v475) = (__int64)(v459 ^ v694) >> 24;
    HIDWORD(v475) = ((unsigned int)((v459 ^ v694) >> 32) >> 24) | (((unsigned int)v459 ^ (unsigned int)v694) << 8);
    v129 = v744 ^ (v478 + v458 + v633);
    v130 = v212 + v128;
    v661 = v195 + v127 + v475;
    HIDWORD(v479) = HIBYTE(HIDWORD(v129)) | ((_DWORD)v129 << 8);
    v131 = v471 ^ (v812 + v472);
    LODWORD(v479) = v129 >> 24;
    HIDWORD(v473) = v131 >> 31;
    v758 = v203 + v725;
    v726 = v479 + v130;
    v132 = (v479 + v130) ^ v478;
    LODWORD(v130) = (v479 + v130) ^ v478;
    LODWORD(v476) = (__int64)(v474 ^ v661) >> 16;
    LODWORD(v473) = (2 * v131) | (HIDWORD(v131) >> 31);
    LODWORD(v480) = __SPAIR64__(HIDWORD(v132), v130) >> 16;
    HIDWORD(v480) = HIWORD(HIDWORD(v132)) | ((_DWORD)v130 << 16);
    HIDWORD(v476) = ((unsigned int)((v474 ^ v661) >> 32) >> 16) | (((unsigned int)v474 ^ (unsigned int)v661) << 16);
    v133 = v758 + v473;
    v134 = v476 + v694;
    v695 = v480 + v478 + v458 + v633;
    v759 = v133;
    LODWORD(v482) = HIDWORD(v480) ^ HIDWORD(v133);
    HIDWORD(v482) = v480 ^ v133;
    HIDWORD(v481) = (v479 ^ v695) >> 31;
    HIDWORD(v477) = (__int64)(v475 ^ v134) >> 31;
    LODWORD(v122) = (v482 + v134) >> 32;
    HIDWORD(v469) = (__int64)(v467 ^ (v468 + v790)) >> 31;
    LODWORD(v477) = (2 * (v475 ^ v134)) | ((unsigned int)((v475 ^ v134) >> 32) >> 31);
    LODWORD(v481) = (2 * (v479 ^ v695)) | ((unsigned int)(HIDWORD(v479) ^ HIDWORD(v695)) >> 31);
    LODWORD(v133) = HIDWORD(v473) ^ v122;
    v791 = v482 + v134;
    HIDWORD(v134) = v473 ^ ((HIDWORD(v480) ^ HIDWORD(v133)) + v134);
    LODWORD(v469) = (2 * (v467 ^ v246)) | ((unsigned int)((v467 ^ v246) >> 32) >> 31);
    LODWORD(v483) = __SPAIR64__(HIDWORD(v473) ^ (unsigned int)v122, HIDWORD(v134)) >> 24;
    v135 = v726 + v231;
    HIDWORD(v483) = BYTE3(v133) | (HIDWORD(v134) << 8);
    v727 = v477 + v229 + v832;
    v136 = v208 + v481 + v661;
    HIDWORD(v486) = v468 ^ v727;
    LODWORD(v490) = (v472 ^ v136) >> 32;
    LODWORD(v486) = (v468 ^ v727) >> 32;
    HIDWORD(v490) = v472 ^ v136;
    LODWORD(v494) = ((unsigned __int64)(v469 + v135) >> 32) ^ HIDWORD(v476);
    HIDWORD(v494) = (v469 + v135) ^ v476;
    LODWORD(v134) = (v490 + v246) >> 32;
    HIDWORD(v132) = v490 + v246;
    v662 = v494 + v812 + v472;
    v137 = v482 ^ (v483 + v230 + v759);
    LODWORD(v484) = v137 >> 16;
    HIDWORD(v491) = ((unsigned int)((v481 ^ (v490 + v246)) >> 32) >> 24)
                  | (((unsigned int)v481 ^ ((_DWORD)v490 + (_DWORD)v246)) << 8);
    v833 = v204 + v136;
    LODWORD(v491) = (__int64)(v481 ^ (v490 + v246)) >> 24;
    HIDWORD(v484) = HIWORD(HIDWORD(v137)) | ((_DWORD)v137 << 16);
    LODWORD(v487) = (v477 ^ (v486 + v695)) >> 24;
    LODWORD(v136) = v469 ^ (v494 + v812 + v472);
    LODWORD(v745) = (__int64)(v469 ^ v662) >> 24;
    v634 = v199 + v727;
    v813 = v469 + v135 + v215;
    v728 = v484 + v791;
    HIDWORD(v485) = (v483 ^ (v484 + v791)) >> 31;
    HIDWORD(v487) = ((unsigned int)((v477 ^ (unsigned __int64)(v486 + v695)) >> 32) >> 24)
                  | (((unsigned int)v477 ^ ((_DWORD)v486 + (_DWORD)v695)) << 8);
    LODWORD(v485) = (2 * (v483 ^ (v484 + v791))) | ((HIDWORD(v483) ^ ((unsigned __int64)(v484 + v791) >> 32)) >> 31);
    HIDWORD(v745) = ((unsigned int)((v469 ^ v662) >> 32) >> 24) | ((_DWORD)v136 << 8);
    v635 = v634 + v487;
    LODWORD(v492) = (v490 ^ (v491 + v833)) >> 16;
    LODWORD(v488) = (v635 ^ v486) >> 16;
    HIDWORD(v492) = ((HIDWORD(v490) ^ ((unsigned __int64)(v491 + v833) >> 32)) >> 16)
                  | (((unsigned int)v490 ^ ((_DWORD)v491 + (_DWORD)v833)) << 16);
    LODWORD(v495) = (v494 ^ (v813 + v745)) >> 16;
    HIDWORD(v488) = ((unsigned int)(HIDWORD(v635) ^ HIDWORD(v486)) >> 16)
                  | (((unsigned int)v635 ^ (unsigned int)v486) << 16);
    HIDWORD(v495) = ((HIDWORD(v494) ^ ((unsigned __int64)(v813 + v745) >> 32)) >> 16)
                  | (((unsigned int)v494 ^ ((_DWORD)v813 + (_DWORD)v745)) << 16);
    v247 = v488 + v486 + v695;
    v138 = v662;
    v663 = v492 + __PAIR64__(v134, HIDWORD(v132));
    v139 = v495 + v138;
    v636 = v228 + v635 + v485;
    v140 = v491 ^ (v492 + __PAIR64__(v134, HIDWORD(v132)));
    LODWORD(v501) = (v636 ^ v492) >> 32;
    HIDWORD(v501) = v636 ^ v492;
    v814 = v230 + v813 + v745;
    HIDWORD(v493) = v140 >> 31;
    LODWORD(v493) = (2 * v140) | (HIDWORD(v140) >> 31);
    HIDWORD(v489) = (__int64)(v247 ^ v487) >> 31;
    LODWORD(v502) = (__int64)(v485 ^ (v501 + v495 + v138)) >> 24;
    v496 = (2 * (v745 ^ v139)) | ((unsigned int)((v745 ^ v139) >> 32) >> 31);
    LODWORD(v489) = (2 * (v247 ^ v487)) | ((unsigned int)((v247 ^ v487) >> 32) >> 31);
    HIDWORD(v502) = ((HIDWORD(v485) ^ ((v501 + v139) >> 32)) >> 24)
                  | (((unsigned int)v485 ^ ((_DWORD)v501 + (_DWORD)v139)) << 8);
    v792 = v814 + v493;
    v509 = __PAIR64__((v814 + v493) ^ v484, (unsigned int)((unsigned __int64)(v814 + v493) >> 32) ^ HIDWORD(v484));
    v637 = v502 + v636 + v212;
    v815 = v489 + v220 + v491 + v833;
    v505 = __PAIR64__(v495 ^ (v489 + v220 + v491 + v833), HIDWORD(v495) ^ HIDWORD(v815));
    v141 = v247 + v509;
    HIDWORD(v135) = v247 + v509;
    v142 = (v247 + v509) >> 32;
    LODWORD(v503) = (v501 ^ v637) >> 16;
    v248 = v496 + v204 + v483 + v230 + v759;
    v840 = __PAIR64__(v142, HIDWORD(v135));
    HIDWORD(v503) = ((unsigned int)(HIDWORD(v501) ^ HIDWORD(v637)) >> 16)
                  | (((unsigned int)v501 ^ (unsigned int)v637) << 16);
    LODWORD(v510) = (__int64)(v493 ^ __PAIR64__(HIDWORD(v141), HIDWORD(v135))) >> 24;
    v834 = __PAIR64__(v495 ^ (v489 + v220 + v491 + v833), HIDWORD(v495) ^ HIDWORD(v815)) + v728;
    LODWORD(v497) = (v248 ^ v488) >> 32;
    HIDWORD(v497) = v248 ^ v488;
    HIDWORD(v510) = ((unsigned int)(HIDWORD(v493) ^ HIDWORD(v141)) >> 24) | (((unsigned int)v493 ^ HIDWORD(v135)) << 8);
    LODWORD(v133) = (v497 + v663) >> 32;
    HIDWORD(v134) = v497 + v663;
    LODWORD(v506) = (v489 ^ v834) >> 24;
    v143 = v792;
    v793 = v503 + v501 + v495 + v138;
    HIDWORD(v506) = ((unsigned int)(HIDWORD(v489) ^ HIDWORD(v834)) >> 24)
                  | (((unsigned int)v489 ^ (unsigned int)v834) << 8);
    v729 = v497 + v663;
    v696 = v510 + v143 + v208;
    HIDWORD(v504) = (__int64)(v502 ^ v793) >> 31;
    LODWORD(v498) = (__int64)(v496 ^ (v497 + v663)) >> 24;
    v664 = v506 + v198 + v815;
    HIDWORD(v498) = ((HIDWORD(v496) ^ (unsigned int)v133) >> 24) | (((unsigned int)v496 ^ HIDWORD(v134)) << 8);
    LODWORD(v504) = (2 * (v502 ^ (v503 + v501 + v495 + v138))) | ((unsigned int)((v502 ^ v793) >> 32) >> 31);
    LODWORD(v511) = (__int64)(v509 ^ v696) >> 16;
    HIDWORD(v511) = ((unsigned int)((v509 ^ v696) >> 32) >> 16) | (((unsigned int)v509 ^ (unsigned int)v696) << 16);
    LODWORD(v507) = (__int64)(v505 ^ v664) >> 16;
    v144 = v504 + v222 + v498 + v248 + v229;
    HIDWORD(v507) = ((unsigned int)((v505 ^ v664) >> 32) >> 16) | (((unsigned int)v505 ^ (unsigned int)v664) << 16);
    HIDWORD(v513) = v511 ^ v144;
    LODWORD(v513) = HIDWORD(v511) ^ HIDWORD(v144);
    LODWORD(v499) = (v497 ^ (v498 + v248 + v229)) >> 16;
    HIDWORD(v499) = (((unsigned int)v248 ^ (unsigned int)v488 ^ ((unsigned __int64)(v498 + v248 + v229) >> 32)) >> 16)
                  | (((unsigned int)v497 ^ ((_DWORD)v498 + (_DWORD)v248 + (_DWORD)v229)) << 16);
    LODWORD(v514) = __SPAIR64__(
                      (unsigned int)((unsigned __int64)(v513 + v507 + v834) >> 32) ^ HIDWORD(v504),
                      ((HIDWORD(v511) ^ HIDWORD(v144)) + v507 + v834) ^ v504) >> 24;
    HIDWORD(v514) = ((((unsigned __int64)(v513 + v507 + v834) >> 32) ^ HIDWORD(v504)) >> 24)
                  | ((((HIDWORD(v511) ^ HIDWORD(v144)) + (_DWORD)v507 + (_DWORD)v834) ^ (unsigned int)v504) << 8);
    v249 = v499 + __PAIR64__(v133, HIDWORD(v134));
    v145 = v506 ^ (v507 + v834);
    HIDWORD(v508) = v145 >> 31;
    LODWORD(v508) = (2 * v145) | (HIDWORD(v145) >> 31);
    v146 = v498 ^ (v499 + v729);
    v816 = v514 + v231 + v144;
    LODWORD(v515) = (__int64)(v513 ^ v816) >> 16;
    HIDWORD(v500) = v146 >> 31;
    HIDWORD(v515) = ((unsigned int)((v513 ^ v816) >> 32) >> 16)
                  | ((HIDWORD(v511) ^ HIDWORD(v144) ^ (unsigned int)v816) << 16);
    LODWORD(v500) = (2 * v146) | (HIDWORD(v146) >> 31);
    v730 = v513 + v507 + v834 + v515;
    v760 = v508 + v224 + v637;
    v147 = v500 + v215 + v696;
    LODWORD(v524) = (v507 ^ (unsigned __int64)v147) >> 32;
    HIDWORD(v524) = v507 ^ v147;
    HIDWORD(v512) = (__int64)((v511 + __PAIR64__(v142, HIDWORD(v135))) ^ v510) >> 31;
    HIDWORD(v516) = (__int64)(v514 ^ v730) >> 31;
    LODWORD(v512) = (2 * ((v511 + v840) ^ v510)) | ((unsigned int)(((v511 + v840) ^ v510) >> 32) >> 31);
    v697 = v524 + v793;
    v148 = v500 ^ (v524 + v793);
    LODWORD(v516) = (2 * (v514 ^ v730)) | ((unsigned int)((v514 ^ v730) >> 32) >> 31);
    LODWORD(v525) = v148 >> 24;
    HIDWORD(v525) = HIBYTE(HIDWORD(v148)) | ((_DWORD)v148 << 8);
    v149 = v195 + v512 + v664;
    HIDWORD(v517) = v760 ^ v499;
    LODWORD(v517) = (v760 ^ v499) >> 32;
    HIDWORD(v521) = v503 ^ v149;
    LODWORD(v521) = HIDWORD(v503) ^ HIDWORD(v149);
    HIDWORD(v133) = (HIDWORD(v503) ^ HIDWORD(v149)) + v249;
    LODWORD(v135) = (v521 + v249) >> 32;
    v794 = v525 + v203 + v147;
    LODWORD(v133) = v507 ^ v147 ^ HIDWORD(v794);
    v150 = v508 ^ (v511 + __PAIR64__(v142, HIDWORD(v135)) + v517);
    v665 = __PAIR64__(v135, HIDWORD(v133));
    LODWORD(v147) = v512 ^ HIDWORD(v133);
    HIDWORD(v147) = HIDWORD(v512) ^ v135;
    LODWORD(v526) = (((unsigned int)v524 ^ (unsigned int)v794) >> 16) | ((_DWORD)v133 << 16);
    LODWORD(v518) = v150 >> 24;
    LODWORD(v522) = v147 >> 24;
    HIDWORD(v518) = HIBYTE(HIDWORD(v150)) | ((_DWORD)v150 << 8);
    HIDWORD(v526) = WORD1(v133) | (((unsigned int)v524 ^ (unsigned int)v794) << 16);
    HIDWORD(v522) = ((HIDWORD(v512) ^ (unsigned int)v135) >> 24) | (((unsigned int)v512 ^ HIDWORD(v133)) << 8);
    v151 = v518 + v760 + v205;
    v761 = v526 + v697;
    v152 = (v526 + v697) ^ v525;
    v698 = v522 + v199 + v149;
    LODWORD(v519) = (v151 ^ v517) >> 16;
    LODWORD(v767) = (v521 ^ v698) >> 16;
    HIDWORD(v519) = ((unsigned int)(HIDWORD(v151) ^ HIDWORD(v517)) >> 16)
                  | (((unsigned int)v151 ^ (unsigned int)v517) << 16);
    v527 = (2 * v152) | (HIDWORD(v152) >> 31);
    HIDWORD(v767) = (((unsigned int)v503 ^ (unsigned int)v149 ^ HIDWORD(v698)) >> 16)
                  | ((HIDWORD(v503) ^ HIDWORD(v149) ^ (unsigned int)v698) << 16);
    v153 = v527 + v215 + v816;
    v154 = v208 + v151 + v516;
    LODWORD(v528) = HIDWORD(v519) ^ HIDWORD(v153);
    LODWORD(v532) = HIDWORD(v767) ^ HIDWORD(v154);
    HIDWORD(v532) = v767 ^ v154;
    HIDWORD(v528) = v519 ^ v153;
    v638 = v767 + v665;
    v817 = v761 + v532;
    v155 = (v761 + v532) ^ v516;
    v762 = v528 + v767 + v665;
    LODWORD(v533) = v155 >> 24;
    LODWORD(v529) = (__int64)(v527 ^ v762) >> 24;
    HIDWORD(v533) = HIBYTE(HIDWORD(v155)) | ((_DWORD)v155 << 8);
    v666 = v519 + v511 + v840 + v517;
    HIDWORD(v529) = ((unsigned int)((v527 ^ v762) >> 32) >> 24) | (((unsigned int)v527 ^ (unsigned int)v762) << 8);
    v156 = v231 + v153;
    v835 = v533 + v199 + v154;
    HIDWORD(v153) = HIDWORD(v767) ^ HIDWORD(v154) ^ (v533 + v199 + v154);
    HIDWORD(v520) = (__int64)(v518 ^ v666) >> 31;
    LODWORD(v151) = v767 ^ v154 ^ HIDWORD(v835);
    LODWORD(v534) = HIWORD(HIDWORD(v153)) | ((_DWORD)v151 << 16);
    v250 = v205 + v698;
    LODWORD(v520) = (2 * (v518 ^ v666)) | ((unsigned int)((v518 ^ v666) >> 32) >> 31);
    v699 = v529 + __PAIR64__(HIDWORD(v156), (int)v231 + (int)v153);
    HIDWORD(v534) = WORD1(v151) | (HIDWORD(v153) << 16);
    HIDWORD(v523) = (__int64)(v522 ^ v638) >> 31;
    LODWORD(v523) = (2 * (v522 ^ v638)) | ((unsigned int)((v522 ^ v638) >> 32) >> 31);
    v157 = v250 + v520;
    LODWORD(v536) = (v526 ^ (unsigned __int64)(v250 + v520)) >> 32;
    HIDWORD(v536) = v526 ^ (v250 + v520);
    LODWORD(v530) = (__int64)(v528 ^ (v529 + __PAIR64__(HIDWORD(v156), (int)v231 + (int)v153))) >> 16;
    HIDWORD(v530) = (((unsigned int)v519
                    ^ (unsigned int)v153
                    ^ ((v529 + __PAIR64__(HIDWORD(v156), (int)v231 + (int)v153)) >> 32)) >> 16)
                  | (((unsigned int)v528 ^ ((_DWORD)v529 + (_DWORD)v231 + (_DWORD)v153)) << 16);
    v251 = v530 + v762;
    v731 = v536 + v730;
    v158 = v523 + v195 + v794;
    LODWORD(v540) = HIDWORD(v515) ^ HIDWORD(v158);
    HIDWORD(v540) = v515 ^ v158;
    v159 = v540 + v666;
    LODWORD(v537) = (__int64)(v520 ^ v731) >> 24;
    HIDWORD(v537) = ((unsigned int)((v520 ^ v731) >> 32) >> 24) | (((unsigned int)v520 ^ (unsigned int)v731) << 8);
    v160 = v523 ^ (v540 + v666);
    LODWORD(v541) = v160 >> 24;
    HIDWORD(v541) = HIBYTE(HIDWORD(v160)) | ((_DWORD)v160 << 8);
    v667 = v204 + v157 + v537;
    HIDWORD(v535) = (v533 ^ (v817 + v534)) >> 31;
    LODWORD(v535) = (2 * (v533 ^ (v817 + v534)))
                  | ((unsigned int)((v533 ^ (unsigned __int64)(v817 + v534)) >> 32) >> 31);
    v161 = v541 + v203 + v158;
    LODWORD(v538) = (__int64)(v536 ^ v667) >> 16;
    LODWORD(v542) = (v540 ^ v161) >> 16;
    HIDWORD(v542) = (((unsigned int)v515 ^ (unsigned int)v158 ^ HIDWORD(v161)) >> 16)
                  | ((HIDWORD(v515) ^ HIDWORD(v158) ^ (unsigned int)v161) << 16);
    HIDWORD(v538) = ((unsigned int)((v536 ^ v667) >> 32) >> 16) | (((unsigned int)v536 ^ (unsigned int)v667) << 16);
    v700 = v229 + v699 + v535;
    v162 = v541 ^ (v542 + v159);
    LODWORD(v544) = (v542 ^ v700) >> 32;
    HIDWORD(v544) = v542 ^ v700;
    v163 = v537 ^ (v538 + v731);
    HIDWORD(v543) = v162 >> 31;
    HIDWORD(v539) = v163 >> 31;
    HIDWORD(v531) = (__int64)(v529 ^ (v530 + v762)) >> 31;
    LODWORD(v539) = (2 * v163) | (HIDWORD(v163) >> 31);
    v795 = v544 + v538 + v731;
    LODWORD(v543) = (2 * v162) | (HIDWORD(v162) >> 31);
    LODWORD(v531) = (2 * (v529 ^ v251)) | ((unsigned int)((v529 ^ v251) >> 32) >> 31);
    LODWORD(v545) = (v535 ^ v795) >> 24;
    v164 = ((unsigned int)(HIDWORD(v535) ^ HIDWORD(v795)) >> 24)
         | (((unsigned int)v535 ^ ((_DWORD)v544 + (_DWORD)v538 + (_DWORD)v731)) << 8);
    v165 = v543 + v667;
    v668 = v539 + v212 + v835;
    v166 = v198 + v165;
    v732 = v531 + v224 + v161;
    HIDWORD(v545) = v164;
    LODWORD(v552) = HIDWORD(v534) ^ HIDWORD(v166);
    HIDWORD(v552) = v534 ^ v166;
    HIDWORD(v548) = v530 ^ v668;
    LODWORD(v548) = HIDWORD(v530) ^ HIDWORD(v668);
    LODWORD(v556) = HIDWORD(v732) ^ HIDWORD(v538);
    HIDWORD(v556) = v732 ^ v538;
    v167 = v545 + v220 + v700;
    v701 = v556 + v817 + v534;
    LODWORD(v546) = (__int64)(v544 ^ v167) >> 16;
    LODWORD(v553) = (__int64)(v543 ^ (v552 + v530 + v762)) >> 24;
    HIDWORD(v546) = ((unsigned int)((v544 ^ v167) >> 32) >> 16) | (((unsigned int)v544 ^ (unsigned int)v167) << 16);
    LODWORD(v549) = (v539 ^ (v548 + v542 + v159)) >> 24;
    v836 = v228 + v668;
    LODWORD(v557) = (v531 ^ v701) >> 24;
    v733 = v732 + v230;
    v669 = v546 + v795;
    HIDWORD(v547) = (v545 ^ (v546 + v795)) >> 31;
    HIDWORD(v553) = ((HIDWORD(v543) ^ ((v552 + v251) >> 32)) >> 24)
                  | (((unsigned int)v543 ^ ((HIDWORD(v534) ^ HIDWORD(v166)) + (_DWORD)v251)) << 8);
    HIDWORD(v549) = ((HIDWORD(v539) ^ ((unsigned __int64)(v548 + v542 + v159) >> 32)) >> 24)
                  | (((unsigned int)v539 ^ ((_DWORD)v548 + (_DWORD)v542 + (_DWORD)v159)) << 8);
    LODWORD(v547) = (2 * (v545 ^ (v546 + v795))) | ((v164 ^ ((unsigned __int64)(v546 + v795) >> 32)) >> 31);
    HIDWORD(v557) = ((unsigned int)(HIDWORD(v531) ^ HIDWORD(v701)) >> 24)
                  | (((unsigned int)v531 ^ (unsigned int)v701) << 8);
    v796 = v553 + v222 + v166;
    LODWORD(v550) = ((v836 + v549) ^ v548) >> 16;
    LODWORD(v554) = (v552 ^ v796) >> 16;
    LODWORD(v558) = (v556 ^ (v733 + v557)) >> 16;
    HIDWORD(v554) = (((unsigned int)v534 ^ (unsigned int)v166 ^ HIDWORD(v796)) >> 16)
                  | ((HIDWORD(v534) ^ HIDWORD(v166) ^ ((_DWORD)v553 + (_DWORD)v222 + (_DWORD)v166)) << 16);
    HIDWORD(v550) = ((((unsigned __int64)(v836 + v549) >> 32) ^ HIDWORD(v548)) >> 16)
                  | ((((_DWORD)v836 + (_DWORD)v549) ^ (unsigned int)v548) << 16);
    HIDWORD(v558) = ((unsigned int)((v556 ^ (unsigned __int64)(v733 + v557)) >> 32) >> 16)
                  | (((unsigned int)v556 ^ ((_DWORD)v733 + (_DWORD)v557)) << 16);
    v168 = v550 + v548 + v542 + v159;
    v169 = v558 + v701;
    LODWORD(v563) = ((v231 + v836 + v549 + v547) ^ v554) >> 32;
    HIDWORD(v563) = (v231 + v836 + v549 + v547) ^ v554;
    HIDWORD(v555) = (__int64)(v553 ^ (v554 + v552 + v530 + v762)) >> 31;
    LODWORD(v555) = (2 * (v553 ^ (v554 + v552 + v251))) | ((unsigned int)((v553 ^ (v554 + v552 + v251)) >> 32) >> 31);
    HIDWORD(v551) = (__int64)(v549 ^ v168) >> 31;
    LODWORD(v564) = (v547 ^ (v563 + v558 + v701)) >> 24;
    v559 = (2 * (v557 ^ v169)) | ((unsigned int)((v557 ^ v169) >> 32) >> 31);
    LODWORD(v551) = (2 * (v549 ^ v168)) | ((unsigned int)((v549 ^ v168) >> 32) >> 31);
    HIDWORD(v564) = ((unsigned int)((v547 ^ (v563 + v169)) >> 32) >> 24)
                  | (((unsigned int)v547 ^ ((_DWORD)v563 + (_DWORD)v169)) << 8);
    v818 = v204 + v733 + v557 + v555;
    LODWORD(v571) = HIDWORD(v818) ^ HIDWORD(v546);
    HIDWORD(v571) = (v204 + v733 + v557 + v555) ^ v546;
    v797 = v551 + v199 + v796;
    v734 = v564 + v231 + v836 + v549 + v547 + v198;
    LODWORD(v567) = (v558 ^ v797) >> 32;
    HIDWORD(v567) = v558 ^ v797;
    v837 = v571 + v168;
    v170 = v559 + v230 + v167;
    LODWORD(v565) = (__int64)(v563 ^ v734) >> 16;
    HIDWORD(v565) = ((unsigned int)((v563 ^ v734) >> 32) >> 16) | (((unsigned int)v563 ^ (unsigned int)v734) << 16);
    HIDWORD(v560) = v550 ^ v170;
    LODWORD(v560) = HIDWORD(v550) ^ HIDWORD(v170);
    v763 = v567 + v669;
    v171 = v551 ^ (v567 + v669);
    LODWORD(v572) = (__int64)(v555 ^ v837) >> 24;
    v252 = v560 + v554 + v552 + v251;
    HIDWORD(v572) = ((unsigned int)((v555 ^ v837) >> 32) >> 24) | (((unsigned int)v555 ^ (unsigned int)v837) << 8);
    LODWORD(v568) = v171 >> 24;
    v639 = v565 + v563 + v558 + v701;
    HIDWORD(v568) = HIBYTE(HIDWORD(v171)) | ((_DWORD)v171 << 8);
    v670 = v572 + v818 + v205;
    HIDWORD(v566) = (__int64)(v564 ^ v639) >> 31;
    LODWORD(v561) = (__int64)(v559 ^ v252) >> 24;
    HIDWORD(v561) = ((unsigned int)((v559 ^ v252) >> 32) >> 24) | (((unsigned int)v559 ^ (unsigned int)v252) << 8);
    LODWORD(v566) = (2 * (v564 ^ v639)) | ((unsigned int)((v564 ^ v639) >> 32) >> 31);
    LODWORD(v573) = (v571 ^ v670) >> 16;
    v172 = v561 + v195 + v170;
    v798 = v568 + v203 + v797;
    HIDWORD(v573) = ((unsigned int)(HIDWORD(v571) ^ HIDWORD(v670)) >> 16)
                  | ((HIDWORD(v818) ^ HIDWORD(v546) ^ (unsigned int)v670) << 16);
    LODWORD(v569) = (v798 ^ v567) >> 16;
    LODWORD(v169) = v566 + v208 + v172;
    v173 = v566 + v208 + v172;
    v174 = v560 ^ v172;
    HIDWORD(v169) = HIDWORD(v173);
    v819 = v215 + v734;
    HIDWORD(v569) = ((unsigned int)(HIDWORD(v798) ^ HIDWORD(v567)) >> 16)
                  | (((unsigned int)v798 ^ (unsigned int)v567) << 16);
    LODWORD(v562) = v174 >> 16;
    HIDWORD(v575) = v573 ^ v169;
    LODWORD(v575) = HIDWORD(v573) ^ HIDWORD(v173);
    HIDWORD(v562) = HIWORD(HIDWORD(v174)) | ((_DWORD)v174 << 16);
    v735 = v575 + v569 + v763;
    v175 = v212 + v169;
    v576 = __PAIR64__(
             ((unsigned int)(HIDWORD(v735) ^ HIDWORD(v566)) >> 24)
           | ((((HIDWORD(v573) ^ HIDWORD(v173)) + (_DWORD)v569 + (_DWORD)v763) ^ (unsigned int)v566) << 8),
             (v735 ^ v566) >> 24);
    v702 = v562 + v252;
    v176 = v561 ^ (v562 + v252);
    v570 = (2 * (v568 ^ (v569 + v763))) | ((unsigned int)((v568 ^ (unsigned __int64)(v569 + v763)) >> 32) >> 31);
    HIDWORD(v768) = v176 >> 31;
    v764 = __PAIR64__(
             ((unsigned int)(HIDWORD(v735) ^ HIDWORD(v566)) >> 24)
           | ((((HIDWORD(v573) ^ HIDWORD(v173)) + (_DWORD)v569 + (_DWORD)v763) ^ (unsigned int)v566) << 8),
             (v735 ^ v566) >> 24)
         + v175;
    HIDWORD(v148) = HIDWORD(v573) ^ HIDWORD(v173) ^ (v576 + v175);
    HIDWORD(v175) = HIDWORD(v575) ^ ((v576 + v175) >> 32);
    LODWORD(v577) = HIWORD(HIDWORD(v148)) | (HIDWORD(v175) << 16);
    HIDWORD(v577) = HIWORD(HIDWORD(v175)) | (HIDWORD(v148) << 16);
    LODWORD(v768) = (2 * v176) | ((HIDWORD(v561) ^ ((v562 + v252) >> 32)) >> 31);
    v253 = v735 + v577;
    v736 = v570 + v819;
    v177 = v768 + v228 + v670;
    HIDWORD(v574) = (__int64)(v572 ^ (v573 + v837)) >> 31;
    LODWORD(v584) = HIDWORD(v569) ^ HIDWORD(v177);
    HIDWORD(v584) = v569 ^ v177;
    LODWORD(v574) = (2 * (v572 ^ (v573 + v837))) | ((HIDWORD(v572) ^ ((v573 + v837) >> 32)) >> 31);
    v820 = v584 + v639;
    LODWORD(v585) = (__int64)(v768 ^ (v584 + v639)) >> 24;
    HIDWORD(v585) = ((unsigned int)((v768 ^ (v584 + v639)) >> 32) >> 24)
                  | (((unsigned int)v768 ^ ((HIDWORD(v569) ^ HIDWORD(v177)) + (_DWORD)v639)) << 8);
    v671 = v222 + v798 + v574;
    LODWORD(v578) = (v736 ^ v562) >> 32;
    HIDWORD(v578) = v736 ^ v562;
    LODWORD(v581) = (v671 ^ v565) >> 32;
    HIDWORD(v581) = v671 ^ v565;
    v640 = v578 + v573 + v837;
    v703 = v581 + v702;
    v799 = v585 + v229 + v177;
    LODWORD(v586) = (v584 ^ v799) >> 16;
    LODWORD(v579) = (v570 ^ v640) >> 24;
    LODWORD(v582) = (__int64)(v574 ^ v703) >> 24;
    HIDWORD(v586) = (((unsigned int)v569 ^ (unsigned int)v177 ^ HIDWORD(v799)) >> 16)
                  | ((HIDWORD(v569) ^ HIDWORD(v177) ^ (unsigned int)v799) << 16);
    HIDWORD(v579) = ((unsigned int)(HIDWORD(v570) ^ HIDWORD(v640)) >> 24)
                  | (((unsigned int)v570 ^ (unsigned int)v640) << 8);
    HIDWORD(v582) = ((unsigned int)((v574 ^ v703) >> 32) >> 24) | (((unsigned int)v574 ^ (unsigned int)v703) << 8);
    v178 = v671 + v224;
    LODWORD(v769) = (2 * (v576 ^ v253)) | ((unsigned int)(HIDWORD(v576) ^ HIDWORD(v253)) >> 31);
    HIDWORD(v769) = (__int64)(v576 ^ v253) >> 31;
    v821 = v586 + v820;
    v179 = (v579 + v736 + v220) ^ v578;
    HIDWORD(v587) = (v821 ^ v585) >> 31;
    LODWORD(v771) = (v581 ^ (v582 + v671 + v224)) >> 16;
    LODWORD(v587) = (2 * (v821 ^ v585)) | ((unsigned int)(HIDWORD(v821) ^ HIDWORD(v585)) >> 31);
    HIDWORD(v771) = (((unsigned int)v671 ^ (unsigned int)v565 ^ ((unsigned __int64)(v582 + v178) >> 32)) >> 16)
                  | (((unsigned int)v581 ^ ((_DWORD)v582 + (_DWORD)v178)) << 16);
    LODWORD(v770) = v179 >> 16;
    v200 = v199 + v579 + v736 + v220 + v769;
    LODWORD(v592) = HIDWORD(v200) ^ HIDWORD(v771);
    HIDWORD(v770) = HIWORD(HIDWORD(v179)) | ((_DWORD)v179 << 16);
    v765 = v228 + v764 + v587;
    LODWORD(v588) = HIDWORD(v765) ^ HIDWORD(v770);
    HIDWORD(v592) = v200 ^ v771;
    HIDWORD(v588) = v765 ^ v770;
    v672 = v771 + v703;
    v822 = v821 + v592;
    v704 = v588 + v771 + v703;
    LODWORD(v593) = (v822 ^ v769) >> 24;
    LODWORD(v589) = (__int64)(v587 ^ v704) >> 24;
    HIDWORD(v593) = ((unsigned int)(HIDWORD(v822) ^ HIDWORD(v769)) >> 24)
                  | (((unsigned int)v822 ^ (unsigned int)v769) << 8);
    HIDWORD(v589) = ((unsigned int)((v587 ^ v704) >> 32) >> 24) | (((unsigned int)v587 ^ (unsigned int)v704) << 8);
    HIDWORD(v580) = (v579 ^ (v770 + v640)) >> 31;
    v180 = v589 + v765 + v215;
    v766 = v593 + v200 + v208;
    LODWORD(v179) = HIDWORD(v200) ^ HIDWORD(v771) ^ (v593 + v200 + v208);
    HIDWORD(v179) = v200 ^ v771 ^ HIDWORD(v766);
    LODWORD(v580) = (2 * (v579 ^ (v770 + v640))) | ((HIDWORD(v579) ^ ((unsigned __int64)(v770 + v640) >> 32)) >> 31);
    LODWORD(v590) = (__int64)(v588 ^ v180) >> 16;
    HIDWORD(v583) = (v582 ^ v672) >> 31;
    HIDWORD(v594) = HIWORD(HIDWORD(v179)) | ((_DWORD)v179 << 16);
    LODWORD(v594) = v179 >> 16;
    HIDWORD(v590) = ((unsigned int)((v588 ^ v180) >> 32) >> 16) | (((unsigned int)v588 ^ (unsigned int)v180) << 16);
    LODWORD(v583) = (2 * (v582 ^ v672)) | ((unsigned int)(HIDWORD(v582) ^ HIDWORD(v672)) >> 31);
    v181 = v580 + v212 + v582 + v178;
    LODWORD(v596) = (v586 ^ v181) >> 32;
    HIDWORD(v596) = v586 ^ v181;
    v182 = v589 ^ (v590 + v704);
    HIDWORD(v597) = ((unsigned int)(((v596 + v253) ^ v580) >> 32) >> 24)
                  | ((((_DWORD)v596 + (_DWORD)v253) ^ (unsigned int)v580) << 8);
    LODWORD(v597) = (__int64)((v596 + v253) ^ v580) >> 24;
    v225 = v583 + v224 + v799;
    LODWORD(v600) = (v225 ^ v577) >> 32;
    HIDWORD(v600) = v225 ^ v577;
    HIDWORD(v591) = v182 >> 31;
    v183 = v583 ^ (v600 + v770 + v640);
    LODWORD(v601) = v183 >> 24;
    LODWORD(v591) = (2 * v182) | (HIDWORD(v182) >> 31);
    HIDWORD(v601) = HIBYTE(HIDWORD(v183)) | ((_DWORD)v183 << 8);
    HIDWORD(v148) = v229 + v181 + v597;
    LODWORD(v167) = (v229 + v181 + v597) >> 32;
    LODWORD(v598) = (((unsigned int)v596 ^ HIDWORD(v148)) >> 16)
                  | (((unsigned int)v586 ^ (unsigned int)v181 ^ (unsigned int)v167) << 16);
    v184 = v600 ^ (v601 + v225 + v204);
    HIDWORD(v598) = (((unsigned int)v586 ^ (unsigned int)v181 ^ (unsigned int)v167) >> 16)
                  | (((unsigned int)v596 ^ HIDWORD(v148)) << 16);
    LODWORD(v602) = v184 >> 16;
    HIDWORD(v602) = HIWORD(HIDWORD(v184)) | ((_DWORD)v184 << 16);
    HIDWORD(v595) = (v593 ^ (v822 + v594)) >> 31;
    v185 = v597 ^ (v596 + v253 + v598);
    HIDWORD(v599) = v185 >> 31;
    LODWORD(v595) = (2 * (v593 ^ (v822 + v594)))
                  | ((unsigned int)((v593 ^ (unsigned __int64)(v822 + v594)) >> 32) >> 31);
    v186 = v602 + v600 + v770 + v640;
    LODWORD(v599) = (2 * v185) | (HIDWORD(v185) >> 31);
    HIDWORD(v603) = (v601 ^ v186) >> 31;
    LODWORD(v603) = (2 * (v601 ^ v186)) | ((unsigned int)(HIDWORD(v601) ^ HIDWORD(v186)) >> 31);
    v209 = v591 + v203 + v601 + v225 + v204;
    v196 = v595 + v195 + v180;
    v216 = v220 + v603 + v229 + v181 + v597;
    LODWORD(v610) = (v594 ^ v216) >> 32;
    HIDWORD(v610) = v594 ^ v216;
    HIDWORD(v607) = v590 ^ (v599 + v230 + v766);
    LODWORD(v613) = (v598 ^ v209) >> 32;
    HIDWORD(v613) = v598 ^ v209;
    LODWORD(v604) = (v602 ^ v196) >> 32;
    HIDWORD(v604) = v602 ^ v196;
    LODWORD(v607) = (v590 ^ (unsigned __int64)(v599 + v230 + v766)) >> 32;
    v226 = v613 + v822 + v594;
    HIDWORD(v181) = v607 + v186;
    LODWORD(v186) = (unsigned __int64)(v607 + v186) >> 32;
    v187 = v603 ^ (v610 + v590 + v704);
    v213 = __PAIR64__(v186, HIDWORD(v181));
    LODWORD(v608) = __SPAIR64__(HIDWORD(v599) ^ (unsigned int)v186, (unsigned int)v599 ^ HIDWORD(v181)) >> 24;
    LODWORD(v611) = v187 >> 24;
    LODWORD(v614) = (__int64)(v591 ^ v226) >> 24;
    LODWORD(v605) = (__int64)(v595 ^ (v604 + __PAIR64__(v601, (int)v596 + (int)v253 + (int)v598))) >> 24;
    HIDWORD(v611) = HIBYTE(HIDWORD(v187)) | ((_DWORD)v187 << 8);
    HIDWORD(v605) = ((unsigned int)((v595 ^ (v604 + __PAIR64__(v601, (int)v596 + (int)v253 + (int)v598))) >> 32) >> 24)
                  | (((unsigned int)v595 ^ ((_DWORD)v604 + (_DWORD)v596 + (_DWORD)v253 + (_DWORD)v598)) << 8);
    HIDWORD(v608) = ((HIDWORD(v599) ^ (unsigned int)v186) >> 24) | (((unsigned int)v599 ^ HIDWORD(v181)) << 8);
    HIDWORD(v614) = ((unsigned int)((v591 ^ v226) >> 32) >> 24) | (((unsigned int)v591 ^ (unsigned int)v226) << 8);
    v188 = v198 + v209;
    v210 = v611 + v205 + v216;
    v206 = v605 + v222 + v196;
    v189 = v607 ^ (v608 + v231 + v599 + v230 + v766);
    v201 = v614 + v188;
    LODWORD(v612) = (__int64)(v610 ^ v210) >> 16;
    LODWORD(v606) = (__int64)(v604 ^ v206) >> 16;
    LODWORD(v609) = v189 >> 16;
    LODWORD(v615) = (v613 ^ (v614 + v188)) >> 16;
    HIDWORD(v612) = ((unsigned int)((v610 ^ v210) >> 32) >> 16) | (((unsigned int)v610 ^ (unsigned int)v210) << 16);
    HIDWORD(v606) = ((unsigned int)((v604 ^ v206) >> 32) >> 16) | (((unsigned int)v604 ^ (unsigned int)v206) << 16);
    HIDWORD(v609) = HIWORD(HIDWORD(v189)) | ((_DWORD)v189 << 16);
    HIDWORD(v615) = ((unsigned int)(HIDWORD(v613) ^ HIDWORD(v201)) >> 16)
                  | (((unsigned int)v613 ^ (unsigned int)v201) << 16);
    v190 = v606 + v604 + __PAIR64__(v601, (int)v596 + (int)v253 + (int)v598);
    v191 = v611 ^ (v612 + v610 + v590 + v704);
    v192 = v608 ^ (v609 + v213);
    HIDWORD(v773) = (__int64)(v605 ^ v190) >> 31;
    HIDWORD(v775) = v191 >> 31;
    HIDWORD(v774) = v192 >> 31;
    HIDWORD(v772) = (__int64)(v614 ^ (v615 + v226)) >> 31;
    LODWORD(v773) = (2 * (v605 ^ v190)) | ((unsigned int)((v605 ^ v190) >> 32) >> 31);
    LODWORD(v775) = (2 * v191) | (HIDWORD(v191) >> 31);
    LODWORD(v774) = (2 * v192) | (HIDWORD(v192) >> 31);
    LODWORD(v772) = (2 * (v614 ^ (v615 + v226))) | ((unsigned int)((v614 ^ (v615 + v226)) >> 32) >> 31);
    v217 = v206 ^ (v612 + v610 + v590 + v704) ^ v841;
    v197 = v843 ^ v210 ^ v190;
    v202 = v846 ^ v773 ^ v612;
    v214 = v775 ^ v606 ^ v848;
    v16 = HIDWORD(v844) ^ HIDWORD(v201) ^ ((v609 + v213) >> 32);
    v15 = v844 ^ v201 ^ (v609 + v213);
    v13 = v842 ^ (v608 + v231 + v599 + v230 + v766) ^ (v615 + v226);
    v211 = v847 ^ v774 ^ v615;
    v207 = v845 ^ v772 ^ v609;
    *a1 = v217;
    *((_DWORD *)a1 + 6) = v15;
    *((_DWORD *)a1 + 7) = v16;
    a1[2] = v197;
    a1[1] = v13;
    result = v846 ^ v773 ^ v612;
    v232 += (unsigned int)v777;
    a1[5] = v202;
    HIDWORD(v192) = v776;
    v776 -= v777;
    a1[7] = v214;
    a1[6] = v211;
    a1[4] = v207;
    if ( !HIDWORD(v192) )
    {
      break;
    }

    v14 = v197;
    v848 ^= v775 ^ v606;
    v847 ^= v774 ^ v615;
    v846 ^= v773 ^ v612;
    v845 ^= v772 ^ v609;
    v844 = __PAIR64__(v16, v15);
    v843 = v197;
    v842 ^= (v608 + v231 + v599 + v230 + v766) ^ (v615 + v226);
    v841 ^= v206 ^ (v612 + v610 + v590 + v704);
  }

  return result;
}
